/*
 * XREFs of ?Allocate@?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@IEAAPEAXXZ
 * Callers:
 *     ??0RGNMEMOBJ@@QEAA@XZ
 * Callees:
 *     ??1?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@AEAA@XZ
 *     ?Allocate@?$CSectionBitmapAllocator@$0IAAA@$0IA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Create@?$CSectionEntry@$0IAAA@$0IA@@NSInstrumentation@@SAPEAV12@XZ
 *     memset
 */

PVOID __fastcall NSInstrumentation::CTypeIsolation<32768,128>::Allocate(__int64 a1)
{
  unsigned __int64 *v3; // rbx
  __int64 v4; // rbp
  _QWORD *v5; // r15
  __int64 v6; // r14
  unsigned __int64 *v7; // rdi
  ULONG v8; // r8d
  ULONG ClearBits; // eax
  ULONG v10; // r12d
  ULONG v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // ecx
  _QWORD *v14; // rbp
  __int64 v15; // r13
  __int64 v16; // rbp
  unsigned int v17; // r12d
  _QWORD *v18; // rax
  _QWORD *v19; // rdi
  unsigned __int64 *v20; // rbx
  _QWORD *v21; // rax
  void *v22; // [rsp+50h] [rbp+8h]

  if ( *(_BYTE *)(a1 + 36) )
  {
    return ExAllocateFromPagedLookasideList(*(PPAGED_LOOKASIDE_LIST *)(a1 + 24));
  }
  v3 = *(unsigned __int64 **)(a1 + 16);
  v4 = 0LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v3, 0);
  v5 = *(_QWORD **)a1;
  while ( v5 != (_QWORD *)a1 )
  {
    v6 = v5[4];
    v7 = *(unsigned __int64 **)v6;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v7, 0);
    v8 = 0;
    if ( *(_DWORD *)(v6 + 32) < 0x100u )
    {
      v8 = *(_DWORD *)(v6 + 32);
    }
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(*(_QWORD *)(v6 + 16) ^ *(_QWORD *)(v6 + 24)), 1u, v8);
    v10 = ClearBits;
    if ( ClearBits == -1 )
    {
LABEL_15:
      ExReleasePushLockExclusiveEx(v7, 0);
      KeLeaveCriticalRegion();
      goto LABEL_16;
    }
    v11 = ClearBits;
    v12 = *(_DWORD *)(v6 + 36);
    v13 = v11 >> 5;
    if ( v12 >= 8 || v13 < v12 )
    {
      v14 = (_QWORD *)(v6 + 8);
      LODWORD(v15) = v13 << 12;
    }
    else
    {
      v14 = (_QWORD *)(v6 + 8);
      v15 = v13 << 12;
      v22 = (void *)(v15 + (*(_QWORD *)(v6 + 16) ^ *(_QWORD *)(v6 + 8)));
      if ( (int)MmCommitSessionMappedView((__int64)v22, 4096LL) < 0 )
      {
        goto LABEL_15;
      }
      memset(v22, 0, 0x1000uLL);
      ++*(_DWORD *)(v6 + 36);
    }
    RtlTestBit((PRTL_BITMAP)(*(_QWORD *)(v6 + 16) ^ *(_QWORD *)(v6 + 24)), v10);
    RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(v6 + 16) ^ *(_QWORD *)(v6 + 24)), v10);
    if ( ++*(_DWORD *)(v6 + 32) >= 0x100u )
    {
      *(_DWORD *)(v6 + 32) = 0;
    }
    v16 = (unsigned int)v15 + (*(_QWORD *)(v6 + 16) ^ *v14);
    ExReleasePushLockExclusiveEx(v7, 0);
    KeLeaveCriticalRegion();
    v17 = (v10 & 0x1F) << 7;
    if ( v16 + v17 )
    {
      ExReleasePushLockSharedEx(v3, 0);
      KeLeaveCriticalRegion();
      return (PVOID)(v16 + v17);
    }
LABEL_16:
    v5 = (_QWORD *)*v5;
    v4 = 0LL;
  }
  ExReleasePushLockSharedEx(v3, 0);
  KeLeaveCriticalRegion();
  v18 = NSInstrumentation::CSectionEntry<32768,128>::Create();
  v19 = v18;
  if ( v18 )
  {
    v4 = NSInstrumentation::CSectionBitmapAllocator<32768,128>::Allocate(v18[4]);
    if ( v4 )
    {
      v20 = *(unsigned __int64 **)(a1 + 16);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v20, 0);
      v21 = *(_QWORD **)(a1 + 8);
      if ( *v21 != a1 )
      {
        __fastfail(3u);
      }
      *v19 = a1;
      v19[1] = v21;
      *v21 = v19;
      *(_DWORD *)(a1 + 32) += 256;
      *(_QWORD *)(a1 + 8) = v19;
      ExReleasePushLockExclusiveEx(v20, 0);
      KeLeaveCriticalRegion();
    }
    else
    {
      NSInstrumentation::CSectionEntry<24576,96>::~CSectionEntry<24576,96>(v19);
      ExFreePoolWithTag(v19, 0);
    }
  }
  return (PVOID)v4;
}
