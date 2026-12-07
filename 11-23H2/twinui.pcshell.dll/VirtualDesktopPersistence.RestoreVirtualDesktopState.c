/*
 * XREFs of ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?ReadPerDesktopStringData@VirtualDesktopPersistence@@AEAAJPEAUIVirtualDesktop@@PEBGPEAPEAG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall VirtualDesktopPersistence::RestoreVirtualDesktopState(
        VirtualDesktopPersistence *a1,
        unsigned int a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rdi
  __int64 *v6; // r14
  __int64 (__fastcall *v8)(__int64 *, __int64 *); // rbx
  unsigned int v9; // ebx
  CCriticalFailureHandler *v10; // rcx
  char v11; // si
  LPVOID *p_pv; // rdx
  int *v13; // r9
  LPVOID v14; // rbx
  __int64 v15; // rax
  unsigned int v16; // ebx
  CCriticalFailureHandler *v17; // rcx
  void *v18; // rcx
  LSTATUS DWORD; // eax
  LSTATUS v21; // eax
  wil::details::in1diag3 *v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rdx
  _OWORD *v25; // rdi
  unsigned __int64 v26; // r15
  _QWORD *v27; // rbx
  int (__fastcall *v28)(_QWORD *, __int64, _QWORD, const wchar_t *, int, LPVOID *, __int64 *); // rsi
  __int64 v29; // rdx
  unsigned __int64 i; // r12
  _QWORD *v31; // r14
  __int64 *v32; // rsi
  __int64 (__fastcall *v33)(__int64 *, _QWORD *, struct IVirtualDesktop **); // rbx
  unsigned int v34; // ebx
  CCriticalFailureHandler *v35; // rcx
  LSTATUS v36; // eax
  __int64 v37; // rax
  struct IVirtualDesktop *v38; // rbx
  __int64 (__fastcall *v39)(struct IVirtualDesktop *, GUID *, __int64 *); // rsi
  int v40; // eax
  void **v41; // rax
  VirtualDesktopPersistence *v42; // rbx
  int *v43; // r9
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, PVOID); // rsi
  HSTRING_HEADER *v46; // rax
  int v47; // eax
  void **v48; // rax
  __int64 v49; // rbx
  __int64 (__fastcall *v50)(__int64, PVOID); // rsi
  HSTRING_HEADER *v51; // rax
  int v52; // eax
  __int64 v53; // rax
  __int64 *v54; // rsi
  __int64 (__fastcall *v55)(__int64 *, struct IVirtualDesktop *, PVOID); // rbx
  PVOID Reserved1; // r8
  int v57; // eax
  void *v58; // rcx
  void *v59; // rcx
  __int64 (__fastcall *v60)(__int64 *, __int64, __int64, void **); // rbx
  unsigned int v61; // ebx
  CCriticalFailureHandler *v62; // rcx
  LSTATUS v63; // eax
  void *v64; // rcx
  void *v65; // rcx
  void *v66; // rcx
  __int64 *v67; // rax
  CCriticalFailureHandler *v68; // rcx
  int v69; // ebx
  int v70; // edx
  LSTATUS v71; // eax
  void *v72; // rcx
  void *v73; // rcx
  LPVOID v74; // [rsp+40h] [rbp-F8h] BYREF
  unsigned int v75; // [rsp+48h] [rbp-F0h] BYREF
  LPVOID v76; // [rsp+50h] [rbp-E8h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-E0h] BYREF
  void *v78; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v79; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v80; // [rsp+70h] [rbp-C8h] BYREF
  struct IVirtualDesktop *v81; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v82; // [rsp+80h] [rbp-B8h] BYREF
  __int64 *v83; // [rsp+88h] [rbp-B0h]
  LPVOID v84; // [rsp+90h] [rbp-A8h] BYREF
  const WCHAR *v85; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v86; // [rsp+A0h] [rbp-98h] BYREF
  VirtualDesktopPersistence *v87; // [rsp+A8h] [rbp-90h]
  unsigned __int64 v88; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v89; // [rsp+B8h] [rbp-80h] BYREF
  __int64 v90; // [rsp+C0h] [rbp-78h]
  _OWORD *v91; // [rsp+C8h] [rbp-70h]
  __int128 v92; // [rsp+D0h] [rbp-68h]
  HSTRING_HEADER v93; // [rsp+E0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v5 = a4;
  v86 = a4;
  v6 = a3;
  v83 = a3;
  v75 = a2;
  v87 = a1;
  v90 = a5;
  v80 = 0LL;
  v8 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*a3 + 360);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v80);
  v9 = v8(v6, &v80);
  LODWORD(v74) = v9;
  v10 = (CCriticalFailureHandler *)v9;
  if ( CRVPrivate::cfhImmersiveShellStartup )
  {
    goto LABEL_2;
  }
  DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v79);
  v10 = (CCriticalFailureHandler *)v9;
  if ( DWORD >= 0 )
  {
    switch ( v79 )
    {
      case 2u:
        v9 = -2023406815;
        break;
      case 3u:
        v9 = -2023406814;
        break;
      case 4u:
        v9 = -2147418094;
        break;
      case 5u:
        v9 = -2147022986;
        break;
      default:
        goto LABEL_14;
    }
    v10 = (CCriticalFailureHandler *)v9;
    LODWORD(v74) = v9;
  }
LABEL_14:
  CRVPrivate::cfhImmersiveShellStartup = 1;
LABEL_2:
  if ( (int)v10 < 0 && (_DWORD)v10 != -2147024882 && v9 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v10,
      (int *)&v74,
      L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      106);
    v9 = (unsigned int)v74;
  }
  if ( (v9 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      106LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      (const char *)v9);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v80);
    return v9;
  }
  v78 = 0LL;
  pv = 0LL;
  v11 = 0;
  p_pv = &pv;
  LOBYTE(p_pv) = 1;
  if ( (*(int (__fastcall **)(_QWORD *, LPVOID *, _QWORD, const wchar_t *, int, LPVOID *, unsigned __int64 *))(**((_QWORD **)a1 + 2) + 24LL))(
         *((_QWORD **)a1 + 2),
         p_pv,
         0LL,
         L"VirtualDesktopIDs",
         3,
         &pv,
         &v88) < 0 )
  {
LABEL_5:
    Microsoft::WRL::ComPtr<IAppLayout>::operator=((__int64 *)&v78, &v80);
    goto LABEL_6;
  }
  v22 = retaddr;
  if ( !v88 )
  {
    v23 = 2147943568LL;
    v24 = 116LL;
LABEL_32:
    wil::details::in1diag3::_Log_Hr(
      v22,
      v24,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      (const char *)v23);
    goto LABEL_5;
  }
  v22 = retaddr;
  if ( (v88 & 0xF) != 0 )
  {
    v23 = 2147549183LL;
    v24 = 117LL;
    goto LABEL_32;
  }
  v25 = pv;
  pv = 0LL;
  v91 = v25;
  v26 = v88 >> 4;
  v92 = *v25;
  v76 = 0LL;
  v27 = (_QWORD *)*((_QWORD *)a1 + 2);
  v28 = *(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))(*v27 + 24LL);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
    1u,
    3u,
    v13);
  LOBYTE(v29) = 1;
  if ( v28(v27, v29, 0LL, L"CurrentVirtualDesktop", 3, &v76, &v89) >= 0 )
  {
    if ( v89 == 16 )
    {
      v92 = *(_OWORD *)v76;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        126LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        (const char *)0x8000FFFFLL);
    }
  }
  for ( i = 0LL; i < v26; ++i )
  {
    v31 = &v25[i];
    v81 = 0LL;
    v32 = v83;
    v33 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*v83 + 240);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v81);
    v34 = v33(v32, v31, &v81);
    LODWORD(v74) = v34;
    v35 = (CCriticalFailureHandler *)v34;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      v36 = SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v79);
      v35 = (CCriticalFailureHandler *)v34;
      if ( v36 < 0 )
      {
        goto LABEL_51;
      }
      switch ( v79 )
      {
        case 2u:
          v34 = -2023406815;
          break;
        case 3u:
          v34 = -2023406814;
          break;
        case 4u:
          v34 = -2147418094;
          break;
        case 5u:
          v34 = -2147022986;
          break;
        default:
LABEL_51:
          CRVPrivate::cfhImmersiveShellStartup = 1;
          goto LABEL_52;
      }
      v35 = (CCriticalFailureHandler *)v34;
      LODWORD(v74) = v34;
      goto LABEL_51;
    }
LABEL_52:
    if ( (int)v35 < 0 && (_DWORD)v35 != -2147024882 && v34 != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v35,
        (int *)&v74,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        135);
      v34 = (unsigned int)v74;
    }
    if ( (v34 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        135LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        (const char *)v34);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v81);
      v58 = v76;
      v76 = 0LL;
      CoTaskMemFree(v58);
      CoTaskMemFree(v25);
      v59 = pv;
      pv = 0LL;
      CoTaskMemFree(v59);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v78);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v80);
      return v34;
    }
    v37 = *v31 - v92;
    if ( *v31 == (_QWORD)v92 )
    {
      v37 = v31[1] - *((_QWORD *)&v92 + 1);
    }
    if ( !v37 )
    {
      Microsoft::WRL::ComPtr<IAppLayout>::operator=((__int64 *)&v78, (__int64 *)&v81);
    }
    v82 = 0LL;
    v38 = v81;
    v39 = **(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v81;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v82);
    v40 = v39(v38, &GUID_c9be252c_e386_425e_b33c_ca422112f51f, &v82);
    if ( v40 >= 0 )
    {
      v84 = 0LL;
      v41 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v84);
      v42 = v87;
      if ( (int)VirtualDesktopPersistence::ReadPerDesktopStringData(v87, v81, L"Name", (unsigned __int16 **)v41) >= 0 )
      {
        v44 = v82;
        v45 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v82 + 24LL);
        v74 = v84;
        v46 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v93, (const WCHAR **)&v74);
        v47 = v45(v44, v46[1].Reserved.Reserved1);
        if ( v47 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            147LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
            (const char *)(unsigned int)v47);
        }
        v42 = v87;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
        1u,
        3u,
        v43);
      v74 = 0LL;
      v48 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v74);
      if ( (int)VirtualDesktopPersistence::ReadPerDesktopStringData(v42, v81, L"Wallpaper", (unsigned __int16 **)v48) >= 0 )
      {
        v49 = v82;
        v50 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v82 + 40LL);
        v85 = (const WCHAR *)v74;
        v51 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v93, &v85);
        v52 = v50(v49, v51[1].Reserved.Reserved1);
        if ( v52 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            155LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
            (const char *)(unsigned int)v52);
        }
        v53 = *v31 - v92;
        if ( *v31 == (_QWORD)v92 )
        {
          v53 = v31[1] - *((_QWORD *)&v92 + 1);
        }
        if ( !v53 )
        {
          v54 = v83;
          v55 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*v83 + 128);
          v85 = (const WCHAR *)v74;
          Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v93, &v85)[1].Reserved.Reserved1;
          v57 = v55(v54, v81, Reserved1);
          if ( v57 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              158LL,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
              (const char *)(unsigned int)v57);
          }
        }
      }
      if ( v74 )
      {
        CoTaskMemFree(v74);
      }
      if ( v84 )
      {
        CoTaskMemFree(v84);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        142LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        (const char *)(unsigned int)v40);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v82);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v81);
  }
  v6 = v83;
  if ( v78 )
  {
    goto LABEL_100;
  }
  v60 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*v83 + 376);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v78);
  v61 = v60(v6, v80, 5LL, &v78);
  LODWORD(v74) = v61;
  v62 = (CCriticalFailureHandler *)v61;
  if ( CRVPrivate::cfhImmersiveShellStartup )
  {
    goto LABEL_94;
  }
  v63 = SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v79);
  v62 = (CCriticalFailureHandler *)v61;
  if ( v63 < 0 )
  {
    goto LABEL_93;
  }
  switch ( v79 )
  {
    case 2u:
      v61 = -2023406815;
      goto LABEL_92;
    case 3u:
      v61 = -2023406814;
      goto LABEL_92;
    case 4u:
      v61 = -2147418094;
LABEL_92:
      v62 = (CCriticalFailureHandler *)v61;
      LODWORD(v74) = v61;
      break;
    case 5u:
      v61 = -2147022986;
      goto LABEL_92;
  }
LABEL_93:
  CRVPrivate::cfhImmersiveShellStartup = 1;
LABEL_94:
  if ( (int)v62 < 0 && (_DWORD)v62 != -2147024882 && v61 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v62,
      (int *)&v74,
      L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      170);
    v61 = (unsigned int)v74;
  }
  if ( (v61 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      170LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      (const char *)v61);
    v64 = v76;
    v76 = 0LL;
    CoTaskMemFree(v64);
    CoTaskMemFree(v25);
    v65 = pv;
    pv = 0LL;
    CoTaskMemFree(v65);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v78);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v80);
    return v61;
  }
LABEL_100:
  v11 = 1;
  v66 = v76;
  v76 = 0LL;
  CoTaskMemFree(v66);
  CoTaskMemFree(v25);
  v5 = v86;
LABEL_6:
  v14 = v78;
  v76 = v78;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v76);
  if ( v75 == 1 )
  {
    v67 = (__int64 *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 96LL))(v5, &v86);
    Microsoft::WRL::ComPtr<IClassicWindow>::operator=((__int64 *)&v76, v67);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v86);
    v14 = v76;
  }
  v15 = *v6;
  if ( v11 )
  {
    v69 = (*(__int64 (__fastcall **)(__int64 *, __int64, LPVOID))(v15 + 248))(v6, v80, v14);
    LODWORD(v74) = v69;
    v70 = v69;
    if ( CRVPrivate::cfhImmersiveShellStartup )
    {
      goto LABEL_113;
    }
    v71 = SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v75);
    v70 = v69;
    if ( v71 >= 0 )
    {
      switch ( v75 )
      {
        case 2u:
          v69 = -2023406815;
          goto LABEL_111;
        case 3u:
          v69 = -2023406814;
          goto LABEL_111;
        case 4u:
          v69 = -2147418094;
          goto LABEL_111;
        case 5u:
          v69 = -2147022986;
LABEL_111:
          v70 = v69;
          LODWORD(v74) = v69;
          break;
      }
    }
    CRVPrivate::cfhImmersiveShellStartup = 1;
LABEL_113:
    if ( v70 < 0 && v70 != -2147024882 && v69 != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v68,
        (int *)&v74,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        192);
      v69 = (int)v74;
    }
    if ( v69 >= 0 )
    {
      goto LABEL_12;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      192LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      (const char *)(unsigned int)v69);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v76);
    v72 = pv;
    pv = 0LL;
    CoTaskMemFree(v72);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v78);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v80);
    return (unsigned int)v69;
  }
  v16 = (*(__int64 (__fastcall **)(__int64 *, LPVOID))(v15 + 256))(v6, v14);
  LODWORD(v74) = v16;
  v17 = (CCriticalFailureHandler *)v16;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    v21 = SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v75);
    v17 = (CCriticalFailureHandler *)v16;
    if ( v21 < 0 )
    {
LABEL_16:
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_10;
    }
    switch ( v75 )
    {
      case 2u:
        v16 = -2023406815;
        break;
      case 3u:
        v16 = -2023406814;
        break;
      case 4u:
        v16 = -2147418094;
        break;
      case 5u:
        v16 = -2147022986;
        break;
      default:
        goto LABEL_16;
    }
    v17 = (CCriticalFailureHandler *)v16;
    LODWORD(v74) = v16;
    goto LABEL_16;
  }
LABEL_10:
  if ( (int)v17 < 0 && (_DWORD)v17 != -2147024882 && v16 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v17,
      (int *)&v74,
      L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      196);
    v16 = (unsigned int)v74;
  }
  if ( (v16 & 0x80000000) == 0 )
  {
LABEL_12:
    (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v90 + 40LL))(v90, v78);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v76);
    v18 = pv;
    pv = 0LL;
    CoTaskMemFree(v18);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v78);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v80);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    196LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
    (const char *)v16);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v76);
  v73 = pv;
  pv = 0LL;
  CoTaskMemFree(v73);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v78);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v80);
  return v16;
}
