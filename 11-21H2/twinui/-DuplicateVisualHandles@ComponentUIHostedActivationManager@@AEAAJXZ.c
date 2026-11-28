/*
 * XREFs of ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180312E08
 * Callers:
 *     _lambda_43c6b5bfa981006333ce108effac4508_::operator() @ 0x180312024 (_lambda_43c6b5bfa981006333ce108effac4508_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802FF704 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ??$As@UIComponentSite@Private@Foundation@Windows@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSite@Private@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180311504 (--$As@UIComponentSite@Private@Foundation@Windows@@@-$ComPtr@UIComponentSitePicker@Private@Founda.c)
 *     ??$As@UIComponentSitePrivate@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSitePrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180311560 (--$As@UIComponentSitePrivate@@@-$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@M.c)
 *     ??$As@UIHostPrivate@Core@ApplicationModel@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803115BC (--$As@UIHostPrivate@Core@ApplicationModel@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBA.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall ComponentUIHostedActivationManager::DuplicateVisualHandles(ComponentUIHostedActivationManager *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rbx
  int LastError; // edi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 **); // rdi
  int v5; // eax
  int v6; // eax
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rdi
  int v8; // eax
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rax
  int v13; // eax
  HANDLE v14; // rdi
  HANDLE v15; // rbx
  HANDLE CurrentProcess; // rax
  const char *v17; // r9
  __int64 v18; // rax
  char *v19; // r14
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int128 *, _QWORD, __int64, int *, __int64 *); // rdi
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, __int64 *); // rdi
  int v30; // eax
  __int64 v31; // rdi
  __int64 (__fastcall *v32)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int v33; // eax
  __int64 (__fastcall ***v34)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v35)(_QWORD, GUID *, __int64 *); // rdi
  int v36; // eax
  __int64 v37; // rbx
  __int64 (__fastcall *v38)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, char *)); // rdi
  int v39; // eax
  __int64 v40; // rdx
  __int64 (__fastcall ***v41)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v42)(_QWORD, GUID *, char *); // rdi
  int v43; // eax
  __int64 v44; // rdx
  char *v45; // rcx
  __int64 v47; // [rsp+40h] [rbp-69h] BYREF
  __int64 (__fastcall ***v48)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-61h] BYREF
  __int64 v49; // [rsp+50h] [rbp-59h] BYREF
  __int64 v50; // [rsp+58h] [rbp-51h] BYREF
  __int64 v51; // [rsp+60h] [rbp-49h] BYREF
  __int64 *v52; // [rsp+68h] [rbp-41h] BYREF
  __int64 v53; // [rsp+70h] [rbp-39h] BYREF
  __int64 v54; // [rsp+78h] [rbp-31h] BYREF
  __int64 v55[2]; // [rsp+80h] [rbp-29h] BYREF
  __int128 v56; // [rsp+90h] [rbp-19h] BYREF
  HANDLE TargetHandle; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-1h] BYREF
  int v59[2]; // [rsp+B0h] [rbp+7h] BYREF
  __int64 (__fastcall ***v60)(_QWORD, GUID *, __int64 *); // [rsp+B8h] [rbp+Fh] BYREF
  HANDLE hSourceHandle[8]; // [rsp+C0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  unsigned int v63; // [rsp+110h] [rbp+67h] BYREF
  HANDLE hTargetProcessHandle; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 *v65; // [rsp+120h] [rbp+77h] BYREF
  __int64 (__fastcall ***v66)(_QWORD, GUID *, char *); // [rsp+128h] [rbp+7Fh] BYREF

  v60 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 30);
  v2 = v60;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v60);
  if ( v2 )
  {
    v65 = 0LL;
    v4 = (__int64 (__fastcall *)(_QWORD, GUID *, __int64 **))**v2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
    v5 = v4(v2, &GUID_9862ca9f_91c6_4d9f_9533_1f4dff2516f8, &v65);
    LastError = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBB,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_63:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
      goto LABEL_64;
    }
    v52 = 0LL;
    v6 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::ApplicationModel::Core::IHostPrivate>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 29,
           (__int64 *)&v52);
    LastError = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBF,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v6);
LABEL_62:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
      goto LABEL_63;
    }
    v51 = 0LL;
    v7 = **v2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
    v8 = v7(v2, &GUID_5524fe34_8da7_40a8_8165_e8b37a8b4a4b, &v51);
    LastError = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC5,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_61:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
      goto LABEL_62;
    }
    hTargetProcessHandle = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, HANDLE *))(*(_QWORD *)v51 + 32LL))(
           v51,
           64LL,
           0LL,
           &hTargetProcessHandle);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = (unsigned int)v9;
      v11 = 200LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)v10);
      goto LABEL_59;
    }
    v12 = *v52;
    v56 = *(_OWORD *)((char *)this + 180);
    v13 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, HANDLE *))(v12 + 48))(v52, &v56, hSourceHandle);
    LastError = v13;
    if ( v13 < 0 )
    {
      v10 = (unsigned int)v13;
      v11 = 203LL;
      goto LABEL_17;
    }
    v14 = hSourceHandle[0];
    v15 = hTargetProcessHandle;
    CurrentProcess = GetCurrentProcess();
    if ( !DuplicateHandle(CurrentProcess, v14, v15, &TargetHandle, 1u, 0, 9u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xD3,
                    (unsigned int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                    v17);
      goto LABEL_59;
    }
    v18 = *v65;
    v56 = *(_OWORD *)((char *)this + 180);
    LastError = (*(__int64 (__fastcall **)(__int64 *, __int128 *, HANDLE))(v18 + 64))(v65, &v56, TargetHandle);
    DuplicateHandle(hTargetProcessHandle, TargetHandle, hTargetProcessHandle, 0LL, 0, 0, 1u);
    if ( LastError < 0 )
    {
      v10 = (unsigned int)LastError;
      v11 = 225LL;
      goto LABEL_17;
    }
    v63 = 0;
    v58 = 0LL;
    v50 = 0LL;
    v19 = (char *)this + 248;
    v20 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<IComponentSitePrivate>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 31,
            &v50);
    LastError = v20;
    if ( v20 < 0 )
    {
      v21 = 232LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v20);
LABEL_58:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
LABEL_59:
      v45 = (char *)hTargetProcessHandle;
      hTargetProcessHandle = 0LL;
      if ( (unsigned __int64)(v45 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v45);
      goto LABEL_61;
    }
    v20 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v50 + 48LL))(v50, &v63);
    LastError = v20;
    if ( v20 < 0 )
    {
      v21 = 233LL;
      goto LABEL_24;
    }
    v20 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v50 + 56LL))(v50, &v58);
    LastError = v20;
    if ( v20 < 0 )
    {
      v21 = 234LL;
      goto LABEL_24;
    }
    *(_QWORD *)v59 = 0LL;
    v55[0] = 0LL;
    v22 = (__int64)v65;
    v23 = *(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, __int64, int *, __int64 *))(*v65 + 72);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v55);
    v56 = *(_OWORD *)((char *)this + 180);
    v24 = v23(v22, &v56, v63, v58, v59, v55);
    LastError = v24;
    if ( v24 < 0 )
    {
      v25 = 239LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v24);
LABEL_57:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v55);
      goto LABEL_58;
    }
    v26 = *v52;
    v56 = *(_OWORD *)((char *)this + 180);
    v24 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD))(v26 + 80))(v52, &v56, *(_QWORD *)v59);
    LastError = v24;
    if ( v24 < 0 )
    {
      v25 = 240LL;
      goto LABEL_29;
    }
    v54 = 0LL;
    v27 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<Windows::Foundation::Private::IComponentSite>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 31,
            &v54);
    LastError = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF3,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v27);
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
      goto LABEL_57;
    }
    v49 = 0LL;
    v28 = v54;
    v29 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v54 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    v30 = v29(v28, &v49);
    LastError = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF7,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v30);
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      goto LABEL_56;
    }
    v48 = 0LL;
    v31 = *(_QWORD *)v19;
    v32 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(**(_QWORD **)v19
                                                                                                  + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v33 = v32(v31, &v48);
    LastError = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFA,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v33);
LABEL_54:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      goto LABEL_55;
    }
    v47 = 0LL;
    v34 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v48;
    v35 = **v48;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    v36 = v35(v34, &GUID_33f8a013_5341_40c9_86ca_273ac031c7f6, &v47);
    LastError = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFD,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v36);
LABEL_53:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
      goto LABEL_54;
    }
    v66 = 0LL;
    v37 = v47;
    v38 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, char *)))(*(_QWORD *)v47 + 24LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v66);
    v39 = v38(v37, &v66);
    LastError = v39;
    if ( v39 < 0 )
    {
      v40 = 256LL;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v40,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v39);
LABEL_52:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v66);
      goto LABEL_53;
    }
    v41 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v66;
    v42 = **v66;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 42);
    v39 = v42(v41, &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3, (char *)this + 336);
    LastError = v39;
    if ( v39 < 0 )
    {
      v40 = 257LL;
      goto LABEL_44;
    }
    v39 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 27) + 128LL))(
            *((_QWORD *)this + 27),
            *((_QWORD *)this + 42),
            1LL);
    LastError = v39;
    if ( v39 < 0 )
    {
      v40 = 258LL;
      goto LABEL_44;
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 32) + 24LL))(*((_QWORD *)this + 32));
    v53 = 0LL;
    v43 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 46,
            &v53);
    LastError = v43;
    if ( v43 >= 0 )
    {
      v43 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v53 + 40LL))(v53, v49);
      LastError = v43;
      if ( v43 >= 0 )
      {
        *((_BYTE *)this + 200) = 1;
        LastError = 0;
        goto LABEL_51;
      }
      v44 = 266LL;
    }
    else
    {
      v44 = 265LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v44,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v43);
LABEL_51:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
    goto LABEL_52;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB8,
    (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)0x8000FFFFLL);
LABEL_64:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v60);
  return (unsigned int)LastError;
}
