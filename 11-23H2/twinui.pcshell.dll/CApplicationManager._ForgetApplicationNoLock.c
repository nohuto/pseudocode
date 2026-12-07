/*
 * XREFs of ?_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetReason@@@Z
 * Callers:
 *     ?_GetLastActiveModernWindowForActivation@CApplicationManager@@AEAAJPEAPEAUHWND__@@@Z
 *     ?_PrepareAppForActivation@CApplicationManager@@AEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAUIImmersiveApplication@@PEAPEAUHWND__@@@Z
 *     ?_RemoveWindowFromGlom@CApplicationManager@@AEAA_NAEBVCTaskWindowFinder@@PEAUIImmersiveApplicationInternal@@W4RemoveWindowReason@1@PEAPEAUITaskWindow@@@Z
 *     ?ForgetAllApplications@CApplicationManager@@UEAAXXZ
 *     ?ForgetApplication@CApplicationManager@@UEAAJPEBG@Z
 *     ?ForgetApplicationByHostId@CApplicationManager@@UEAAJPEBG_K@Z
 *     ?ForgetApplicationsInPackage@CApplicationManager@@UEAAJPEBG@Z
 *     ?TransferAllWindowsBetweenGloms@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@0PEBUTransferWindowOptions@@@Z
 *     ?UnensureApplication@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@@Z
 *     CActivationBasedCollection_Microsoft::WRL::ComPtr_IImmersiveApplicationInternal___::ForEachBackwards__lambda_102eb91890a206a003c0de1a94bbc83e___
 * Callees:
 *     ??$GetAppPosition@VCImmersiveAppFinderByHostId@@@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEBAJAEBVCImmersiveAppFinderByHostId@@_KPEA_K@Z
 *     ?_DeleteApplicationData@CApplicationManager@@AEAAJPEBGAEB_K@Z
 *     ?_RemoveApplication@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@@Z
 *     ?_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@PEAUHWND__@@W4UpdateAppDataReason@1@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_qSdL
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationManager::_ForgetApplicationNoLock(
        CApplicationManager *a1,
        void (__fastcall ***a2)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *),
        unsigned int a3)
{
  void (__fastcall *v6)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *); // rbx
  __int64 v7; // r8
  const unsigned __int16 *v8; // rax
  void (__fastcall *v9)(char *, unsigned __int64 *); // rbx
  void (__fastcall *v10)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *); // rbx
  unsigned int i; // r14d
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, _QWORD, GUID *, unsigned __int64 *); // rdi
  int v15; // ebx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  const wchar_t *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // [rsp+28h] [rbp-38h]
  int v23; // [rsp+30h] [rbp-30h]
  __int64 v24; // [rsp+40h] [rbp-20h] BYREF
  __int64 v25; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 v26; // [rsp+50h] [rbp-10h] BYREF
  CallerIdentity *v27; // [rsp+58h] [rbp-8h] BYREF
  char v28; // [rsp+98h] [rbp+38h] BYREF
  unsigned __int64 v29; // [rsp+A8h] [rbp+48h] BYREF

  (*a2)[19]((struct IImmersiveApplicationInternal *)a2, (GUID *)a3, (CImmersiveAppFinderByApplication *)&v28);
  CApplicationManager::_RemoveApplication(a1, a2);
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v15 = ((__int64 (__fastcall *)(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *)))(*a2)[20])(a2);
    v16 = ((__int64 (__fastcall *)(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *)))(*a2)[3])(a2);
    v23 = a3;
    v22 = v15;
    WPP_SF_qSdL(*((_QWORD *)WPP_GLOBAL_Control + 2), v17, v18, a2, v16, v22, v23);
  }
  v26 = -1LL;
  v25 = 0LL;
  v6 = **a2;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v25);
  if ( ((int (__fastcall *)(_QWORD, GUID *, __int64 *))v6)(a2, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v25) >= 0
    && (*(int (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v25 + 24LL))(v25, &v26) >= 0 )
  {
    v29 = v26;
    if ( (int)CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::GetAppPosition<CImmersiveAppFinderByHostId>(
                (__int64)a1 + 624,
                &v29,
                v7,
                &v27) < 0 )
    {
      v8 = (const unsigned __int16 *)((__int64 (__fastcall *)(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *)))(*a2)[3])(a2);
      CApplicationManager::_DeleteApplicationData(a1, v8, &v26);
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v19 = (const wchar_t *)((__int64 (__fastcall *)(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *)))(*a2)[3])(a2);
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), v20, v21, v19);
      }
    }
  }
  if ( v28 )
  {
    v9 = *(void (__fastcall **)(char *, unsigned __int64 *))(*((_QWORD *)a1 + 88) + 8LL);
    v29 = (unsigned __int64)a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
    v9((char *)a1 + 704, &v29);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v29);
    v24 = 0LL;
    v10 = (*a2)[44];
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v24);
    if ( ((int (__fastcall *)(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *), __int64, GUID *, __int64 *))v10)(
           a2,
           1LL,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &v24) >= 0 )
    {
      v29 = 0LL;
      for ( i = 0; ; ++i )
      {
        v12 = v24;
        v13 = *(int (__fastcall **)(__int64, _QWORD, GUID *, unsigned __int64 *))(*(_QWORD *)v24 + 32LL);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v29);
        if ( v13(v12, i, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v29) < 0 )
        {
          break;
        }
        if ( (*(int (__fastcall **)(unsigned __int64, CallerIdentity **))(*(_QWORD *)v29 + 32LL))(v29, &v27) >= 0 )
        {
          CApplicationManager::_UpdatePerApplicationDataIfNeeded(
            (__int64)a1,
            (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
            v27,
            1);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v29);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v24);
  }
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v25);
}
