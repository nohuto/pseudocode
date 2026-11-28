/*
 * XREFs of TelGetWerTelemetryMode @ 0x180287450
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010C0A0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     TelGetNumericPolicy @ 0x1800F13A0 (TelGetNumericPolicy.c)
 *     TelEvaluateActiveSettingAuthority @ 0x18015E15C (TelEvaluateActiveSettingAuthority.c)
 */

__int64 TelGetWerTelemetryMode()
{
  __int64 result; // rax
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF
  int v2; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( (int)TelEvaluateActiveSettingAuthority((int *)&v1, 0LL) < 0 )
    return 1LL;
  result = v1;
  if ( v1 > 3 )
    return 1LL;
  if ( !v1 )
    return result;
  if ( v1 == 1 )
    return 1LL;
  v1 = 0;
  v2 = 0;
  if ( (int)TelGetNumericPolicy((__int64)L"LimitDumpCollection", &v1, &v2) < 0 || v1 && v2 )
    return 2LL;
  else
    return 3LL;
}
