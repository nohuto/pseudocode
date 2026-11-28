/*
 * XREFs of NtfsLoadAddOns @ 0x1C01B9920
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     EfsInitialization @ 0x1C01B9944 (EfsInitialization.c)
 *     NtfsInitializeEdpWnfSubscriptions @ 0x1C01BA634 (NtfsInitializeEdpWnfSubscriptions.c)
 */

void __fastcall NtfsLoadAddOns(struct _DRIVER_OBJECT *DriverObject, PVOID Context, __int64 Count)
{
  unsigned int v3; // eax
  __int64 v4; // rcx

  v3 = EfsInitialization(DriverObject, Context, Count);
  if ( (v3 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && v3 < 0xFFFFFFED
      && v3 != -1073741802
      && v3 != -1073741807
      && v3 + 2147483643 > 1
      && v3 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v3, 0x3D0085u);
    }
  }
  else
  {
    NtfsInitializeEdpWnfSubscriptions(v4, v3);
  }
}
