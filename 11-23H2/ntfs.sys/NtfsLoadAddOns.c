/*
 * XREFs of NtfsLoadAddOns
 * Callers:
 *     <none>
 * Callees:
 *     EfsInitialization
 *     NtfsInitializeEdpWnfSubscriptions
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsLoadAddOns(_DRIVER_OBJECT *DriverObject, PVOID Context, ULONG Count)
{
  signed int v3; // edx

  v3 = EfsInitialization();
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v3 < 0xFFFFFFED
      && v3 != -1073741802
      && v3 != -1073741807
      && (unsigned int)(v3 + 2147483643) > 1
      && v3 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v3, 0x3D0085u);
    }
  }
  else
  {
    NtfsInitializeEdpWnfSubscriptions();
  }
}
