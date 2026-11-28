/*
 * XREFs of IsWTSQueryUserTokenPresent @ 0x18017C57C
 * Callers:
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x18014A50C (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ADC1C (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18017DBB0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWTSQueryUserTokenPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180403138 == 1 )
    return 1;
  if ( dword_180403138 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_180403138 = 2 - (v1 != 0);
  return result;
}
