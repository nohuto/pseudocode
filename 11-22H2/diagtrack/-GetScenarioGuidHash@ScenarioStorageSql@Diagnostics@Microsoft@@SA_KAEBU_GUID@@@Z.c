/*
 * XREFs of ?GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x1800F2D48
 * Callers:
 *     ?IsScenarioIdValid@ScenarioStorageSql@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x1800F2CB0 (-IsScenarioIdValid@ScenarioStorageSql@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z.c)
 *     ?LoadScenarioById@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F2D20 (-LoadScenarioById@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV-$shared_ptr@$$C.c)
 *     _lambda_bfad3b33521c3b827c8f9eabb319ebe1_::operator() @ 0x18015F9DC (_lambda_bfad3b33521c3b827c8f9eabb319ebe1_--operator().c)
 *     ?CacheHash@ScenarioDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180249F30 (-CacheHash@ScenarioDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006FC60 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800701E0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioStorageSql::GetScenarioGuidHash(const struct _GUID *a1)
{
  __int128 v1; // xmm1
  unsigned __int64 v3; // [rsp+20h] [rbp-E0h] BYREF
  __int128 Src; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v5[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v6; // [rsp+100h] [rbp+0h]
  __int64 v7; // [rsp+160h] [rbp+60h]
  char v8; // [rsp+168h] [rbp+68h]

  v1 = (__int128)*a1;
  v7 = 0LL;
  v8 = 0;
  Src = v1;
  v6 = 0LL;
  SpookyHash::Update((SpookyHash *)v5, (char *)&Src, 0x10uLL);
  v3 = 0LL;
  *(_QWORD *)&Src = 0LL;
  SpookyHash::Final((SpookyHash *)v5, &v3, (unsigned __int64 *)&Src);
  return v3 & 0x7FFFFFFFFFFFLL;
}
