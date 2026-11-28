/*
 * XREFs of ?GetReasonMarkerType@PiiSafeShellitemParsingNameProperties@@CANQEBG@Z @ 0x1802BC398
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800B396C (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??R_lambda_2efd34950949a205f5f5fc6e38cad552_@@QEBA@XZ @ 0x18010BBE8 (--R_lambda_2efd34950949a205f5f5fc6e38cad552_@@QEBA@XZ.c)
 */

double __fastcall PiiSafeShellitemParsingNameProperties::GetReasonMarkerType(const unsigned __int16 *const a1)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-28h] BYREF
  double v3; // [rsp+30h] [rbp-18h] BYREF

  v2[0] = a1;
  v3 = 0.0;
  v2[1] = &v3;
  if ( (int)_lambda_2efd34950949a205f5f5fc6e38cad552_::operator()((__int64)v2) < 0 )
    return DOUBLE_N1_0;
  else
    return v3;
}
