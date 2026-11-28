/*
 * XREFs of ?VirtualDesktopSwitched@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z @ 0x1800C2F00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C3C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015672C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1802275A0 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1802E424C (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1803D67A8 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ??$CoCreateInstanceNoThrow@VImmersiveShell@@UIServiceProvider@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_returncode_policy@wil@@@0@K@Z @ 0x1803D93AC (--$CoCreateInstanceNoThrow@VImmersiveShell@@UIServiceProvider@@@wil@@YA-AV-$com_ptr_t@UIServiceP.c)
 *     ?RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ @ 0x1803D9958 (-RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ.c)
 *     ?StartTimer@CAudioFlyoutController@@AEAAXXZ @ 0x1803D9FE0 (-StartTimer@CAudioFlyoutController@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CAudioFlyoutController::VirtualDesktopSwitched(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  unsigned int v5; // ebx
  int (__fastcall **v6)(_QWORD, GUID *, __int64 *); // rax
  __int64 v7; // rcx
  _TP_TIMER *v8; // rcx
  int v9; // eax
  int v10; // esi
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  HSTRING v15; // rax
  _TP_TIMER *v16; // rcx
  PCWSTR StringRawBuffer; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  PCWSTR v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 *v24; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  __int64 v26; // [rsp+40h] [rbp-30h] BYREF
  __int64 v27; // [rsp+48h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+58h] [rbp-18h] BYREF
  __int64 v30; // [rsp+60h] [rbp-10h]
  __int64 v31; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  int v33; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v34; // [rsp+B8h] [rbp+48h] BYREF

  v5 = 0;
  v33 = 0;
  v6 = *a2;
  v26 = 0LL;
  if ( (*v6)(a2, &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30, &v26) < 0
    || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 56LL))(v26, &v33) < 0
    || v33 != 1 )
  {
    v9 = CAudioFlyoutController::RegisterConfirmatorHost((CAudioFlyoutController *)(a1 - 112));
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2EF,
        (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v9);
      v5 = v10;
      goto LABEL_35;
    }
    wil::CoCreateInstanceNoThrow<ImmersiveShell,IServiceProvider>(&ppv);
    if ( !ppv )
    {
LABEL_34:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&ppv);
      goto LABEL_35;
    }
    v24 = 0LL;
    v11 = *(_QWORD *)ppv;
    v24 = 0LL;
    v12 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 **))(v11 + 24))(
            ppv,
            &IID_IVirtualDesktopAccessibility,
            &GUID_9975b71d_0a84_4909_bdde_b455bbfa55c6,
            &v24);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2F3,
        (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v12);
LABEL_33:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v24);
      goto LABEL_34;
    }
    v34 = 0LL;
    v13 = *v24;
    v34 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v13 + 24))(v24, &v34);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2F6,
        (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v14);
LABEL_32:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v34);
      goto LABEL_33;
    }
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
      &string,
      v34);
    v15 = string;
    if ( !string )
    {
LABEL_31:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
      goto LABEL_32;
    }
    v16 = *(_TP_TIMER **)(a1 + 152);
    if ( v16 )
    {
      SetThreadpoolTimer(v16, 0LL, 0, 0);
      v15 = string;
    }
    *(_BYTE *)(a1 + 49) = 0;
    if ( a3 == 1 )
    {
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(v15, 0LL);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
                  &v29,
                  &_ImageBase,
                  14117LL,
                  StringRawBuffer) >= 0 )
      {
        v18 = v29;
        v29 = 0LL;
        v31 = 0LL;
        v30 = 0LL;
        wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
          &v27,
          v18);
        if ( v27 )
        {
          LOBYTE(v19) = 1;
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 128) + 96LL))(
            *(_QWORD *)(a1 + 128),
            v27,
            v19);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v27);
      }
    }
    else
    {
      if ( a3 != 2 )
      {
        (*(void (__fastcall **)(_QWORD, HSTRING, _QWORD))(**(_QWORD **)(a1 + 128) + 96LL))(
          *(_QWORD *)(a1 + 128),
          v15,
          0LL);
        goto LABEL_30;
      }
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      v20 = WindowsGetStringRawBuffer(v15, 0LL);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
                  &v29,
                  &_ImageBase,
                  14118LL,
                  v20) >= 0 )
      {
        v21 = v29;
        v29 = 0LL;
        v31 = 0LL;
        v30 = 0LL;
        wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
          &v27,
          v21);
        if ( v27 )
        {
          LOBYTE(v22) = 1;
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 128) + 96LL))(
            *(_QWORD *)(a1 + 128),
            v27,
            v22);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v27);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
LABEL_30:
    CAudioFlyoutController::StartTimer((CAudioFlyoutController *)(a1 - 112));
    goto LABEL_31;
  }
  v7 = *(_QWORD *)(a1 + 128);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 112LL))(v7);
    v8 = *(_TP_TIMER **)(a1 + 152);
    if ( v8 )
      SetThreadpoolTimer(v8, 0LL, 0, 0);
  }
LABEL_35:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v26);
  return v5;
}
