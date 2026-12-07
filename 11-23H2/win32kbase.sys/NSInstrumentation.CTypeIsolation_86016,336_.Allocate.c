/*
 * XREFs of ?Allocate@?$CTypeIsolation@$0BFAAA@$0BFA@@NSInstrumentation@@IEAAPEAXXZ
 * Callers:
 *     ?HMAllocateIsolatedType@@YAPEAXE@Z
 * Callees:
 *     ??1?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@AEAA@XZ
 *     ?Allocate@?$CSectionBitmapAllocator@$0BFAAA@$0BFA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Create@?$CSectionEntry@$0BFAAA@$0BFA@@NSInstrumentation@@SAPEAV12@XZ
 */

PVOID __fastcall NSInstrumentation::CTypeIsolation<86016,336>::Allocate(__int64 a1)
{
  _QWORD *i; // rsi
  __int64 v4; // r14
  _QWORD *v5; // rax
  _QWORD *v6; // rsi
  unsigned __int64 *v7; // rbx
  __int64 v8; // rbp
  unsigned __int64 *v9; // rbx
  _QWORD *v10; // rax

  if ( *(_BYTE *)(a1 + 36) )
  {
    return ExAllocateFromPagedLookasideList(*(PPAGED_LOOKASIDE_LIST *)(a1 + 24));
  }
  v7 = *(unsigned __int64 **)(a1 + 16);
  v8 = 0LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v7, 0);
  for ( i = *(_QWORD **)a1; i != (_QWORD *)a1; i = (_QWORD *)*i )
  {
    v4 = NSInstrumentation::CSectionBitmapAllocator<86016,336>::Allocate(i[4]);
    if ( v4 )
    {
      ExReleasePushLockSharedEx(v7, 0);
      KeLeaveCriticalRegion();
      return (PVOID)v4;
    }
  }
  ExReleasePushLockSharedEx(v7, 0);
  KeLeaveCriticalRegion();
  v5 = NSInstrumentation::CSectionEntry<86016,336>::Create();
  v6 = v5;
  if ( v5 )
  {
    v8 = NSInstrumentation::CSectionBitmapAllocator<86016,336>::Allocate(v5[4]);
    if ( v8 )
    {
      v9 = *(unsigned __int64 **)(a1 + 16);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v9, 0);
      v10 = *(_QWORD **)(a1 + 8);
      if ( *v10 != a1 )
      {
        __fastfail(3u);
      }
      *v6 = a1;
      v6[1] = v10;
      *v10 = v6;
      *(_DWORD *)(a1 + 32) += 252;
      *(_QWORD *)(a1 + 8) = v6;
      ExReleasePushLockExclusiveEx(v9, 0);
      KeLeaveCriticalRegion();
    }
    else
    {
      NSInstrumentation::CSectionEntry<24576,96>::~CSectionEntry<24576,96>(v6);
      ExFreePoolWithTag(v6, 0);
    }
  }
  return (PVOID)v8;
}
