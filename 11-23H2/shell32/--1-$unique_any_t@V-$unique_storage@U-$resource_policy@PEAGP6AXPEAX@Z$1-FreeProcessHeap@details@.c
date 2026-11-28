/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802BAC80
 * Callers:
 *     ??R_lambda_70d2b47fe17f86f3e0760f62cead6524_@@QEBAJPEBXPEAUAUDIT_CALLBACK_INFO@@@Z @ 0x18010C58C (--R_lambda_70d2b47fe17f86f3e0760f62cead6524_@@QEBAJPEBXPEAUAUDIT_CALLBACK_INFO@@@Z.c)
 *     __lambda_70d2b47fe17f86f3e0760f62cead6524_::operator()_::_1_::dtor$2 @ 0x18010C88F (__lambda_70d2b47fe17f86f3e0760f62cead6524_--operator()_--_1_--dtor$2.c)
 *     ?SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z @ 0x1802BDEA0 (-SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z.c)
 *     _EdpHelpers::SetEnterpriseIdFromDataObjectOrClipboard_::_1_::dtor$1 @ 0x1802BE006 (_EdpHelpers--SetEnterpriseIdFromDataObjectOrClipboard_--_1_--dtor$1.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180046D30 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        DirectUI **a1,
        void *a2)
{
  DirectUI *v2; // rcx

  v2 = *a1;
  if ( v2 )
    DirectUI::HFree(v2, a2);
}
