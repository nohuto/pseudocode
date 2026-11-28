/*
 * XREFs of ?_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z @ 0x1802AA37C
 * Callers:
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x1802AA29C (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408A0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A5E0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     MakeMultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a___ @ 0x1802A8574 (MakeMultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a___.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall InputGlobalToolHandler::_BringUpMultitaskView(InputGlobalToolHandler *this, char a2, bool *a3)
{
  LPVOID *ppv; // r15
  HRESULT Instance; // eax
  unsigned int MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a; // ebx
  __int64 *v10; // r12
  char *v11; // rsi
  char *v12; // r12
  LPVOID v13; // rdi
  __int64 (__fastcall *v14)(LPVOID, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rbx
  int v15; // eax
  __int64 v16; // rdx
  __int64 (__fastcall ***v17)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v18)(_QWORD, GUID *, __int64 *); // rdi
  LPVOID v19; // rdi
  __int64 (__fastcall *v20)(LPVOID, SID *, GUID *, char *); // rbx
  LPVOID v21; // rdi
  __int64 (__fastcall *v22)(LPVOID, GUID *, GUID *, char *); // rbx
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, _QWORD, GUID *, GUID *, int *); // rbx
  int v25; // eax
  __int64 v26; // rdi
  unsigned int (__fastcall *v27)(__int64, __int64 *); // rbx
  __int64 v28; // rdi
  __int64 (__fastcall *v29)(__int64, __int64 *); // rbx
  int v30; // eax
  __int64 v31; // rdx
  int v32; // ecx
  int v33; // eax
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, _QWORD, GUID *, __int64 *); // rdi
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  int v38; // eax
  LPVOID v39; // rdi
  __int64 (__fastcall *v40)(LPVOID, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rbx
  __int64 v41; // [rsp+30h] [rbp-30h] BYREF
  __int64 v42; // [rsp+38h] [rbp-28h] BYREF
  int v43[2]; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v44; // [rsp+48h] [rbp-18h]
  __int64 v45; // [rsp+50h] [rbp-10h] BYREF
  __int64 v46; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  __int64 (__fastcall ***v48)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp+40h] BYREF
  int v49; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v50; // [rsp+B8h] [rbp+58h] BYREF

  *a3 = 0;
  ppv = (LPVOID *)((char *)this + 176);
  if ( !*((_QWORD *)this + 22) )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 22);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 ppv);
    MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C8,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)Instance);
      return MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a;
    }
  }
  if ( !a2 )
  {
    v48 = 0LL;
    v39 = *ppv;
    v40 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)*ppv + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v15 = v40(
            v39,
            &SID_AllUpView,
            &GUID_e053969d_e07d_482d_ae3b_17d1f01bf1ad,
            (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v48);
    MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v15;
    if ( v15 < 0 )
    {
      v16 = 1032LL;
      goto LABEL_50;
    }
    v15 = (*v48)[3](v48, 0LL, 0LL);
    MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v15;
    if ( v15 < 0 )
    {
      v16 = 1033LL;
      goto LABEL_50;
    }
    *a3 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    return 0LL;
  }
  v10 = (__int64 *)((char *)this + 184);
  v44 = (_QWORD *)((char *)this + 184);
  v11 = (char *)this + 192;
  if ( !*((_QWORD *)this + 23) || !*(_QWORD *)v11 )
    goto LABEL_10;
  v12 = (char *)this + 200;
  if ( !*((_QWORD *)this + 25) )
  {
    v10 = (__int64 *)((char *)this + 184);
LABEL_10:
    v48 = 0LL;
    v13 = *ppv;
    v14 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)*ppv + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v15 = v14(
            v13,
            &SID_MultitaskingViewServiceProvider,
            &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
            (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v48);
    MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v15;
    if ( v15 < 0 )
    {
      v16 = 976LL;
LABEL_50:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      return MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a;
    }
    v17 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v48;
    v18 = **v48;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    v15 = v18(v17, &GUID_b8445672_ee65_4e59_b5ef_fd73ca6b61e2, v10);
    MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v15;
    if ( v15 < 0 )
    {
      v16 = 979LL;
      goto LABEL_50;
    }
    v19 = *ppv;
    v20 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)*ppv + 24LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 24);
    v15 = v20(v19, &SID_IImmersiveMonitorService, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, (char *)this + 192);
    MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v15;
    if ( v15 < 0 )
    {
      v16 = 981LL;
      goto LABEL_50;
    }
    v21 = *ppv;
    v22 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, char *))(*(_QWORD *)*ppv + 24LL);
    v12 = (char *)this + 200;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 25);
    v15 = v22(
            v21,
            &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
            &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
            (char *)this + 200);
    MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v15;
    if ( v15 < 0 )
    {
      v16 = 983LL;
      goto LABEL_50;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  }
  *(_QWORD *)v43 = 0LL;
  v23 = *(_QWORD *)v11;
  v24 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, int *))(**(_QWORD **)v11 + 72LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v43);
  v25 = v24(v23, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v43);
  MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3DC,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)v25);
LABEL_44:
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v43);
    return MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a;
  }
  v50 = 0LL;
  v26 = *(_QWORD *)v12;
  v27 = *(unsigned int (__fastcall **)(__int64, __int64 *))(**(_QWORD **)v12 + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
  if ( v27(v26, &v50) )
  {
    v41 = 0LL;
    v28 = *(_QWORD *)v12;
    v29 = *(__int64 (__fastcall **)(__int64, __int64 *))(**(_QWORD **)v12 + 24LL);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v41);
    v30 = v29(v28, &v41);
    MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v30;
    if ( v30 < 0 )
    {
      v31 = 996LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v31,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)v30);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v41);
LABEL_43:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
      goto LABEL_44;
    }
    LODWORD(v48) = 0;
    v30 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v41 + 24LL))(
            v41,
            &v48);
    MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v30;
    if ( v30 < 0 )
    {
      v31 = 999LL;
      goto LABEL_24;
    }
    v32 = 0;
    v49 = 0;
    v33 = (int)v48;
    if ( (_DWORD)v48 )
    {
      while ( !v32 )
      {
        LODWORD(v48) = v33 - 1;
        v34 = v41;
        v35 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v41 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
        v30 = v35(v34, (unsigned int)v48, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v50);
        MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v30;
        if ( v30 < 0 )
        {
          v31 = 1006LL;
          goto LABEL_24;
        }
        v30 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v50 + 216LL))(v50, &v49);
        MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v30;
        if ( v30 < 0 )
        {
          v31 = 1007LL;
          goto LABEL_24;
        }
        v33 = (int)v48;
        if ( !(_DWORD)v48 )
        {
          if ( v49 )
            break;
          goto LABEL_34;
        }
        v32 = v49;
      }
    }
    else
    {
LABEL_34:
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        0x3F4u,
        "_BringUpMultitaskView: No views can be shown in switchers");
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v41);
  }
  v42 = 0LL;
  v45 = *(_QWORD *)v43;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v45);
  v46 = v50;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v46);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = MakeMultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a_(
                                                                            &v42,
                                                                            (__int64)&v45);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v45);
  if ( (MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a & 0x80000000) != 0 )
  {
    v36 = MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a;
    v37 = 1024LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    goto LABEL_43;
  }
  v38 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v44 + 24LL))(*v44, v42, 1LL);
  MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v38;
  if ( v38 < 0 )
  {
    v36 = (unsigned int)v38;
    v37 = 1026LL;
    goto LABEL_42;
  }
  *a3 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v43);
  return 0LL;
}
