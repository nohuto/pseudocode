/*
 * XREFs of ?RecalculateDesktopName@VirtualDesktopAcessibility@@AEAAJ_N@Z
 * Callers:
 *     ?CurrentVirtualDesktopChanged@VirtualDesktopAcessibility@@UEAAJPEAUIVirtualDesktop@@0@Z
 *     ?RuntimeClassInitialize@VirtualDesktopAcessibility@@QEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@@Z
 *     ?VirtualDesktopCreated@VirtualDesktopAcessibility@@UEAAJPEAUIVirtualDesktop@@@Z
 *     ?VirtualDesktopDestroyed@VirtualDesktopAcessibility@@UEAAJPEAUIVirtualDesktop@@0@Z
 *     ?VirtualDesktopNameChanged@VirtualDesktopAcessibility@@UEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 * Callees:
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall VirtualDesktopAcessibility::RecalculateDesktopName(VirtualDesktopAcessibility *this, char a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, struct IUnknown **); // rbx
  int v6; // eax
  int v7; // ebx
  struct IUnknown *v8; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING *); // rdi
  HSTRING *v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  char *StringRawBuffer; // rax
  __int64 v17; // r8
  const WCHAR *v18; // rdx
  HWND DesktopWindow; // rax
  __int64 v21; // [rsp+20h] [rbp-30h] BYREF
  RTL_SRWLOCK *v22; // [rsp+28h] [rbp-28h] BYREF
  const WCHAR *v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h]
  __int64 v25; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IUnknown *v27; // [rsp+80h] [rbp+30h] BYREF
  __int64 v28; // [rsp+90h] [rbp+40h] BYREF
  HSTRING string; // [rsp+98h] [rbp+48h] BYREF

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 27) + 32LL))(*((_QWORD *)this + 27), &v22);
  v27 = 0LL;
  v4 = *((_QWORD *)this + 25);
  v5 = *(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v4 + 360LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v27);
  v6 = v5(v4, &v27);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v28 = 0LL;
    v8 = v27;
    QueryInterface = v27->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v28);
    v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
            v8,
            &GUID_c9be252c_e386_425e_b33c_ca422112f51f,
            &v28);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        81LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopaccessibility.cpp",
        (const char *)(unsigned int)v10);
LABEL_28:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v28);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v23);
      goto LABEL_29;
    }
    string = 0LL;
    v11 = v28;
    v12 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 32LL);
    v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(&string);
    v14 = v12(v11, v13);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 84LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopaccessibility.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_27;
    }
    if ( string )
    {
      StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v23,
              StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v14;
      if ( v14 < 0 )
      {
        v15 = 88LL;
        goto LABEL_13;
      }
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, __int64 *))(**((_QWORD **)this + 24) + 104LL))(
             *((_QWORD *)this + 24),
             v27,
             &v21);
      if ( v7 < 0 )
      {
LABEL_27:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
        goto LABEL_28;
      }
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
              (__int64)&v23,
              (HINSTANCE)&_ImageBase,
              13501LL,
              v21 + 1);
      v7 = v14;
      if ( v14 < 0 )
      {
        v15 = 95LL;
        goto LABEL_13;
      }
    }
    if ( !(unsigned int)SHIsSameObject(v27, *((struct IUnknown **)this + 26)) )
    {
      goto LABEL_24;
    }
    LODWORD(v17) = v24;
    if ( v24 == -1 )
    {
      if ( v23 )
      {
        v17 = -1LL;
        do
        {
          ++v17;
        }
        while ( v23[v17] );
      }
      else
      {
        LODWORD(v17) = 0;
      }
    }
    v18 = &Buffer;
    if ( v23 )
    {
      v18 = v23;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const WCHAR **)this + 28,
           v18,
           v17) != 2 )
    {
LABEL_24:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        (_QWORD *)this + 28,
        (__int64 *)&v23);
      Microsoft::WRL::ComPtr<IAppLayout>::operator=((__int64 *)this + 26, (__int64 *)&v27);
      if ( a2 )
      {
        DesktopWindow = GetDesktopWindow();
        NotifyWinEvent(0x800Cu, DesktopWindow, 0, 0);
      }
    }
    v7 = 0;
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    77LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopaccessibility.cpp",
    (const char *)(unsigned int)v6);
LABEL_29:
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v27);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v22);
  return (unsigned int)v7;
}
