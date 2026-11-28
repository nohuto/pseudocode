/*
 * XREFs of EQoSpProcessTcpAutoTuningSettings @ 0x1C024C94C
 * Callers:
 *     EQoSProcessGlobalSettings @ 0x1C024C55C (EQoSProcessGlobalSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C024B570 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpLogAutoTuningSettingAndStatus @ 0x1C024C628 (EQoSpLogAutoTuningSettingAndStatus.c)
 *     EQoSpParseTcpAutoTuningSetting @ 0x1C024C758 (EQoSpParseTcpAutoTuningSetting.c)
 *     EQoSpUpdateTcpNSIProvider @ 0x1C024CA0C (EQoSpUpdateTcpNSIProvider.c)
 */

__int64 EQoSpProcessTcpAutoTuningSettings()
{
  __int64 v0; // rdx
  int v1; // ebx
  __int64 v2; // r8
  _BYTE v4[4]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+34h] [rbp-44h] BYREF
  int v6; // [rsp+38h] [rbp-40h] BYREF
  WCHAR SourceString[20]; // [rsp+40h] [rbp-38h] BYREF

  v6 = 0;
  v5 = 0;
  v4[0] = 0;
  v1 = EQoSQueryRegValueUnderQoSRootKey((const WCHAR *)L"Tcp Autotuning Level", 0x24u, SourceString, v4, &v5, &v6);
  if ( v1 >= 0 )
  {
    if ( !v4[0] )
    {
      EQoSpPolicyTcpAutoTuningSetting = -2;
LABEL_7:
      EQoSpUpdateTcpNSIProvider();
      goto LABEL_8;
    }
    if ( v5 == 1 )
    {
      SourceString[17] = 0;
      v1 = EQoSpParseTcpAutoTuningSetting(SourceString);
      if ( v1 >= 0 )
        goto LABEL_7;
    }
    else
    {
      v1 = -1073741492;
    }
  }
LABEL_8:
  EQoSpLogAutoTuningSettingAndStatus((unsigned int)v1, v0, v2);
  return (unsigned int)v1;
}
