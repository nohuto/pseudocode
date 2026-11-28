/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_DCA@@P6AXPEAU1@@Z$1?DCA_Destroy@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800056B4
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800053F8 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_DCA@@P6AXPEAU1@@Z$1?DCA_Destroy@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180326604 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_DCA@@P6AXPEAU1@@Z$1-DCA_Destroy@@YAX.c)
 * Callees:
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall wil::details::unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>(
        struct _DSA **a1)
{
  struct _DSA *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DSA_Destroy(v1);
  return result;
}
