/*
 * XREFs of SmpInitializeSessionManagement
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     SmpInitCoreProcessArray
 */

NTSTATUS SmpInitializeSessionManagement()
{
  NTSTATUS result; // eax
  _OBJECT_ATTRIBUTES v1; // [rsp+30h] [rbp-38h] BYREF

  v1.RootDirectory = 0LL;
  v1.ObjectName = 0LL;
  v1.Length = 48;
  v1.Attributes = OBJ_INHERIT;
  *(_OWORD *)&v1.SecurityDescriptor = 0LL;
  result = NtCreateEvent(&SmpSessionCreateBlockEvent, 0x100002u, &v1, NotificationEvent, 1u);
  if ( result >= 0 )
  {
    return SmpInitCoreProcessArray();
  }
  return result;
}
