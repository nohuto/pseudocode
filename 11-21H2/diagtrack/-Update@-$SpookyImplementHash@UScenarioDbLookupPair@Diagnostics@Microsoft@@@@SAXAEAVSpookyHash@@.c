/*
 * XREFs of ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x180124328
 * Callers:
 *     ?CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180123F90 (-CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801241A0 (-CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 */

void __fastcall SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update(SpookyHash *this, __int64 a2)
{
  __int64 Src; // [rsp+38h] [rbp+10h] BYREF

  LOWORD(Src) = *(_WORD *)a2;
  SpookyHash::Update(this, (char *)&Src, 2uLL);
  Src = *(_QWORD *)(a2 + 8);
  SpookyHash::Update(this, (char *)&Src, 8uLL);
}
