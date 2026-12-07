/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@_E$1?FreePoolWithTag@?$pool_helpers@PEAG$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 * Callers:
 *     DpiPdoHandleQueryDeviceText
 * Callees:
 *     ?FreePoolWithTag@?$pool_helpers@PEAG$0A@@details@wil@@SAXPEAG@Z
 */

void __fastcall __1__unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__IEAA_XZ(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    wil::details::pool_helpers<unsigned short *,0>::FreePoolWithTag(v1);
  }
}
