/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1801C264C
 * Callers:
 *     ??R_lambda_d4a8ed9dded80ba1fe73205be9efea76_@@QEBAJXZ @ 0x1800B8B10 (--R_lambda_d4a8ed9dded80ba1fe73205be9efea76_@@QEBAJXZ.c)
 *     __lambda_d4a8ed9dded80ba1fe73205be9efea76_::operator()_::_1_::dtor$0 @ 0x1800B8BF9 (__lambda_d4a8ed9dded80ba1fe73205be9efea76_--operator()_--_1_--dtor$0.c)
 *     __lambda_d4a8ed9dded80ba1fe73205be9efea76_::operator()_::_1_::dtor$1 @ 0x1800B8C05 (__lambda_d4a8ed9dded80ba1fe73205be9efea76_--operator()_--_1_--dtor$1.c)
 *     _TryCheckAndOpenRestrictionKey_::_1_::dtor$1 @ 0x18030CEDC (_TryCheckAndOpenRestrictionKey_--_1_--dtor$1.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$2 @ 0x18030D096 (_TryGetRestrictionAccessHKEY_--_1_--dtor$2.c)
 *     _TryGetRestrictionAccessHKEYWorker_::_1_::dtor$1 @ 0x18030D203 (_TryGetRestrictionAccessHKEYWorker_--_1_--dtor$1.c)
 *     _TryGetRestrictionAccessHKEYWorker_::_1_::dtor$2 @ 0x18030D20F (_TryGetRestrictionAccessHKEYWorker_--_1_--dtor$2.c)
 *     _GetAllowedOverrideFolderParsingName_::_1_::dtor$1 @ 0x18033BC57 (_GetAllowedOverrideFolderParsingName_--_1_--dtor$1.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180021398 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

void __fastcall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      *(HKEY **)a1,
      *(HKEY *)(a1 + 8));
}
