/*
 * XREFs of Controller_UpdateIdleTimeoutOnControllerFDOD0Entry
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     Controller_GetPreProcessedSystemPowerAction
 *     Controller_UpdateIdleTimeout
 *     WPP_RECORDER_SF_d
 */

int __fastcall Controller_UpdateIdleTimeoutOnControllerFDOD0Entry(__int64 a1)
{
  _UNKNOWN **v2; // rax
  int v4; // [rsp+28h] [rbp-10h]

  LODWORD(v2) = Controller_GetPreProcessedSystemPowerAction(a1);
  if ( !(_DWORD)v2 || (LODWORD(v2) = (_DWORD)v2 - 1, (unsigned int)v2 <= 1) )
  {
    if ( !*(_DWORD *)(a1 + 864) && *(_DWORD *)(a1 + 1136) != 10000 )
    {
      Controller_UpdateIdleTimeout(a1, 10000);
      v2 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v4 = 10000;
        LODWORD(v2) = WPP_RECORDER_SF_d(
                        *(PVOID *)(a1 + 72),
                        2u,
                        4u,
                        0x1Eu,
                        (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
                        v4);
      }
    }
  }
  return (int)v2;
}
