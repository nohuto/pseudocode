/*
 * XREFs of wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::_com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_ @ 0x180082A80
 * Callers:
 *     _anonymous_namespace_::FodInstaller::Install @ 0x180083154 (_anonymous_namespace_--FodInstaller--Install.c)
 *     __anonymous_namespace_::FodInstaller::Install_::_1_::dtor$0 @ 0x180264451 (__anonymous_namespace_--FodInstaller--Install_--_1_--dtor$0.c)
 *     __anonymous_namespace_::FodInstaller::StartFodInstall_::_1_::dtor$1 @ 0x18026454D (__anonymous_namespace_--FodInstaller--StartFodInstall_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180083710 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@U.c)
 */

__int64 __fastcall wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::_com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::Release(v1);
  return result;
}
