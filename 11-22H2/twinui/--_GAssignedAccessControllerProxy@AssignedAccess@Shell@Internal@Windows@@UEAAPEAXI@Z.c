/*
 * XREFs of ??_GAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAPEAXI@Z @ 0x18008B2E8
 * Callers:
 *     ??_EAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WFI@EAAPEAXI@Z @ 0x1800DE430 (--_EAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WFI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C4C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18008B334 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveS.c)
 */

Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *__fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::`scalar deleting destructor'(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        char a2)
{
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this + 25);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
