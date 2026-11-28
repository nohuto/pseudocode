/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?DestroyPrivateObjectSecurity@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18006BF0C
 * Callers:
 *     _SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists_::_1_::dtor$4 @ 0x18023C3F7 (_SystemSettings--DataModel--_anonymous_namespace_--EnsureRegistryKeyExists_--_1_--dtor$4.c)
 * Callees:
 *     ?DestroyPrivateObjectSecurity@details@wil@@YAXPEAX@Z @ 0x18006CCCC (-DestroyPrivateObjectSecurity@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_DestroyPrivateObjectSecurity_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(
        wil::details **a1,
        void *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::DestroyPrivateObjectSecurity(v2, a2);
}
