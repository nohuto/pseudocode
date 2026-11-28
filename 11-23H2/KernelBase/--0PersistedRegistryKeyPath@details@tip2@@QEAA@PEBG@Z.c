/*
 * XREFs of ??0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG@Z @ 0x1800D1278
 * Callers:
 *     ??0?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@PEAUTestRecoveryContext@12@@Z @ 0x1800D0F60 (--0-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@PEAUTestRecoveryCo.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800DDC84 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA-AV-$unique_any_t@V-$unique_st.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180043DAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetPersistedRegistryLocationW @ 0x18006B4F0 (GetPersistedRegistryLocationW.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

WCHAR *__fastcall tip2::details::PersistedRegistryKeyPath::PersistedRegistryKeyPath(WCHAR *this, char *a2)
{
  int v4; // eax
  int v5; // eax
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (GetPersistedRegistryLocationW(L"TipRootKey", L"SYSTEM\\Software\\Microsoft\\TIP", this, 0x208u, 0LL) & 0x80000000) != 0 )
    *this = 0;
  if ( a2 && *(_WORD *)a2 && *this )
  {
    v4 = StringCchCatW(this, 260LL, (char *)L"\\");
    if ( v4 < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x63,
        (unsigned int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tip_api_storage.h",
        (const char *)(unsigned int)v4,
        v7);
    v5 = StringCchCatW(this, 260LL, a2);
    if ( v5 < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x64,
        (unsigned int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tip_api_storage.h",
        (const char *)(unsigned int)v5,
        v7);
  }
  return this;
}
