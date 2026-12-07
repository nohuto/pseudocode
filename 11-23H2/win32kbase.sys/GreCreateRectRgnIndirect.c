/*
 * XREFs of GreCreateRectRgnIndirect
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     _GetDCEx
 *     CreateEmptyRgn
 *     CreateEmptyRgnPublic
 *     CreateMonitorRegionForDpi
 *     GetMonitorDC
 *     NtUserGetDC
 *     SetOrCreateRectRgnIndirectPublic
 *     UserValidateCopyRgn
 * Callees:
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@AEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?Allocate@?$CSectionBitmapAllocator@$0IAAA@$0IA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Create@?$CSectionEntry@$0IAAA@$0IA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@PEAXKE@Z
 *     ?LookupInterlockedIncrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformAllocateFromPagedLookasideList@NSInstrumentation@@YAPEAXPEAX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     ?vDeleteREGION@REGION@@QEAAXXZ
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     EngSetLastError
 *     memset
 */

struct HOBJ__ *__fastcall GreCreateRectRgnIndirect(struct _RECTL *a1)
{
  struct _RECTL *v1; // r14
  struct HOBJ__ *inserted; // rbp
  __int64 v4; // r15
  unsigned __int64 *v5; // rbx
  __int64 v6; // rsi
  _QWORD *v7; // r13
  __int64 v8; // rsi
  unsigned __int64 *v9; // rdi
  ULONG v10; // r8d
  ULONG ClearBits; // eax
  ULONG v12; // r12d
  ULONG v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // ecx
  __int64 v16; // rsi
  char *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rax
  void *v20; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v21; // rbx
  unsigned int *v22; // rsi
  _PAGED_LOOKASIDE_LIST *v23; // rcx
  PVOID v24; // rax
  __int64 v25; // rax
  LONG left; // eax
  LONG right; // ecx
  LONG top; // eax
  LONG bottom; // ecx
  __int64 v30; // rcx
  void *v31; // r8
  _QWORD *v32; // rax
  _QWORD *v33; // rdi
  unsigned __int64 *v34; // rbx
  _QWORD *v35; // rcx
  unsigned __int64 *v36; // r15
  void *v37; // r8
  void *v38; // [rsp+20h] [rbp-108h] BYREF
  _QWORD *v39; // [rsp+28h] [rbp-100h]
  __int64 v40; // [rsp+30h] [rbp-F8h]
  _BYTE v41[32]; // [rsp+38h] [rbp-F0h] BYREF
  char *v42; // [rsp+58h] [rbp-D0h]
  __m128i BackTrace[10]; // [rsp+60h] [rbp-C8h] BYREF

  v1 = a1;
  if ( (a1->left & 0xF8000000) != 0 && (a1->left & 0xF8000000) != -134217728
    || (a1->bottom & 0xF8000000) != 0 && (a1->bottom & 0xF8000000) != -134217728
    || (a1->right & 0xF8000000) != 0 && (a1->right & 0xF8000000) != -134217728
    || (LOBYTE(a1) = (a1->top & 0xF8000000) != 0, ((unsigned __int8)a1 & ((v1->top & 0xF8000000) != -134217728)) != 0) )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  inserted = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 6504LL) + 56LL);
  if ( !v4 )
  {
LABEL_54:
    EngSetLastError(8u);
    return inserted;
  }
  if ( *(_BYTE *)(v4 + 36) )
  {
    v17 = (char *)ExAllocateFromPagedLookasideList(*(PPAGED_LOOKASIDE_LIST *)(v4 + 24));
    goto LABEL_18;
  }
  v5 = *(unsigned __int64 **)(v4 + 16);
  v6 = 0LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v5, 0);
  v7 = *(_QWORD **)v4;
  if ( *(_QWORD *)v4 == v4 )
  {
    goto LABEL_38;
  }
  do
  {
    v8 = v7[4];
    v9 = *(unsigned __int64 **)v8;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v9, 0);
    v10 = 0;
    if ( *(_DWORD *)(v8 + 32) < 0x100u )
    {
      v10 = *(_DWORD *)(v8 + 32);
    }
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(*(_QWORD *)(v8 + 24) ^ *(_QWORD *)(v8 + 16)), 1u, v10);
    v12 = ClearBits;
    if ( ClearBits == -1 )
    {
LABEL_32:
      ExReleasePushLockExclusiveEx(v9, 0);
      KeLeaveCriticalRegion();
      goto LABEL_33;
    }
    v13 = ClearBits;
    v14 = *(_DWORD *)(v8 + 36);
    v15 = v13 >> 5;
    if ( v14 >= 8 || v15 < v14 )
    {
      v39 = (_QWORD *)(v8 + 8);
      LODWORD(v40) = v15 << 12;
    }
    else
    {
      v30 = v15 << 12;
      v31 = (void *)(v30 + (*(_QWORD *)(v8 + 8) ^ *(_QWORD *)(v8 + 16)));
      v40 = v30;
      v39 = (_QWORD *)(v8 + 8);
      v38 = v31;
      if ( (int)MmCommitSessionMappedView((__int64)v31, 4096LL) < 0 )
      {
        goto LABEL_32;
      }
      memset(v38, 0, 0x1000uLL);
      ++*(_DWORD *)(v8 + 36);
    }
    RtlTestBit((PRTL_BITMAP)(*(_QWORD *)(v8 + 24) ^ *(_QWORD *)(v8 + 16)), v12);
    RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(v8 + 24) ^ *(_QWORD *)(v8 + 16)), v12);
    if ( ++*(_DWORD *)(v8 + 32) >= 0x100u )
    {
      *(_DWORD *)(v8 + 32) = 0;
    }
    v16 = (unsigned int)v40 + (*v39 ^ *(_QWORD *)(v8 + 16));
    ExReleasePushLockExclusiveEx(v9, 0);
    KeLeaveCriticalRegion();
    v17 = (char *)(v16 + ((unsigned __int8)(v12 & 0x1F) << 7));
    if ( v17 )
    {
      ExReleasePushLockSharedEx(v5, 0);
      KeLeaveCriticalRegion();
      goto LABEL_18;
    }
LABEL_33:
    v7 = (_QWORD *)*v7;
  }
  while ( v7 != (_QWORD *)v4 );
  v6 = 0LL;
LABEL_38:
  ExReleasePushLockSharedEx(v5, 0);
  KeLeaveCriticalRegion();
  v32 = NSInstrumentation::CSectionEntry<32768,128>::Create();
  v33 = v32;
  if ( v32 )
  {
    v6 = NSInstrumentation::CSectionBitmapAllocator<32768,128>::Allocate(v32[4]);
    if ( v6 )
    {
      v34 = *(unsigned __int64 **)(v4 + 16);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v34, 0);
      v35 = *(_QWORD **)(v4 + 8);
      if ( *v35 != v4 )
      {
        __fastfail(3u);
      }
      v33[1] = v35;
      *v33 = v4;
      *v35 = v33;
      *(_DWORD *)(v4 + 32) += 256;
      *(_QWORD *)(v4 + 8) = v33;
      ExReleasePushLockExclusiveEx(v34, 0);
      KeLeaveCriticalRegion();
    }
    else
    {
      NSInstrumentation::CSectionEntry<24576,96>::~CSectionEntry<24576,96>(v33);
      ExFreePoolWithTag(v33, 0);
    }
  }
  v17 = (char *)v6;
LABEL_18:
  if ( !v17 )
  {
    goto LABEL_54;
  }
  v19 = SGDGetSessionState(v18);
  v21 = gpLeakTrackingAllocator;
  v22 = *(unsigned int **)(*(_QWORD *)(v19 + 24) + 6376LL);
  v23 = (_PAGED_LOOKASIDE_LIST *)(v22 + 4);
  if ( *((_BYTE *)v22 + 5) )
  {
    v36 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v23, v20);
    if ( v36 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v21 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             (__int64)v21,
             v36,
             *((unsigned __int8 *)v22 + 4),
             BackTrace) )
      {
        goto LABEL_48;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v21 + 17);
      NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v22 + 4), v36, v37);
    }
LABEL_52:
    *((_QWORD *)v17 + 4) = 0LL;
LABEL_53:
    REGION::vDeleteREGION((unsigned __int64)v17);
    goto LABEL_54;
  }
  if ( (*(_DWORD *)gpLeakTrackingAllocator & 0xFFFFFFFD) != 0 )
  {
    v36 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(v23, v20);
    if ( v36 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v21 + 14);
      NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(
        *((NSInstrumentation::CPointerHashTable **)v21 + 1),
        *v22);
      *v36 = *v22;
LABEL_48:
      v24 = v36 + 2;
      goto LABEL_23;
    }
    goto LABEL_52;
  }
  v24 = NSInstrumentation::PlatformAllocateFromPagedLookasideList(v23, v20);
  if ( v24 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)v21 + 14);
  }
LABEL_23:
  *((_QWORD *)v17 + 4) = v24;
  if ( !v24 )
  {
    goto LABEL_53;
  }
  v25 = *((_QWORD *)v17 + 4);
  *((_DWORD *)v17 + 12) = 16;
  *((_DWORD *)v17 + 13) = 1;
  *(_OWORD *)(v17 + 56) = 0LL;
  *(_DWORD *)v25 = 0;
  *(_DWORD *)(v25 + 4) = 0x80000000;
  *(_QWORD *)(v25 + 8) = 0x7FFFFFFFLL;
  *((_QWORD *)v17 + 5) = v25 + 16;
  *((_DWORD *)v17 + 6) = 112;
  *((_QWORD *)v17 + 12) = v17 + 88;
  *((_QWORD *)v17 + 11) = v17 + 88;
  *((_QWORD *)v17 + 9) = 0LL;
  *((_DWORD *)v17 + 20) = 0;
  left = v1->left;
  right = v1->right;
  if ( v1->left > right )
  {
    v1->left = right;
    v1->right = left;
  }
  top = v1->top;
  bottom = v1->bottom;
  if ( top > bottom )
  {
    v1->top = bottom;
    v1->bottom = top;
  }
  v38 = v17 + 24;
  RGNCOREOBJ::vSet((struct _RECTL **)&v38, v1);
  HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v41);
  if ( v42 || (inserted = HmgInsertObjectInternal(v17, 1u, 4)) == 0LL )
  {
    HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v41);
    REGION::vDeleteREGION((unsigned __int64)v17);
  }
  else
  {
    v42 = v17;
    HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v41);
  }
  return inserted;
}
