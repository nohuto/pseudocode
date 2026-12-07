/*
 * XREFs of PiDevCfgGetFailedInstallProblemStatus
 * Callers:
 *     IopInitializeDeviceInstanceKey
 *     PiInitializeDevice
 *     PiProcessNewDeviceNode
 * Callees:
 *     _PnpGetObjectProperty
 */

__int64 __fastcall PiDevCfgGetFailedInstallProblemStatus(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v4[3]; // [rsp+60h] [rbp-18h] BYREF
  int v5; // [rsp+90h] [rbp+18h] BYREF
  ULONG v6; // [rsp+98h] [rbp+20h] BYREF

  v2 = 0;
  LODWORD(v4[0]) = 0;
  v5 = 1;
  v6 = 0;
  if ( (int)PnpGetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              a1,
              1LL,
              a2,
              0LL,
              (__int64)&DEVPKEY_Device_InstallError,
              &v5,
              v4,
              4,
              &v6,
              0) >= 0
    && v5 == 23
    && v6 == 4 )
  {
    switch ( LODWORD(v4[0]) )
    {
      case 0xE0000228:
        return (unsigned int)-1073740656;
      case 0xE0000219:
        return (unsigned int)-1073740652;
      case 0xE0000250:
        return (unsigned int)-1073740655;
      case 0xE0000251:
        return (unsigned int)-1073740654;
      case 0xE0000252:
        return (unsigned int)-1073740653;
    }
  }
  return v2;
}
