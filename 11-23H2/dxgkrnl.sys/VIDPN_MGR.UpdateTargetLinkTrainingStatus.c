/*
 * XREFs of ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callers:
 *     ?DmmUpdateTargetLinkTrainingState@@YAJPEAXPEAU_DXGK_CONNECTION_CHANGE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?HandleLinkTrainingTimeout@VIDPN_MGR@@QEAAXIEPEAE0@Z
 * Callees:
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?CancelLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXXZ
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMostImportantVidPnPathTargetsFromSource@@YAJPEBVDMMVIDPNTOPOLOGY@@IQEAI@Z
 *     ?GetPathFromTarget@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@I@Z
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?GetTargetLinkTrainingStatus@DMMVIDEOPRESENTTARGET@@QEBA?AW4_DXGK_CONNECTION_STATUS@@PEA_K@Z
 *     ?InvalidateCache@QDC_CACHE@@QEAAX_N@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?RequestAsyncDisplaySwitchCallout@ADAPTER_DISPLAY@@QEAAJPEAU_DXGK_WIN32K_PARAM_DATA@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?SetDriverGammaRamp@DMMVIDPNPRESENTPATH@@QEBAJPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?SetTargetActivated@DMMVIDEOPRESENTTARGET@@QEAAXEE@Z
 *     ?SetVidPnPrimaryTarget@ADAPTER_DISPLAY@@QEAAXII@Z
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?StartLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXE@Z
 */

__int64 __fastcall VIDPN_MGR::UpdateTargetLinkTrainingStatus(
        VIDPN_MGR *this,
        struct _DXGK_CONNECTION_CHANGE *a2,
        unsigned __int8 a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4,
        unsigned __int8 a5)
{
  unsigned __int8 v5; // di
  VIDPN_MGR *v7; // rbx
  unsigned int v8; // esi
  int v9; // edx
  unsigned int v10; // esi
  __int64 v11; // r13
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  struct DMMVIDEOPRESENTTARGET *v13; // r14
  struct _LUID *v15; // rdx
  __int64 TargetLinkTrainingStatus; // r12
  int v17; // edi
  int ConnectionChangeId; // ebx
  __int64 v19; // r11
  ULONGLONG v20; // rcx
  struct DXGGLOBAL *Global; // rax
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  int v23; // r11d
  struct DMMVIDPNPRESENTPATH *PathFromTarget; // rax
  __int64 v25; // r8
  int v26; // r11d
  ULONGLONG v27; // rcx
  struct DXGGLOBAL *v28; // rax
  __int64 v29; // rax
  unsigned int v30; // ebx
  int MostImportantVidPnPathTargetsFromSource; // eax
  __int64 v32; // r8
  __int64 v33; // rcx
  ADAPTER_DISPLAY *v34; // rbx
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  int v36; // eax
  char v37; // dl
  PERESOURCE **v38; // rcx
  __int64 v39; // rcx
  DXGSESSIONMGR *v40; // rbx
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  __int64 v43; // rcx
  struct DMMVIDPNTOPOLOGY *v44; // [rsp+40h] [rbp-28h] BYREF
  DMMVIDPNPRESENTPATH *v45; // [rsp+48h] [rbp-20h]
  const struct DMMVIDPN *v46; // [rsp+50h] [rbp-18h] BYREF
  VIDPN_MGR *ExplicitScope; // [rsp+B0h] [rbp+48h] BYREF
  ULONGLONG v48; // [rsp+B8h] [rbp+50h] BYREF
  unsigned __int8 v49; // [rsp+C0h] [rbp+58h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v50; // [rsp+C8h] [rbp+60h]

  v50 = a4;
  v49 = a3;
  ExplicitScope = this;
  v5 = a3;
  v7 = this;
  if ( !*((_QWORD *)this + 1) )
  {
    WdLogSingleEntry0(1LL);
  }
  v8 = *((_DWORD *)a2 + 2);
  v9 = v8 & 0xFFFFFF;
  v10 = HIBYTE(v8) & 0xF;
  v11 = *(_QWORD *)(*((_QWORD *)v7 + 1) + 16LL);
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById(*((DMMVIDEOPRESENTTARGETSET **)v7 + 15), v9);
  v13 = TargetById;
  if ( !TargetById )
  {
    WdLogSingleEntry2(2LL, *((_DWORD *)a2 + 2) & 0xFFFFFFLL, -1073741811LL);
    return 3221225485LL;
  }
  v48 = 0LL;
  TargetLinkTrainingStatus = (unsigned int)DMMVIDEOPRESENTTARGET::GetTargetLinkTrainingStatus((__int64)TargetById, &v48);
  if ( a5 )
  {
    if ( v10 != 8 )
    {
      v10 = 13;
      goto LABEL_22;
    }
    v10 = 12;
  }
  else if ( v5 )
  {
    v17 = *((_DWORD *)a2 + 2);
    ConnectionChangeId = a2->ConnectionChangeId;
    v44 = 0LL;
    DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v11, v15, 0LL, (unsigned __int64 *)&v44);
    DxgkLogCodePointPacketForSession(0x58u, (__int64)v44, v17 & 0xFFFFFF, v10, ConnectionChangeId, v19);
    v7 = ExplicitScope;
    v5 = v49;
  }
  if ( v48 <= a2->ConnectionChangeId )
  {
    if ( v48 == a2->ConnectionChangeId )
    {
      if ( v10 == (_DWORD)TargetLinkTrainingStatus )
      {
        return 0LL;
      }
      if ( (unsigned int)(TargetLinkTrainingStatus - 13) <= 1 )
      {
        if ( v10 == 12 )
        {
          WdLogSingleEntry1(7LL, *((_DWORD *)a2 + 2) & 0xFFFFFF);
          return 0LL;
        }
        if ( !v5 )
        {
          WdLogSingleEntry3(1LL, TargetLinkTrainingStatus, v11, *((_DWORD *)a2 + 2) & 0xFFFFFF);
          return 0LL;
        }
        if ( (_DWORD)TargetLinkTrainingStatus != 13 )
        {
          WdLogSingleEntry2(1LL, v10, TargetLinkTrainingStatus);
          return 0LL;
        }
      }
    }
LABEL_22:
    v20 = a2->ConnectionChangeId;
    *(_BYTE *)(*((_QWORD *)v13 + 67) + 168LL) = v10;
    *(_QWORD *)(*((_QWORD *)v13 + 67) + 160LL) = v20;
    Global = DXGGLOBAL::GetGlobal();
    QDC_CACHE::InvalidateCache(*((QDC_CACHE **)Global + 187), 0);
    if ( a5 )
    {
      *(_BYTE *)(*((_QWORD *)v13 + 67) + 172LL) = v10 == 12;
      WdLogSingleEntry2(7LL, *((unsigned int *)v13 + 6), v10 == 12);
    }
    else if ( v10 == (_DWORD)TargetLinkTrainingStatus )
    {
      return 0LL;
    }
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v7);
    v46 = ClientCommittedVidPnRef;
    if ( !ClientCommittedVidPnRef )
    {
LABEL_62:
      auto_rc<DMMVIDPN const>::reset((__int64 *)&v46, 0LL);
      return 0LL;
    }
    v23 = *((_DWORD *)a2 + 2);
    v44 = (const struct DMMVIDPN *)((char *)ClientCommittedVidPnRef + 96);
    PathFromTarget = DMMVIDPNTOPOLOGY::GetPathFromTarget(
                       (const struct DMMVIDPN *)((char *)ClientCommittedVidPnRef + 96),
                       v23 & 0xFFFFFF);
    v45 = PathFromTarget;
    if ( !PathFromTarget )
    {
      if ( a5 )
      {
        WdLogSingleEntry2(7LL, *(_QWORD *)&v26 & 0xFFFFFFLL, v11);
        if ( v10 == 12 )
        {
          DMMVIDEOPRESENTTARGET::StartLinkTrainingTimer(v13, 1u);
        }
        else
        {
          v27 = a2->ConnectionChangeId;
          *(_BYTE *)(*((_QWORD *)v13 + 67) + 168LL) = 14;
          *(_QWORD *)(*((_QWORD *)v13 + 67) + 160LL) = v27;
          v28 = DXGGLOBAL::GetGlobal();
          QDC_CACHE::InvalidateCache(*((QDC_CACHE **)v28 + 187), 0);
        }
      }
      LOBYTE(v25) = v10 == 12;
      goto LABEL_43;
    }
    v29 = *((_QWORD *)PathFromTarget + 11);
    LODWORD(ExplicitScope) = 0;
    v30 = *(_DWORD *)(v29 + 24);
    LODWORD(v48) = v30;
    MostImportantVidPnPathTargetsFromSource = GetMostImportantVidPnPathTargetsFromSource(
                                                v44,
                                                v30,
                                                (unsigned int *const)&ExplicitScope);
    if ( (int)(MostImportantVidPnPathTargetsFromSource + 0x80000000) >= 0
      && MostImportantVidPnPathTargetsFromSource != -1071774919 )
    {
      WdLogSingleEntry0(1LL);
    }
    v33 = *(_QWORD *)(v11 + 2928);
    LOBYTE(ExplicitScope) = (*((_DWORD *)a2 + 2) & 0xFFFFFF) == (_DWORD)ExplicitScope;
    if ( v33 )
    {
      ADAPTER_RENDER::FlushScheduler(v33, 8, v30, 0);
    }
    if ( v10 == 14 )
    {
      DMMVIDEOPRESENTTARGET::CancelLinkTrainingTimer(v13);
      if ( !*((_BYTE *)v13 + 418) )
      {
        v25 = 0LL;
LABEL_43:
        DMMVIDEOPRESENTTARGET::SetTargetActivated(v13, 0, v25);
        goto LABEL_62;
      }
      DMMVIDPNPRESENTPATH::SetDriverGammaRamp(v45, 0LL);
      if ( !(_BYTE)ExplicitScope )
      {
        goto LABEL_62;
      }
      ADAPTER_DISPLAY::SetVidPnPrimaryTarget(*(ADAPTER_DISPLAY **)(v11 + 2920), v30, *((_DWORD *)a2 + 2) & 0xFFFFFF);
      v34 = *(ADAPTER_DISPLAY **)(v11 + 2920);
      DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(v34, v48);
      v36 = ADAPTER_DISPLAY::SetVidPnSourceActive((PERESOURCE **)v34, v48, 1u, DisplayModeInfo, 0, v49 != 0);
      if ( v36 >= 0 )
      {
        goto LABEL_62;
      }
      v30 = v48;
      WdLogSingleEntry3(2LL, v11, (unsigned int)v48, v36);
      v10 = 13;
    }
    else
    {
      if ( v10 != 13 )
      {
        v37 = *((_BYTE *)v13 + 418);
        LOBYTE(v32) = 1;
        goto LABEL_48;
      }
      DMMVIDEOPRESENTTARGET::CancelLinkTrainingTimer(v13);
    }
    v37 = 0;
    LOBYTE(v32) = 0;
LABEL_48:
    DMMVIDEOPRESENTTARGET::SetTargetActivated(v13, v37, v32);
    if ( (_DWORD)TargetLinkTrainingStatus == 14 )
    {
      v38 = *(PERESOURCE ***)(v11 + 2920);
      if ( (_BYTE)ExplicitScope )
      {
        ADAPTER_DISPLAY::SetVidPnSourceActive(v38, v30, 0, 0LL, 0, v49 != 0);
      }
      else
      {
        ADAPTER_DISPLAY::SetVidPnSourceVisibility((ADAPTER_DISPLAY *)v38, v30, 0LL, 2048, v49);
      }
    }
    if ( v10 == 13 || a5 )
    {
      WdLogSingleEntry3(7LL, *((_DWORD *)a2 + 2) & 0xFFFFFF, v11, a5);
      v40 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
      if ( v40
        && (CurrentProcessSessionId = PsGetCurrentProcessSessionId(v39),
            (SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                                v40,
                                                CurrentProcessSessionId)) != 0LL)
        && *((_BYTE *)SessionDataForSpecifiedSession + 18499) )
      {
        LODWORD(ExplicitScope) = PsGetCurrentProcessSessionId(v43);
        if ( ZwUpdateWnfStateData(&WNF_DXGK_PATH_FAILED_OR_INVALIDATED, 0LL, 0, 0LL, (PCSID)&ExplicitScope, 0, 0) < 0 )
        {
          WdLogSingleEntry1(2LL, v11);
        }
      }
      else
      {
        ADAPTER_DISPLAY::RequestAsyncDisplaySwitchCallout(*(DXGADAPTER ***)(v11 + 2920), 0LL, v50);
      }
    }
    if ( v10 == 12 )
    {
      DMMVIDEOPRESENTTARGET::StartLinkTrainingTimer(v13, 1u);
    }
    goto LABEL_62;
  }
  WdLogSingleEntry0(3LL);
  return 0LL;
}
