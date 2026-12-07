/*
 * XREFs of ?Allocate@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAPEAXXZ
 * Callers:
 *     xxxSBTrackInit
 * Callees:
 *     ??1?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@AEAA@XZ
 *     ?Allocate@?$CSectionBitmapAllocator@$0HAAA@$0HA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Create@?$CSectionEntry@$0HAAA@$0HA@@NSInstrumentation@@SAPEAV12@XZ
 */

PVOID __fastcall NSInstrumentation::CTypeIsolation<28672,112>::Allocate(__int64 a1)
{
  unsigned __int64 *v2; // rbx
  __int64 v3; // rbp
  _QWORD *i; // rsi
  __int64 v5; // r14
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  unsigned __int64 *v8; // rbx
  _QWORD *v9; // rax

  if ( *(_BYTE *)(a1 + 36) )
  {
    return ExAllocateFromPagedLookasideList(*(PPAGED_LOOKASIDE_LIST *)(a1 + 24));
  }
  v2 = *(unsigned __int64 **)(a1 + 16);
  v3 = 0LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v2, 0);
  for ( i = *(_QWORD **)a1; i != (_QWORD *)a1; i = (_QWORD *)*i )
  {
    v5 = NSInstrumentation::CSectionBitmapAllocator<28672,112>::Allocate(i[4]);
    if ( v5 )
    {
      ExReleasePushLockSharedEx(v2, 0);
      KeLeaveCriticalRegion();
      return (PVOID)v5;
    }
  }
  ExReleasePushLockSharedEx(v2, 0);
  KeLeaveCriticalRegion();
  v6 = NSInstrumentation::CSectionEntry<28672,112>::Create();
  v7 = v6;
  if ( v6 )
  {
    v3 = NSInstrumentation::CSectionBitmapAllocator<28672,112>::Allocate(v6[4]);
    if ( v3 )
    {
      v8 = *(unsigned __int64 **)(a1 + 16);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v8, 0);
      v9 = *(_QWORD **)(a1 + 8);
      if ( *v9 != a1 )
      {
        __fastfail(3u);
      }
      *v7 = a1;
      v7[1] = v9;
      *v9 = v7;
      *(_DWORD *)(a1 + 32) += 252;
      *(_QWORD *)(a1 + 8) = v7;
      ExReleasePushLockExclusiveEx(v8, 0);
      KeLeaveCriticalRegion();
    }
    else
    {
      NSInstrumentation::CSectionEntry<24576,96>::~CSectionEntry<24576,96>(v7);
      ExFreePoolWithTag(v7, 0);
    }
  }
  return (PVOID)v3;
}
