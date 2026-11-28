/*
 * XREFs of EQoSpUpdateTcpNSIProvider @ 0x1C02428C0
 * Callers:
 *     EQoSpProcessTcpAutoTuningSettings @ 0x1C0242800 (EQoSpProcessTcpAutoTuningSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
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
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_4202e3ef8c9d35065d395a1bc10e2eee_Traceguids, v0);
  }
  result = NsiSetAllParameters(1LL, 0LL, &NPI_MS_TCP_MODULEID);
  if ( (int)result < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    return WPP_SF_D(
             *((_QWORD *)WPP_GLOBAL_Control + 3),
             0xBu,
             (__int64)&WPP_4202e3ef8c9d35065d395a1bc10e2eee_Traceguids,
             result);
  }
  return result;
}
