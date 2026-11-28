/*
 * XREFs of ?_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z @ 0x180293164
 * Callers:
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x180293084 (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     MakeMultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a___ @ 0x180291214 (MakeMultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a___.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall InputGlobalToolHandler::_BringUpMultitaskView(InputGlobalToolHandler *this, char a2, bool *a3)
{
  LPVOID *ppv; // r14
  HRESULT Instance; // eax
  unsigned int MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a; // ebx
  __int64 v10; // rdi
  char *v11; // r15
  LPVOID v12; // rdi
  __int64 (__fastcall *v13)(LPVOID, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rbx
  int v14; // eax
  __int64 v15; // rdx
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v17)(_QWORD, GUID *, char *); // rdi
  LPVOID v18; // rdi
  __int64 (__fastcall *v19)(LPVOID, SID *, GUID *, char *); // rbx
  LPVOID v20; // rdi
  __int64 (__fastcall *v21)(LPVOID, GUID *, GUID *, char *); // rbx
  __int64 (__fastcall *v22)(__int64, _QWORD, GUID *, GUID *, int *); // rbx
  int v23; // eax
  __int64 v24; // rdi
  unsigned int (__fastcall *v25)(__int64, __int64 *); // rbx
  __int64 v26; // rdi
  __int64 (__fastcall *v27)(__int64, __int64 *); // rbx
  int v28; // eax
  __int64 v29; // rdx
  int v30; // ecx
  int v31; // eax
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, _QWORD, GUID *, __int64 *); // rdi
  unsigned __int64 v34; // r9
  __int64 v35; // rdx
  int v36; // eax
  LPVOID v37; // rdi
  __int64 (__fastcall *v38)(LPVOID, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rbx
  __int64 v39; // [rsp+30h] [rbp-20h] BYREF
  __int64 v40; // [rsp+38h] [rbp-18h] BYREF
  __int64 v41; // [rsp+40h] [rbp-10h] BYREF
  int v42[2]; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 (__fastcall ***v44)(_QWORD, GUID *, char *); // [rsp+90h] [rbp+40h] BYREF
  __int64 *v45; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v46; // [rsp+A8h] [rbp+58h] BYREF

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
  if ( a2 )
  {
    if ( !*((_QWORD *)this + 23)
      || (v10 = *((_QWORD *)this + 24)) == 0
      || (v11 = (char *)this + 200, !*((_QWORD *)this + 25)) )
    {
      v44 = 0LL;
      v12 = *ppv;
      v13 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)*ppv + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
      v14 = v13(
              v12,
              &SID_MultitaskingViewServiceProvider,
              &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
              (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v44);
      MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v14;
      if ( v14 < 0 )
      {
        v15 = 976LL;
LABEL_49:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
        return MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a;
      }
      v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v44;
      v17 = **v44;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
      v14 = v17(v16, &GUID_b8445672_ee65_4e59_b5ef_fd73ca6b61e2, (char *)this + 184);
      MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v14;
      if ( v14 < 0 )
      {
        v15 = 979LL;
        goto LABEL_49;
      }
      v18 = *ppv;
      v19 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)*ppv + 24LL);
      v45 = (__int64 *)((char *)this + 192);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 24);
      v14 = v19(v18, &SID_IImmersiveMonitorService, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, (char *)this + 192);
      MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v14;
      if ( v14 < 0 )
      {
        v15 = 981LL;
        goto LABEL_49;
      }
      v20 = *ppv;
      v21 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, char *))(*(_QWORD *)*ppv + 24LL);
      v11 = (char *)this + 200;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 25);
      v14 = v21(
              v20,
              &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
              &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
              (char *)this + 200);
      MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v14;
      if ( v14 < 0 )
      {
        v15 = 983LL;
        goto LABEL_49;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
      v10 = *v45;
    }
    *(_QWORD *)v42 = 0LL;
    v22 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, int *))(*(_QWORD *)v10 + 72LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v42);
    v23 = v22(v10, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v42);
    MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3DC,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)v23);
LABEL_43:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v42);
      return MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a;
    }
    v46 = 0LL;
    v24 = *(_QWORD *)v11;
    v25 = *(unsigned int (__fastcall **)(__int64, __int64 *))(**(_QWORD **)v11 + 72LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
    if ( v25(v24, &v46) )
    {
      v39 = 0LL;
      v26 = *(_QWORD *)v11;
      v27 = *(__int64 (__fastcall **)(__int64, __int64 *))(**(_QWORD **)v11 + 24LL);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v39);
      v28 = v27(v26, &v39);
      MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v28;
      if ( v28 < 0 )
      {
        v29 = 996LL;
LABEL_38:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)v28);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v39);
LABEL_42:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
        goto LABEL_43;
      }
      LODWORD(v44) = 0;
      v28 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, char *)))(*(_QWORD *)v39 + 24LL))(
              v39,
              &v44);
      MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v28;
      if ( v28 < 0 )
      {
        v29 = 999LL;
        goto LABEL_38;
      }
      v30 = 0;
      LODWORD(v45) = 0;
      v31 = (int)v44;
      if ( (_DWORD)v44 )
      {
        while ( !v30 )
        {
          LODWORD(v44) = v31 - 1;
          v32 = v39;
          v33 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v39 + 32LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
          v28 = v33(v32, (unsigned int)v44, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v46);
          MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v28;
          if ( v28 < 0 )
          {
            v29 = 1006LL;
            goto LABEL_38;
          }
          v28 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v46 + 216LL))(v46, &v45);
          MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v28;
          if ( v28 < 0 )
          {
            v29 = 1007LL;
            goto LABEL_38;
          }
          v31 = (int)v44;
          if ( !(_DWORD)v44 )
          {
            if ( (_DWORD)v45 )
              break;
            goto LABEL_32;
          }
          v30 = (int)v45;
        }
      }
      else
      {
LABEL_32:
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          "na",
          0x3F4u,
          "_BringUpMultitaskView: No views can be shown in switchers");
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v39);
    }
    v41 = 0LL;
    v39 = *(_QWORD *)v42;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v39);
    v40 = v46;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = MakeMultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a_(
                                                                              &v41,
                                                                              (__int64)&v39);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v39);
    if ( (MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a & 0x80000000) != 0 )
    {
      v34 = MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a;
      v35 = 1024LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v35,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      goto LABEL_42;
    }
    v36 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 23) + 24LL))(
            *((_QWORD *)this + 23),
            v41,
            1LL);
    MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v36;
    if ( v36 < 0 )
    {
      v34 = (unsigned int)v36;
      v35 = 1026LL;
      goto LABEL_41;
    }
    *a3 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v42);
  }
  else
  {
    v44 = 0LL;
    v37 = *ppv;
    v38 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)*ppv + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    v14 = v38(
            v37,
            &SID_AllUpView,
            &GUID_e053969d_e07d_482d_ae3b_17d1f01bf1ad,
            (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v44);
    MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v14;
    if ( v14 < 0 )
    {
      v15 = 1032LL;
      goto LABEL_49;
    }
    v14 = (*v44)[3](v44, 0LL, 0LL);
    MultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a = v14;
    if ( v14 < 0 )
    {
      v15 = 1033LL;
      goto LABEL_49;
    }
    *a3 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  }
  return 0LL;
}
