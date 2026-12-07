/*
 * XREFs of _IsPCRefreshAvailable
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 * Callees:
 *     _IsWorkStationSKU
 */

char IsPCRefreshAvailable()
{
  NTSTATUS v0; // eax
  char v1; // bl
  bool v2; // al
  BOOLEAN IsPortable; // [rsp+30h] [rbp+8h] BYREF

  v0 = RtlCheckPortableOperatingSystem(&IsPortable);
  v1 = 0;
  if ( v0 == STATUS_NOT_FOUND )
  {
    v0 = 0;
    IsPortable = 0;
  }
  if ( RtlNtStatusToDosError(v0) )
  {
    v2 = 0;
  }
  else
  {
    v2 = IsPortable != 0;
  }
  if ( !v2 && IsWorkStationSKU() )
  {
    return 1;
  }
  return v1;
}
