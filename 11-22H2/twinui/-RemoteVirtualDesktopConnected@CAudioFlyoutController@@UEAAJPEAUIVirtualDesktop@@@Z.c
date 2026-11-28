/*
 * XREFs of ?RemoteVirtualDesktopConnected@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1803D9F30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C4C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes@@@details@wil@@QEAA_NXZ @ 0x1800C39C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineeri_ea_1800C39C4.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180227B10 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1802E47BC (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 *     ?RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ @ 0x1803D9D38 (-RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ.c)
 *     ?StartTimer@CAudioFlyoutController@@AEAAXXZ @ 0x1803DA3C0 (-StartTimer@CAudioFlyoutController@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CAudioFlyoutController::RemoteVirtualDesktopConnected(
        CAudioFlyoutController *this,
        struct IVirtualDesktop *a2)
{
  __int64 v4; // rcx
  _TP_TIMER *v5; // rcx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // rax
  __int64 v10; // rax
  const WCHAR *v11; // rdx
  HSTRING v12; // rcx
  _TP_TIMER *v13; // rcx
  char IsEnabled; // al
  __int64 v15; // r8
  __int64 *v16; // rcx
  __int64 v17; // r9
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  const WCHAR *v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h]
  __int64 v21; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  HSTRING string; // [rsp+80h] [rbp+30h] BYREF
  struct IVirtualDesktop *v24; // [rsp+90h] [rbp+40h] BYREF
  __int64 *v25; // [rsp+98h] [rbp+48h] BYREF

  v4 = *((_QWORD *)this + 16);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 112LL))(v4);
    v5 = (_TP_TIMER *)*((_QWORD *)this + 19);
    if ( v5 )
      SetThreadpoolTimer(v5, 0LL, 0, 0);
  }
  v6 = CAudioFlyoutController::RegisterConfirmatorHost((IUnknown **)this - 14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    ppv = 0LL;
    CoCreateInstance(
      &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
      0LL,
      0x404u,
      &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
      &ppv);
    if ( ppv )
    {
      v25 = 0LL;
      v9 = *(_QWORD *)ppv;
      v25 = 0LL;
      if ( (*(int (__fastcall **)(LPVOID, SID *, GUID *, __int64 **))(v9 + 24))(
             ppv,
             &SID_VirtualDesktopManager,
             &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
             &v25) >= 0 )
      {
        v24 = 0LL;
        v10 = *v25;
        v24 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, struct IVirtualDesktop **))(v10 + 48))(v25, &v24) >= 0 && a2 != v24 )
        {
          v19 = 0LL;
          v20 = 0LL;
          v21 = 0LL;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
                      (unsigned __int16 **)&v19,
                      (HINSTANCE)&_ImageBase,
                      14101LL) >= 0 )
          {
            v11 = v19;
            v19 = 0LL;
            v21 = 0LL;
            v20 = 0LL;
            wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
              &string,
              v11);
            v12 = string;
            if ( string )
            {
              v13 = (_TP_TIMER *)*((_QWORD *)this + 19);
              if ( v13 )
                SetThreadpoolTimer(v13, 0LL, 0, 0);
              IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::GetImpl'::`2'::impl);
              v16 = (__int64 *)*((_QWORD *)this + 16);
              v17 = *v16;
              if ( IsEnabled )
              {
                (*(void (__fastcall **)(__int64 *, HSTRING, _QWORD))(v17 + 96))(v16, string, 0LL);
              }
              else
              {
                LOBYTE(v15) = 1;
                (*(void (__fastcall **)(__int64 *, HSTRING, __int64))(v17 + 96))(v16, string, v15);
              }
              CAudioFlyoutController::StartTimer((CAudioFlyoutController *)((char *)this - 112));
              v12 = string;
            }
            if ( v12 )
              WindowsDeleteString(v12);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        }
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v24);
      }
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v25);
    }
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&ppv);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32E,
      (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
