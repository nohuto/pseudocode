/*
 * XREFs of _CmSetDeviceInterfacePathFormat
 * Callers:
 *     IopGetDeviceInterfaces
 *     IopRegisterDeviceInterface
 *     PiDmObjectCreate
 *     PiSwDeviceInterfaceSetState
 *     PiSwDeviceInterfacesUpdateState
 *     PiUEventCopyEventData
 * Callees:
 *     _CmValidateDeviceInterfaceName
 */

NTSTATUS __fastcall CmSetDeviceInterfacePathFormat(__int64 a1, __int64 *a2, char a3)
{
  NTSTATUS result; // eax
  __int64 v6; // rcx

  result = CmValidateDeviceInterfaceName(a1, (__int64)a2);
  if ( result >= 0 )
  {
    v6 = *(_QWORD *)L"\\\\?\\";
    if ( a3 )
    {
      v6 = 0x5C003F003F005CLL;
    }
    *a2 = v6;
  }
  return result;
}
