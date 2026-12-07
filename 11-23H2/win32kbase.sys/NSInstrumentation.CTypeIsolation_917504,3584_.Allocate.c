/*
 * XREFs of ?Allocate@?$CTypeIsolation@$0OAAAA@$0OAA@@NSInstrumentation@@IEAAPEAXXZ
 * Callers:
 *     ?Allocate@PDEV@@SAPEAV1@H@Z
 * Callees:
 *     ?Allocate@?$CSectionBitmapAllocator@$0OAAAA@$0OAA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Create@?$CSectionEntry@$0OAAAA@$0OAA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Destroy@?$CSectionEntry@$0OAAAA@$0OAA@@NSInstrumentation@@SAXPEAV12@@Z
 *     GreEnterCriticalRegionAndAcquirePushLockExclusive
 *     GreLeaveCriticalRegionAndReleasePushLockExclusive
 *     GreLeaveCriticalRegionAndReleasePushLockShared
 *     RIMLockShared
 */

PVOID __fastcall NSInstrumentation::CTypeIsolation<917504,3584>::Allocate(__int64 a1)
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
  RIMLockShared(v2);
  for ( i = *(_QWORD **)a1; i != (_QWORD *)a1; i = (_QWORD *)*i )
  {
    v5 = NSInstrumentation::CSectionBitmapAllocator<917504,3584>::Allocate(i[4]);
    if ( v5 )
    {
      GreLeaveCriticalRegionAndReleasePushLockShared(v2);
      return (PVOID)v5;
    }
  }
  GreLeaveCriticalRegionAndReleasePushLockShared(v2);
  v6 = NSInstrumentation::CSectionEntry<917504,3584>::Create();
  v7 = v6;
  if ( v6 )
  {
    v3 = NSInstrumentation::CSectionBitmapAllocator<917504,3584>::Allocate(v6[4]);
    if ( v3 )
    {
      v8 = *(unsigned __int64 **)(a1 + 16);
      GreEnterCriticalRegionAndAcquirePushLockExclusive(v8);
      v9 = *(_QWORD **)(a1 + 8);
      if ( *v9 != a1 )
      {
        __fastfail(3u);
      }
      *v7 = a1;
      v7[1] = v9;
      *v9 = v7;
      *(_DWORD *)(a1 + 32) += 224;
      *(_QWORD *)(a1 + 8) = v7;
      GreLeaveCriticalRegionAndReleasePushLockExclusive(v8);
    }
    else
    {
      NSInstrumentation::CSectionEntry<917504,3584>::Destroy(v7);
    }
  }
  return (PVOID)v3;
}
