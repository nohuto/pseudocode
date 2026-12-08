/*
 * XREFs of ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SetViewPosition@CImmersiveAppTelemetry@@QEAA@XZ
 *     ?_AddGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@V?$CSimpleArrayStandardCompareHelper@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@V?$CSimpleArrayStandardMergeHelper@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@@@QEAAJ_K0@Z
 *     ?_PersistFlagsToPresentationLayer@CloakType@CImmersiveApp@@AEAAXPEAUIApplicationPresentationLayer@@@Z
 *     ?_SetPos_ChromeChange@CImmersiveApp@@AEAAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@PEAUIApplicationViewTitlebarConfiguration@@PEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z
 *     ?_SetPos_HideApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@W4PROCESS_HIDE_OPTION_HOW@1@@Z
 *     ?_SetPos_ShowApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@_N@Z
 *     ?_UpdateApplication@CImmersiveApp@@AEAA?AW4UPDATE_APP_RESULT@1@PEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@@Z
 *     ?_ValidateApplicationState@CImmersiveApp@@AEBAJW4ValidateApplicationStateOption@1@@Z
 *     ?CanRemoveGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?ComputePAW@@YA?AW4POSITION_APP_WINDOWS@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4SET_IMM_APP_POS@@_N222@Z
 *     ?HideFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsApplicationWindowGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?IsApplicationWindowVisible@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?IsOverrideImmuneApplication@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveApplicationInternal@@@Z
 *     ?IsReportingEnabled@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationInternal@@@Z
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?RemoveSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_N@Z
 *     ?SendVisibilityChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_J@Z
 *     ?ShowSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0331_0001@@W4GHOST_STATUS@@@Z
 *     ?StartActivity@SetViewPosition@CImmersiveAppTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveApp::SetViewPosition(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        struct IApplicationViewTitlebarConfiguration *a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        struct APPLICATION_FRAME_CHROME_CHANGE_DATA *a8,
        unsigned int a9,
        int a10)
{
  unsigned int v13; // esi
  __int64 *v14; // rax
  struct IApplicationViewTitlebarConfiguration *v15; // r15
  struct IApplicationPresentationLayer *v16; // rdx
  unsigned int v17; // r15d
  struct IApplicationPresentationLayer *v18; // rdx
  char v19; // r15
  __int16 v20; // ax
  __int16 v21; // r12
  char v22; // r15
  void (__fastcall *v23)(__int64, __int64 *); // rdi
  __int64 *AddressOf; // rax
  void *v25; // r8
  PSRWLOCK v26; // rdi
  PVOID Ptr; // rdx
  PVOID v28; // rcx
  _DWORD *v29; // rdx
  unsigned int v30; // edi
  bool IsApplicationWindowGhost; // al
  __int64 v32; // rcx
  unsigned int v33; // eax
  __int64 v34; // r12
  int updated; // eax
  void (__fastcall *v36)(__int64, __int64 *); // rbx
  __int64 *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  void (__fastcall *v40)(__int64, __int64 *); // rbx
  __int64 *v41; // rax
  char *v42; // rax
  char v44; // [rsp+30h] [rbp-D0h]
  char v45; // [rsp+30h] [rbp-D0h]
  char v46; // [rsp+30h] [rbp-D0h]
  char v47; // [rsp+31h] [rbp-CFh]
  unsigned __int8 IsApplicationWindowVisible; // [rsp+32h] [rbp-CEh]
  __int64 v49; // [rsp+38h] [rbp-C8h] BYREF
  struct APPLICATION_VIEW_DATA_UPDATE *v50; // [rsp+40h] [rbp-C0h]
  struct IImmersiveMonitor *v51; // [rsp+48h] [rbp-B8h] BYREF
  struct IApplicationViewTitlebarConfiguration *v52; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+58h] [rbp-A8h] BYREF
  volatile int *v54; // [rsp+60h] [rbp-A0h] BYREF
  struct APPLICATION_FRAME_CHROME_CHANGE_DATA *v55; // [rsp+68h] [rbp-98h]
  __int128 v56; // [rsp+90h] [rbp-70h] BYREF
  __int128 v57; // [rsp+A0h] [rbp-60h]
  __int128 v58; // [rsp+B0h] [rbp-50h]
  _OWORD v59[2]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v60[12]; // [rsp+E0h] [rbp-20h]
  volatile signed __int32 *v61[40]; // [rsp+120h] [rbp+20h] BYREF

  v49 = a2;
  v55 = a8;
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v61,
    (__int64)"SetViewPosition");
  v61[0] = (volatile signed __int32 *)&CImmersiveAppTelemetry::SetViewPosition::`vftable';
  CImmersiveAppTelemetry::SetViewPosition::StartActivity(
    (CImmersiveAppTelemetry::SetViewPosition *)v61,
    *(const unsigned __int16 **)(a1 + 472));
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v13 = 0;
  if ( a3 )
  {
    v56 = *a3;
    v57 = a3[1];
    v58 = a3[2];
  }
  v50 = (struct APPLICATION_VIEW_DATA_UPDATE *)((unsigned __int64)&v56 & -(__int64)(a3 != 0LL));
  if ( (*(int (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)a1 + 344LL))(a1, v59) >= 0 )
  {
    if ( a3 )
    {
      DWORD2(v56) = DWORD2(v59[0]);
      *(_QWORD *)((char *)&v58 + 4) = *(_QWORD *)&v60[4];
      v50 = (struct APPLICATION_VIEW_DATA_UPDATE *)((unsigned __int64)&v56 & -(__int64)(a3 != 0LL));
    }
    else
    {
      v56 = v59[0];
      v57 = v59[1];
      *(_QWORD *)&v58 = *(_QWORD *)v60;
      DWORD2(v58) = *(_DWORD *)&v60[8];
      v50 = (struct APPLICATION_VIEW_DATA_UPDATE *)&v56;
    }
  }
  if ( (a5 & 0xFFFFF000) != 0
    || (a5 & 0x48) == 0x48
    || (LODWORD(v51) = a5 & 0x600, (_DWORD)v51 == 1536)
    || (a5 & 0x180) == 0x180
    || a9 && ((a9 - 1LL) & a9) != 0
    || (a5 & 0x800) != 0 && (a5 & 2) == 0 )
  {
    v13 = -2147024809;
    goto LABEL_107;
  }
  if ( (int)CImmersiveApp::_ValidateApplicationState(a1 - 112, 0) >= 0 || (v44 = 1, (a5 & 3) == 0) )
  {
    v44 = 0;
  }
  v52 = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v52);
  if ( !a4 && (a5 & 0x780) != 0 )
  {
    v14 = Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>((__int64 *)&v54);
    v15 = (struct IApplicationViewTitlebarConfiguration *)*v14;
    *v14 = 0LL;
    v53 = 0LL;
    a4 = v15;
    v52 = v15;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
    Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration>::InternalRelease(&v54);
    if ( v15 )
    {
      if ( (a5 & 0x180) != 0 )
      {
        (*(void (__fastcall **)(struct IApplicationViewTitlebarConfiguration *, _QWORD))(*(_QWORD *)v15 + 24LL))(
          v15,
          (a5 >> 7) & 1);
      }
      if ( (_DWORD)v51 )
      {
        (*(void (__fastcall **)(struct IApplicationViewTitlebarConfiguration *, __int64, _QWORD))(*(_QWORD *)v15 + 40LL))(
          v15,
          1LL,
          (a5 >> 9) & 1);
      }
    }
  }
  if ( a9 == 2 || !v44 )
  {
    if ( (a5 & 1) != 0 )
    {
      v16 = *(struct IApplicationPresentationLayer **)(a1 + 328);
      *(_DWORD *)(a1 + 512) &= ~a9;
      CImmersiveApp::CloakType::_PersistFlagsToPresentationLayer((LPCWSTR *)(a1 + 512), v16);
      v17 = a5 & 2;
    }
    else
    {
      v17 = a5 & 2;
      if ( (a5 & 2) != 0 )
      {
        v18 = *(struct IApplicationPresentationLayer **)(a1 + 328);
        *(_DWORD *)(a1 + 512) |= a9;
        CImmersiveApp::CloakType::_PersistFlagsToPresentationLayer((LPCWSTR *)(a1 + 512), v18);
      }
    }
    if ( !v44 )
    {
      IsApplicationWindowVisible = CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowVisible((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176));
      if ( IsApplicationWindowVisible || !v17 || (v47 = 1, !a9) )
      {
        v47 = 0;
      }
      if ( a6 != 1
        || (v45 = 1,
            CReportWindowVisibilityChange::IsOverrideImmuneApplication(
              (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
              (struct IUnknown *)(a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 112) >> 64)))) )
      {
        v45 = 0;
      }
      if ( *(_DWORD *)(a1 + 732) != *(_DWORD *)(a1 + 716)
        || *(_DWORD *)(a1 + 736) != *(_DWORD *)(a1 + 720)
        || *(_DWORD *)(a1 + 740) != *(_DWORD *)(a1 + 724)
        || *(_DWORD *)(a1 + 744) != *(_DWORD *)(a1 + 728)
        || *(_DWORD *)(a1 + 764) != *(_DWORD *)(a1 + 748)
        || *(_DWORD *)(a1 + 768) != *(_DWORD *)(a1 + 752)
        || *(_DWORD *)(a1 + 772) != *(_DWORD *)(a1 + 756)
        || (v19 = 0, *(_DWORD *)(a1 + 776) != *(_DWORD *)(a1 + 760)) )
      {
        v19 = 1;
      }
      *(_QWORD *)(a1 + 732) = *(_QWORD *)(a1 + 716);
      *(_QWORD *)(a1 + 740) = *(_QWORD *)(a1 + 724);
      *(_QWORD *)(a1 + 764) = *(_QWORD *)(a1 + 748);
      *(_QWORD *)(a1 + 772) = *(_QWORD *)(a1 + 756);
      if ( v19 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 328) + 296LL))(*(_QWORD *)(a1 + 328));
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 328) + 304LL))(
          *(_QWORD *)(a1 + 328),
          *(_QWORD *)(a1 + 748),
          *(_QWORD *)(a1 + 756));
      }
      v20 = a5 & (IsApplicationWindowVisible - 3);
      if ( ((unsigned __int8)a5 & (unsigned __int8)(IsApplicationWindowVisible - 3) & 1) != 0 && *(_DWORD *)(a1 + 512) )
      {
        v20 &= ~1u;
      }
      if ( IsApplicationWindowVisible )
      {
        if ( (v20 & 2) == 0 )
        {
          goto LABEL_58;
        }
      }
      else if ( (v20 & 1) != 0 )
      {
LABEL_58:
        v20 &= 0xFFF3u;
      }
      v21 = v20 & 0xFFFB;
      if ( !v45 )
      {
        v21 = v20;
      }
      v22 = ComputePAW((__int64)v50, v21, v49 != 0, IsApplicationWindowVisible, v45, v19);
      v51 = 0LL;
      v23 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 464LL);
      AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v51);
      v23(a1, AddressOf);
      if ( (v22 & 1) == 0
        || CReportWindowVisibilityChange::IsReportingEnabled(
             (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
             (struct IUnknown *)v51,
             (struct IUnknown *)(a1 & -(__int64)(a1 != 112))) )
      {
        v46 = 0;
      }
      else
      {
        v46 = 1;
        v26 = CApplicationManagerUtility::g_pIAMGlobals;
        Ptr = CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
        if ( Ptr != CApplicationManagerUtility::g_pIAMGlobals[4].Ptr
          || (int)CTSimpleArray<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE,4294967294,CTPolicyCoTaskMem<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>,CSimpleArrayStandardCompareHelper<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>,CSimpleArrayStandardMergeHelper<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>>::_EnsureCapacity(
                    (__int64)&CApplicationManagerUtility::g_pIAMGlobals[1],
                    (unsigned __int64)Ptr + 1,
                    v25) >= 0 )
        {
          v28 = v26[2].Ptr;
          v26[2].Ptr = (char *)v28 + 1;
          v29 = (char *)v26[1].Ptr + 4 * (_QWORD)v28;
          if ( v29 )
          {
            *v29 = 1;
          }
        }
      }
      if ( *(_QWORD *)(a1 + 352) && (v21 & 1) != 0 )
      {
        v30 = 0;
        if ( a6 == 1
          && !CReportWindowVisibilityChange::IsOverrideImmuneApplication(
                (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
                (struct IUnknown *)(a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 112) >> 64))) )
        {
          v30 = 2;
        }
        IsApplicationWindowGhost = CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowGhost((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176));
        v32 = a1 + 176;
        if ( IsApplicationWindowGhost )
        {
          CImmersiveApp::CImmersiveWindowCollection::_AddGhostStatus(v32, v30);
        }
        else
        {
          CImmersiveApp::CImmersiveWindowCollection::ShowSystemVisual(v32, 0LL, v30);
        }
      }
      CImmersiveApp::_SetPos_ChromeChange((CImmersiveApp *)(a1 - 112), v55, a4, v50);
      if ( (v21 & 3) != 0 )
      {
        if ( (v21 & 1) != 0 )
        {
          CImmersiveApp::_SetPos_ShowApplication(a1 - 112, v49, v50, v22, v46);
        }
        else
        {
          v33 = 0;
          if ( (v21 & 4) != 0 )
          {
            v33 = (v46 != 0) + 1;
          }
          CImmersiveApp::_SetPos_HideApplication(a1 - 112, v49, v50, v22, v33);
        }
        v22 = 0;
      }
      if ( v47 && *(_BYTE *)(a1 + 376) )
      {
        *(_BYTE *)(a1 + 376) = 0;
        CImmersiveApp::CImmersiveWindowCollection::HideFrame((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176));
      }
      if ( (v21 & 0x800) != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 600LL))(a1, 0LL);
      }
      v34 = v49;
      if ( (v22 & 3) != 0 )
      {
        updated = CImmersiveApp::_UpdateApplication(a1 - 112, v49, v50, v22);
        if ( v46 )
        {
          if ( updated == 1 )
          {
            v49 = 0LL;
            v36 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 464LL);
            v37 = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf(&v49);
            v36(a1, v37);
            CImmersiveApp::CImmersiveWindowCollection::SendVisibilityChanged(
              (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176),
              9LL);
            CImmersiveApp::CImmersiveWindowCollection::SendVisibilityChanged(
              (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176),
              10LL);
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v49);
          }
        }
      }
      if ( (v22 & 8) != 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 328) + 112LL))(*(_QWORD *)(a1 + 328), v34);
      }
      if ( a10 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 328) + 256LL))(*(_QWORD *)(a1 + 328));
      }
      if ( (*(_BYTE *)(a1 + 464) & 1) != 0
        && CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowGhost((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176))
        && CImmersiveApp::CImmersiveWindowCollection::CanRemoveGhost(
             (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176),
             v38,
             v39) )
      {
        CImmersiveApp::CImmersiveWindowCollection::RemoveSystemVisual((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176));
      }
      if ( v46 )
      {
        v49 = 0LL;
        v40 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 464LL);
        v41 = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf(&v49);
        v40(a1, v41);
        v42 = (char *)CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
        if ( v42 )
        {
          CApplicationManagerUtility::g_pIAMGlobals[2].Ptr = v42 - 1;
        }
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v49);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v51);
      goto LABEL_105;
    }
  }
  v13 = -2147019873;
LABEL_105:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v52);
LABEL_107:
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v61, v13);
  CImmersiveAppTelemetry::SetViewPosition::~SetViewPosition(v61);
  return v13;
}
