/*
 * XREFs of ??1KioskPositioner@@UEAA@XZ
 * Callers:
 *     ??_EKioskPositioner@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIImmersiveComponentCreator@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$function@$$A6AJK@Z@wistd@@QEAA@XZ
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ
 *     ??R?$default_delete@VPrimaryAppProxyBase@@@std@@QEBAXPEAVPrimaryAppProxyBase@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall KioskPositioner::~KioskPositioner(KioskPositioner *this)
{
  __int64 *v2; // rcx
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rdx

  v2 = (__int64 *)*((_QWORD *)this + 81);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>>>(
      v2,
      *((__int64 **)this + 82));
    std::_Deallocate<16,0>(
      *((void **)this + 81),
      (*((_QWORD *)this + 83) - *((_QWORD *)this + 81)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 81) = 0LL;
    *((_QWORD *)this + 82) = 0LL;
    *((_QWORD *)this + 83) = 0LL;
  }
  v3 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 80);
  if ( v3 )
  {
    std::default_delete<PrimaryAppProxyBase>::operator()((__int64)v2, v3);
  }
  SmartCookie::Unregister((KioskPositioner *)((char *)this + 504));
  wistd::function<long (unsigned long)>::~function<long (unsigned long)>((__int64)this + 504);
  SmartCookie::Unregister((KioskPositioner *)((char *)this + 376));
  wistd::function<long (unsigned long)>::~function<long (unsigned long)>((__int64)this + 376);
  SmartCookie::Unregister((KioskPositioner *)((char *)this + 248));
  wistd::function<long (unsigned long)>::~function<long (unsigned long)>((__int64)this + 248);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 30);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 29);
  wil::com_ptr_t<IImmersiveComponentCreator,wil::err_exception_policy>::~com_ptr_t<IImmersiveComponentCreator,wil::err_exception_policy>((__int64 *)this + 28);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 27);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 26);
  *((_DWORD *)this + 51) = -1073741823;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 24);
  CImmersiveShellComponent::~CImmersiveShellComponent((KioskPositioner *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
