/*
 * XREFs of EQoSpUpdateTcpNSIProvider @ 0x1C024DA0C
 * Callers:
 *     EQoSpProcessTcpAutoTuningSettings @ 0x1C024D94C (EQoSpProcessTcpAutoTuningSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 */

__int64 EQoSpUpdateTcpNSIProvider()
{
  int v0; // r9d
  __int64 result; // rax

  v0 = NsiSetAllParameters(1LL, 0LL, &NPI_MS_TCP_MODULEID);
  if ( v0 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_4202e3ef8c9d35065d395a1bc10e2eee_Traceguids, v0);
  }
  result = NsiSetAllParameters(1LL, 0LL, &NPI_MS_TCP_MODULEID);
  if ( (int)result < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    return WPP_SF_d(
             *((_QWORD *)WPP_GLOBAL_Control + 3),
             0xBu,
             (__int64)&WPP_4202e3ef8c9d35065d395a1bc10e2eee_Traceguids,
             result);
  }
  return result;
}
