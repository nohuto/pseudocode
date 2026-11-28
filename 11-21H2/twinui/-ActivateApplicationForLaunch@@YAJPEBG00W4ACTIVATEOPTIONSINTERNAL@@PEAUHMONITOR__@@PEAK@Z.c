/*
 * XREFs of ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180429F78
 * Callers:
 *     _lambda_10d2737794f972f915832c476ecc3e1c_::operator() @ 0x18021C0B0 (_lambda_10d2737794f972f915832c476ecc3e1c_--operator().c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x180220160 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_589231469dad17dcad3db4c4fe2fcdf3__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180226870 (std--_Func_impl_std--_Callable_obj__lambda_589231469dad17dcad3db4c4fe2fcdf3__0__std_ea_180226870.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___::Run @ 0x1802D0110 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4f2a39c333b55bf31602186636a0b973___::Run @ 0x1802D0190 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4f2a39c333b55bf31602186636a0b973___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18042A070 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 */

__int64 __fastcall ActivateApplicationForLaunch(__int64 a1, __int64 a2, __int64 a3, int a4, LPVOID ppv, _DWORD *a6)
{
  _DWORD *v6; // rbx
  HRESULT v11; // edi

  v6 = a6;
  if ( a6 )
    *a6 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v11 = CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d, &ppv);
  if ( v11 >= 0 )
  {
    LODWORD(a6) = 0;
    v11 = _ActivateApplicationForLaunchHelperWithWindowFactory(ppv, a1, a2, a3, a4);
    if ( v11 >= 0 )
    {
      if ( v6 )
        *v6 = (_DWORD)a6;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v11;
}
