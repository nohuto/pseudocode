/*
 * XREFs of ??$ToUIntT@_J@String@Utils@Diagnostics@Microsoft@@SA_JAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802159D8
 * Callers:
 *     ?GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@@Z @ 0x1802165E0 (-GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trait.c)
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x180216CA4 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     ??0?$basic_zstring_view@_W@wil@@QEAA@PEB_W_K@Z @ 0x18015CB08 (--0-$basic_zstring_view@_W@wil@@QEAA@PEB_W_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntT<__int64>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // r8
  _QWORD *v5; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a1[2];
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v5 = wil::basic_zstring_view<wchar_t>::basic_zstring_view<wchar_t>(v7, (__int64)a1, v4, a4);
  return _o__wcstoui64(*v5, 0LL, 0LL);
}
