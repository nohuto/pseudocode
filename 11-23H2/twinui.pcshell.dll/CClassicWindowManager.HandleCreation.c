/*
 * XREFs of ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@W4ClassicWindowCreationOptions@@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FindEx@VCClassicWindowFinderByHWND@@@?$CTSimpleFixedArray@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@@@QEBAJAEBVCClassicWindowFinderByHWND@@AEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEA_K_K@Z
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAA_NXZ
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?AddApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4ClassicWindowCreationOptions@@@Z
 *     ?GetClassicWindowOwner@CClassicWindowManager@@AEAA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUHWND__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsWindowPseudoTrayAfterChange@CClassicWindowManager@@AEAA_NPEAUIClassicWindow@@W4WindowChangeFlags@@@Z
 *     ?RemoveApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z
 *     ?s_CreateInstance@CClassicWindow@@SAJPEAUHWND__@@PEAUIClassicWindow@@PEAUIImmersiveMonitor@@W4CLASSIC_WINDOW_STATE@@PEAPEAU3@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CClassicWindowManager::ForEachWindow__lambda_9464cc021c09e3331999e98539241978___
 *     CClassicWindowManager::ForEachWindow__lambda_b77fcfdbe22bcc933e61e7bed288adf6___
 */

// Hidden C++ exception states: #wind=5
bool __fastcall CClassicWindowManager::HandleCreation(
        _QWORD *a1,
        HWND a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        unsigned int a7)
{
  CClassicWindowManager *v10; // r15
  int v11; // ebx
  int v12; // ebx
  int v13; // esi
  int v14; // esi
  __int64 *ClassicWindowOwner; // rax
  char v16; // di
  __int64 v17; // rbx
  int v18; // edi
  __int64 v19; // rdx
  __int64 v20; // r8
  int *v21; // r9
  int v22; // edi
  int Instance; // eax
  __int64 v24; // rdx
  volatile signed __int32 *v25; // rcx
  __int64 v26; // r8
  int *v27; // r9
  int v28; // r14d
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 *v31; // rcx
  __int64 v33; // rdi
  __int64 v34; // rcx
  CApplicationManagerUtility *v35; // rax
  HWND v36; // rdx
  struct IClassicWindow *v37; // rbx
  int v38; // edi
  __int64 v39; // rdx
  __int64 v40; // r8
  int *v41; // r9
  __int64 v42; // rdx
  __int64 v43; // r8
  int *v44; // r9
  int v45; // esi
  unsigned int v46; // r8d
  int v47; // r8d
  __int64 v48; // rdi
  int v49; // edi
  __int64 v50; // rdx
  __int64 v51; // r8
  int *v52; // r9
  int v53; // eax
  __int64 v54; // [rsp+20h] [rbp-60h]
  __int64 v55; // [rsp+20h] [rbp-60h]
  _QWORD v56[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v57[2]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v58[2]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v59[2]; // [rsp+60h] [rbp-20h] BYREF
  _QWORD v60[2]; // [rsp+70h] [rbp-10h] BYREF
  struct IClassicWindow *v61; // [rsp+C0h] [rbp+40h] BYREF
  struct IClassicWindow *v62; // [rsp+C8h] [rbp+48h] BYREF

  v10 = (CClassicWindowManager *)(a1 - 9);
  v59[0] = a1 + 14;
  v62 = (struct IClassicWindow *)a2;
  v61 = 0LL;
  v11 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IClassicWindow>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IClassicWindow>>>::FindEx<CClassicWindowFinderByHWND>(
          a1 + 15,
          &v62,
          (__int64 *)&v61,
          v56,
          v54);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v61);
  if ( v11 >= 0 )
  {
    v33 = v56[0];
    v34 = *(_QWORD *)(a1[15] + 8LL * v56[0]);
    v35 = (CApplicationManagerUtility *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v34 + 24LL))(v34);
    if ( CApplicationManagerUtility::IsValidWindow(v35, v36) )
    {
      v28 = -2147024713;
      v37 = *(struct IClassicWindow **)(a1[15] + 8 * v33);
      v61 = v37;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v61);
      v38 = 0;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::__private_IsEnabled(
                              `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
                              v39,
                              v40,
                              v41) )
      {
        v38 = (a7 & 1) << 13;
      }
      if ( a4 )
      {
        v45 = a4 - 1;
        if ( v45 )
        {
          if ( v45 == 1 )
          {
            CClassicWindowManager::_ChangeWindowType(v10, v37, v38 | 8);
          }
        }
        else
        {
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::__private_IsEnabled(
                                  `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
                                  v42,
                                  v43,
                                  v44) )
          {
            v46 = v38 | 4;
          }
          else
          {
            v46 = 4;
          }
          if ( (CClassicWindowManager::_ChangeWindowType(v10, v37, v46) & 4) != 0 )
          {
            v56[0] = v10;
            v62 = v37;
            v59[0] = &v62;
            v59[1] = v56;
            CClassicWindowManager::ForEachWindow__lambda_b77fcfdbe22bcc933e61e7bed288adf6___((__int64)v10, (__int64)v59);
          }
        }
      }
      else
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::__private_IsEnabled(
                                `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
                                v42,
                                v43,
                                v44) )
        {
          v47 = v38 | 9;
        }
        else
        {
          v47 = 9;
        }
        CClassicWindowManager::_CheckPseudoTrayAndChangeWindowType(v10, v37, v47);
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::__private_IsEnabled(
                              `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
                              v42,
                              v43,
                              v44)
        && a7 )
      {
        (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v37 + 200LL))(v37);
      }
      v31 = (__int64 *)&v61;
      goto LABEL_30;
    }
  }
  v12 = 0;
  if ( !a4 )
  {
    v12 = 4;
    goto LABEL_7;
  }
  v13 = a4 - 1;
  if ( v13 )
  {
    if ( v13 != 1 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    v12 = 1;
  }
  if ( GetWindow(a2, 4u) )
  {
    v12 |= 4u;
  }
LABEL_7:
  v14 = v12 | 8;
  if ( !(unsigned int)GetPropW(a2, L"ITaskList_Deleted") )
  {
    v14 = v12;
  }
  if ( (v14 & 4) == 0 )
  {
    v61 = 0LL;
    ClassicWindowOwner = (__int64 *)&v61;
    v16 = 2;
    v56[0] = 0LL;
LABEL_12:
    v17 = *ClassicWindowOwner;
    v56[0] = *ClassicWindowOwner;
    *ClassicWindowOwner = 0LL;
    goto LABEL_13;
  }
  ClassicWindowOwner = CClassicWindowManager::GetClassicWindowOwner(v10, v57, a2);
  v17 = 0LL;
  v56[0] = 0LL;
  v16 = 1;
  if ( v56 != ClassicWindowOwner )
  {
    goto LABEL_12;
  }
LABEL_13:
  if ( (v16 & 2) != 0 )
  {
    v16 &= ~2u;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v61);
  }
  if ( (v16 & 1) != 0 )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v57);
  }
  v62 = 0LL;
  v57[0] = (__int64)a2;
  v61 = 0LL;
  v18 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IClassicWindow>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IClassicWindow>>>::FindEx<CClassicWindowFinderByHWND>(
          a1 + 20,
          v57,
          (__int64 *)&v61,
          v58,
          v55);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v61);
  if ( v18 >= 0 )
  {
    v48 = v58[0];
    Microsoft::WRL::ComPtr<IAppLayout>::operator=((__int64 *)&v62, (__int64 *)(a1[20] + 8LL * v58[0]));
    (*(void (__fastcall **)(_QWORD *, __int64))(a1[19] + 16LL))(a1 + 19, v48);
    v49 = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::__private_IsEnabled(
                            `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
                            v50,
                            v51,
                            v52) )
    {
      v53 = (*(__int64 (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v62 + 216LL))(v62);
      v49 = 16 * ((a7 | v53) & 1);
    }
    Instance = (*(__int64 (__fastcall **)(struct IClassicWindow *, __int64, __int64, _QWORD))(*(_QWORD *)v62 + 32LL))(
                 v62,
                 v17,
                 a5,
                 v49 | (unsigned int)v14);
  }
  else
  {
    v22 = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::__private_IsEnabled(
                            `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
                            v19,
                            v20,
                            v21) )
    {
      v22 = 16 * (a7 & 1);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v62);
    Instance = CClassicWindow::s_CreateInstance(
                 (__int64)a2,
                 v17,
                 a5,
                 v22 | (unsigned int)v14,
                 (volatile signed __int32 *)&v62);
  }
  v28 = Instance;
  if ( Instance < 0 )
  {
    goto LABEL_57;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::__private_IsEnabled(
                          `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
                          v24,
                          v26,
                          v27) )
  {
    (*(void (__fastcall **)(struct IClassicWindow *, _QWORD))(*(_QWORD *)v62 + 200LL))(v62, a7);
  }
  v61 = v62;
  v57[0] = (__int64)&v61;
  v57[1] = (__int64)v10;
  v58[0] = v17;
  v60[0] = v58;
  v60[1] = v57;
  CClassicWindowManager::ForEachWindow__lambda_9464cc021c09e3331999e98539241978___((__int64)v10, (__int64)v60);
  if ( CClassicWindowManager::IsWindowPseudoTrayAfterChange(v29, (__int64)v62, 0) )
  {
    (*(void (__fastcall **)(struct IClassicWindow *, __int64))(*(_QWORD *)v62 + 112LL))(v62, 32LL);
  }
  v28 = (*(__int64 (__fastcall **)(_QWORD, struct IClassicWindow **))(*(_QWORD *)v59[0] + 8LL))(v59[0], &v62);
  if ( v28 < 0 )
  {
LABEL_57:
    if ( v62 )
    {
      CClassicWindowManager::RemoveApplicationView(v25, (__int64)v62, 0);
    }
  }
  else if ( (*(unsigned __int8 (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v62 + 120LL))(v62) )
  {
    CClassicWindowManager::AddApplicationView(v30, (__int64)v62, a6);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v62);
  v31 = v56;
LABEL_30:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v31);
  return v28 >= 0;
}
