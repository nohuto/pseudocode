/*
 * XREFs of ?LaunchGameBar@GamingOverlayExperienceManager@@AEAAJPEBGW4_BCASTDVR_COMMAND@@@Z
 * Callers:
 *     ?OnMessage@GamingOverlayExperienceManager@@UEAAJI_K_J@Z
 *     ?SendGamepadCommand@GamingOverlayExperienceManager@@AEAAXW4SystemButtons@Gaming@Internal@Windows@@W4ButtonPressType@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UILauncherStatics@System@Windows@@@?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GameBarSupportsDirectUriActivation@GamingOverlayExperienceManager@@AEAA_NXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?LaunchGameBarLegacy@GamingOverlayExperienceManager@@AEAAJW4_BCASTDVR_COMMAND@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall GamingOverlayExperienceManager::LaunchGameBar(
        GamingOverlayExperienceManager *a1,
        const WCHAR *a2,
        unsigned int a3)
{
  unsigned int v5; // esi
  __int64 v6; // rbx
  int ActivationFactory; // eax
  char v8; // r15
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, PVOID, char *); // rdi
  HSTRING_HEADER *v11; // rax
  int v12; // eax
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v20; // rax
  int v21; // eax
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, PVOID); // rdi
  HSTRING_HEADER *v26; // rax
  int v27; // eax
  int v28; // ebx
  int v29; // eax
  int v30; // ebx
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *); // rdi
  int v33; // eax
  int v34; // ebx
  char v36[8]; // [rsp+30h] [rbp-69h] BYREF
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-61h] BYREF
  __int64 v38; // [rsp+40h] [rbp-59h] BYREF
  __int64 v39; // [rsp+48h] [rbp-51h] BYREF
  int v40; // [rsp+50h] [rbp-49h]
  __int64 v41; // [rsp+58h] [rbp-41h] BYREF
  __int64 v42; // [rsp+60h] [rbp-39h] BYREF
  __int64 (__fastcall ***v43)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-31h] BYREF
  __int64 v44; // [rsp+70h] [rbp-29h] BYREF
  __int64 v45; // [rsp+78h] [rbp-21h] BYREF
  const WCHAR *v46; // [rsp+80h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-9h] BYREF
  __int64 v48; // [rsp+A8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v46 = a2;
  v5 = 0;
  v40 = 0;
  v39 = 0LL;
  v48 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.PackageFamily",
    0x2Fu,
    0x2Eu);
  v6 = v48;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v39);
  ActivationFactory = RoGetActivationFactory(v6, (__int64)&GUID_86f5b0ee_9560_4d76_a06a_ca4c8bfe4426, (__int64)&v39);
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1665LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_8;
  }
  v8 = 1;
  v36[0] = 1;
  v9 = v39;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, char *))(*(_QWORD *)v39 + 192LL);
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          &hstringHeader,
          (const WCHAR **)&c_GamingOverlayPfn);
  v40 = 1;
  v12 = v10(v9, 0LL, v11[1].Reserved.Reserved1, v36);
  if ( v12 >= 0 )
  {
    if ( !v36[0] )
    {
      goto LABEL_7;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1668LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
  }
  v8 = 0;
LABEL_7:
  if ( v8 )
  {
    goto LABEL_38;
  }
LABEL_8:
  if ( GamingOverlayExperienceManager::GameBarSupportsDirectUriActivation(a1) )
  {
    v38 = 0LL;
    v45 = 0LL;
    v48 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v15 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
            v48,
            &v45);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 1685LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v15);
      v5 = v16;
LABEL_37:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v45);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v38);
      goto LABEL_38;
    }
    v18 = v45;
    v19 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v45 + 48LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v38);
    v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v46);
    v15 = v19(v18, v20[1].Reserved.Reserved1, &v38);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 1686LL;
      goto LABEL_15;
    }
    v37 = 0LL;
    v44 = 0LL;
    v48 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.LauncherOptions",
      0x1Fu,
      0x1Eu);
    v21 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
            v48,
            (__int64 *)&v37);
    v22 = v21;
    if ( v21 >= 0 )
    {
      v21 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v37)[7])(v37, 0LL);
      v22 = v21;
      if ( v21 >= 0 )
      {
        v21 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v37)[9])(v37, 0LL);
        v22 = v21;
        if ( v21 >= 0 )
        {
          v21 = Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
                  &v37,
                  &v44);
          v22 = v21;
          if ( v21 >= 0 )
          {
            v24 = v44;
            v25 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v44 + 56LL);
            v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)&c_GamingOverlayPfn);
            v21 = v25(v24, v26[1].Reserved.Reserved1);
            v22 = v21;
            if ( v21 >= 0 )
            {
              v43 = 0LL;
              v48 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &hstringHeader,
                L"Windows.System.Launcher",
                0x18u,
                0x17u);
              v27 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(
                      v48,
                      (__int64 *)&v43);
              v28 = v27;
              if ( v27 >= 0 )
              {
                v42 = 0LL;
                v29 = Microsoft::WRL::ComPtr<IActivationFactory>::As<Windows::System::ILauncherStatics>(&v43, &v42);
                v30 = v29;
                if ( v29 >= 0 )
                {
                  v41 = 0LL;
                  v31 = v42;
                  v32 = *(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*(_QWORD *)v42 + 72LL);
                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v41);
                  v33 = v32(v31, v38, v37, &v41);
                  v34 = v33;
                  if ( v33 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      1703LL,
                      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                      (const char *)(unsigned int)v33);
                    v5 = v34;
                  }
                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v41);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    1701LL,
                    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                    (const char *)(unsigned int)v29);
                  v5 = v30;
                }
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v42);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  1699LL,
                  (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                  (const char *)(unsigned int)v27);
                v5 = v28;
              }
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v43);
              goto LABEL_36;
            }
            v23 = 1695LL;
          }
          else
          {
            v23 = 1694LL;
          }
        }
        else
        {
          v23 = 1693LL;
        }
      }
      else
      {
        v23 = 1692LL;
      }
    }
    else
    {
      v23 = 1691LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)v21);
    v5 = v22;
LABEL_36:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v44);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v37);
    goto LABEL_37;
  }
  v13 = GamingOverlayExperienceManager::LaunchGameBarLegacy((__int64)a1, a3);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1678LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
    v5 = v14;
  }
LABEL_38:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v39);
  return v5;
}
