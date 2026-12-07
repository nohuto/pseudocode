/*
 * XREFs of ??1ApplicationContainerActivationPolicy@@UEAA@XZ
 * Callers:
 *     ??_GApplicationContainerActivationPolicy@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall ApplicationContainerActivationPolicy::~ApplicationContainerActivationPolicy(
        ApplicationContainerActivationPolicy *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 20);
  std::wstring::_Tidy_deallocate((__int64)this + 128);
  *((_DWORD *)this + 25) = -1073741823;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 11);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
