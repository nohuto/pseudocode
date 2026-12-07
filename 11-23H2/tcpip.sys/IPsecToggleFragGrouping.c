/*
 * XREFs of IPsecToggleFragGrouping
 * Callers:
 *     IPsecDerefOrDisableFwdStateTracking
 *     IPsecRefOrEnableFwdStateTracking
 * Callees:
 *     __security_check_cookie
 *     memset
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecToggleFragGrouping(int a1, char a2)
{
  __int64 v4; // rsi
  KIRQL v5; // al
  const NPI_MODULEID *v6; // r8
  KIRQL v7; // bl
  int v8; // eax
  __int64 v9; // rcx
  __int64 v11; // [rsp+28h] [rbp-C0h]
  __int64 v12; // [rsp+38h] [rbp-B0h]
  _BYTE v13[144]; // [rsp+40h] [rbp-A8h] BYREF

  v4 = 0LL;
  memset(v13, 255, sizeof(v13));
  v13[112] = a2;
  v5 = KfRaiseIrql(2u);
  LODWORD(v12) = 144;
  v6 = &NPI_MS_IPV4_MODULEID;
  v7 = v5;
  if ( a1 )
  {
    v6 = &NPI_MS_IPV6_MODULEID;
  }
  LODWORD(v11) = 0;
  v8 = NsiSetAllParameters(1LL, 0LL, (__int64)v6, 6LL, 0LL, v11, (__int64)v13, v12);
  if ( v8 )
  {
    v4 = WfpReportSysErrorAsNtStatus(v9, "NsiSetAllParameters", v8);
  }
  KeLowerIrql(v7);
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPsecToggleFragGrouping", 1900LL);
  }
  return v4;
}
