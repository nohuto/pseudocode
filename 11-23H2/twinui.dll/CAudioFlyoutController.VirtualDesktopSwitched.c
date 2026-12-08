/*
 * XREFs of ?VirtualDesktopSwitched@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CoCreateInstanceNoThrow@VImmersiveShell@@UIServiceProvider@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_returncode_policy@wil@@@0@K@Z
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartTimer@CAudioFlyoutController@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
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
  const WCHAR *v18; // rdx
  __int64 v19; // r8
  PCWSTR v20; // rax
  const WCHAR *v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r8
  int *v25; // r9
  __int64 *v27; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  __int64 v29; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v30; // [rsp+48h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  const WCHAR *v32; // [rsp+58h] [rbp-18h] BYREF
  __int64 v33; // [rsp+60h] [rbp-10h]
  __int64 v34; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  int v36; // [rsp+A8h] [rbp+38h] BYREF
  OLECHAR *v37; // [rsp+B8h] [rbp+48h] BYREF

  v5 = 0;
  v36 = 0;
  v6 = *a2;
  v29 = 0LL;
  if ( (*v6)(a2, &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30, &v29) < 0
    || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v29 + 56LL))(v29, &v36) < 0
    || v36 != 1 )
  {
    v9 = CAudioFlyoutController::RegisterConfirmatorHost((IUnknown **)(a1 - 112));
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        751LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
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
    v27 = 0LL;
    v11 = *(_QWORD *)ppv;
    v27 = 0LL;
    v12 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 **))(v11 + 24))(
            ppv,
            &IID_IVirtualDesktopAccessibility,
            &GUID_9975b71d_0a84_4909_bdde_b455bbfa55c6,
            &v27);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        755LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v12);
LABEL_33:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v27);
      goto LABEL_34;
    }
    v37 = 0LL;
    v13 = *v27;
    v37 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64 *, OLECHAR **))(v13 + 24))(v27, &v37);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        758LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v14);
LABEL_32:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v37);
      goto LABEL_33;
    }
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
      &string,
      v37);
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
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(v15, 0LL);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
                  (__int64)&v32,
                  (HINSTANCE)&_ImageBase,
                  14117LL,
                  StringRawBuffer) >= 0 )
      {
        v18 = v32;
        v32 = 0LL;
        v34 = 0LL;
        v33 = 0LL;
        wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
          &v30,
          v18);
        if ( v30 )
        {
          LOBYTE(v19) = 1;
          (*(void (__fastcall **)(_QWORD, HSTRING, __int64))(**(_QWORD **)(a1 + 128) + 96LL))(
            *(_QWORD *)(a1 + 128),
            v30,
            v19);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v30);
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
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v20 = WindowsGetStringRawBuffer(v15, 0LL);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
                  (__int64)&v32,
                  (HINSTANCE)&_ImageBase,
                  14118LL,
                  v20) >= 0 )
      {
        v21 = v32;
        v32 = 0LL;
        v34 = 0LL;
        v33 = 0LL;
        wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
          &v30,
          v21);
        if ( v30 )
        {
          LOBYTE(v22) = 1;
          (*(void (__fastcall **)(_QWORD, HSTRING, __int64))(**(_QWORD **)(a1 + 128) + 96LL))(
            *(_QWORD *)(a1 + 128),
            v30,
            v22);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v30);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
LABEL_30:
    CAudioFlyoutController::StartTimer((PTP_TIMER *)(a1 - 112), v23, v24, v25);
    goto LABEL_31;
  }
  v7 = *(_QWORD *)(a1 + 128);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 112LL))(v7);
    v8 = *(_TP_TIMER **)(a1 + 152);
    if ( v8 )
    {
      SetThreadpoolTimer(v8, 0LL, 0, 0);
    }
  }
LABEL_35:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v29);
  return v5;
}
