/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802AF254
 * Callers:
 *     ?GetPropertyValue@RunDlgEditAccessible@@UEAAJHPEAUtagVARIANT@@@Z @ 0x180112580 (-GetPropertyValue@RunDlgEditAccessible@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     _RunDlgEditAccessible::GetPropertyValue_::_1_::dtor$1 @ 0x180112730 (_RunDlgEditAccessible--GetPropertyValue_--_1_--dtor$1.c)
 *     ?LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z @ 0x180112988 (-LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z.c)
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$3 @ 0x180112C69 (_AccessibilityHelpers--LookupListViewProxyFactory_--_1_--dtor$3.c)
 *     _GetContactServiceDisplayNameForContractId_::_1_::dtor$3 @ 0x1802B0680 (_GetContactServiceDisplayNameForContractId_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        OLECHAR **a1)
{
  OLECHAR *v1; // rcx

  v1 = *a1;
  if ( v1 )
    SysFreeString(v1);
}
