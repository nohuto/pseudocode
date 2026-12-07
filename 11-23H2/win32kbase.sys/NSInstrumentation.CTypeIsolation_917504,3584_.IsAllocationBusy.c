/*
 * XREFs of ?IsAllocationBusy@?$CTypeIsolation@$0OAAAA@$0OAA@@NSInstrumentation@@QEAA_NPEAX@Z
 * Callers:
 *     GreCreateDisplayDC
 * Callees:
 *     ?CheckAllocationStatus@?$CSectionBitmapAllocator@$0OAAAA@$0OAA@@NSInstrumentation@@QEAA?AW4AllocationStatus@2@PEBX@Z
 *     GreLeaveCriticalRegionAndReleasePushLockShared
 *     RIMLockShared
 */

char __fastcall NSInstrumentation::CTypeIsolation<917504,3584>::IsAllocationBusy(__int64 ***a1, unsigned __int64 a2)
{
  char v2; // di
  unsigned __int64 *v6; // rbx
  __int64 **i; // rsi
  int v8; // eax

  v2 = 0;
  if ( !a2 )
  {
    return 0;
  }
  v6 = (unsigned __int64 *)a1[2];
  RIMLockShared(v6);
  for ( i = *a1; i != (__int64 **)a1; i = (__int64 **)*i )
  {
    v8 = NSInstrumentation::CSectionBitmapAllocator<917504,3584>::CheckAllocationStatus(i[4], a2);
    if ( v8 == 1 )
    {
      v2 = 1;
      break;
    }
    if ( (unsigned int)(v8 - 2) < 2 )
    {
      break;
    }
  }
  GreLeaveCriticalRegionAndReleasePushLockShared(v6);
  return v2;
}
