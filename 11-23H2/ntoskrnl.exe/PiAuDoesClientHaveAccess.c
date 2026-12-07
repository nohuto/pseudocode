/*
 * XREFs of PiAuDoesClientHaveAccess
 * Callers:
 *     PiCMCreateDevice
 *     PiCMCreateObject
 *     PiCMDeleteClassKey
 *     PiCMDeleteDevice
 *     PiCMDeleteDeviceInterfaceKey
 *     PiCMDeleteDeviceKey
 *     PiCMDeleteObject
 *     PiCMDeviceAction
 *     PiCMGetDeviceIdList
 *     PiCMOpenClassKey
 *     PiCMOpenDeviceInterfaceKey
 *     PiCMOpenDeviceKey
 *     PiCMOpenObjectKey
 *     PiCMQueryRemove
 *     PiCMRegisterDeviceInterface
 *     PiCMSetDeviceProblem
 *     PiCMSetObjectProperty
 *     PiCMSetRegistryProperty
 *     PiCMUnregisterDeviceInterface
 *     PiCMValidateDeviceInstance
 *     PiDqIrpPropertySet
 *     PiSwDispatch
 * Callees:
 *     PiAuVerifyAccessToObject
 */

char __fastcall PiAuDoesClientHaveAccess(ACCESS_MASK a1)
{
  char v1; // bl
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  LOBYTE(v3) = 0;
  if ( (int)PiAuVerifyAccessToObject(
              a1,
              PiAuSecurityObject,
              (PGENERIC_MAPPING)&PiAuSecurityObjectMapping,
              0LL,
              (BOOLEAN *)&v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
