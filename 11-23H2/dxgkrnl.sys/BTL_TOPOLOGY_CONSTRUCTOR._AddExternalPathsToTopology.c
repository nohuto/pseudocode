/*
 * XREFs of ?_AddExternalPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?_AddExternalPathsAdaptersCallback@BTL_TOPOLOGY_CONSTRUCTOR@@CAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?_AddPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEBU_LUID@@IIW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1_N22@Z
 *     ?_GetFirstBestSecondaryTarget@BTL_TOPOLOGY_CONSTRUCTOR@@CAPEBVDMMVIDEOPRESENTTARGET@@AEBVDMMVIDEOPRESENTTARGETSET@@@Z
 *     ?_GetNextBestSecondaryTarget@BTL_TOPOLOGY_CONSTRUCTOR@@CAPEBVDMMVIDEOPRESENTTARGET@@AEBV2@AEBVDMMVIDEOPRESENTTARGETSET@@@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?IsSourceInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?IsTargetInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 *     MonitorIsMonitorVirtualModeDisabled
 */

__int64 __fastcall BTL_TOPOLOGY_CONSTRUCTOR::_AddExternalPathsToTopology(CCD_TOPOLOGY **this, struct DXGADAPTER *a2)
{
  CCD_TOPOLOGY **v3; // rbx
  VIDPN_MGR *v4; // r15
  __int64 v5; // rax
  unsigned int v6; // r14d
  DMMVIDPNTOPOLOGY *v7; // r13
  _LIST_ENTRY *Blink; // rbx
  int ClientVidPn; // eax
  __int64 v10; // rdi
  struct DMMVIDPNTOPOLOGY *v11; // r12
  __int64 v12; // rax
  unsigned __int16 v13; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v15; // rbx
  int v16; // eax
  __int64 v17; // rbx
  bool v18; // r15
  bool v19; // r14
  const struct DMMVIDEOPRESENTTARGET *j; // rax
  unsigned int v21; // r10d
  __int64 v22; // rdi
  int v23; // eax
  __int64 v24; // r12
  char v25; // al
  char v26; // al
  char v27; // al
  int PathSourceFromTarget; // r10d
  unsigned int v29; // r10d
  struct DMMVIDPNTOPOLOGY *v30; // r11
  int v31; // eax
  const struct DMMVIDEOPRESENTTARGET *v32; // r13
  const struct DMMVIDEOPRESENTTARGET *i; // rax
  __int64 v34; // rcx
  unsigned int v35; // r10d
  __int64 v36; // rdi
  int IsMonitorVirtualModeDisabled; // eax
  __int64 v38; // r12
  char v39; // al
  char v40; // al
  __int64 v41; // rax
  unsigned int v42; // r10d
  DMMVIDPNTOPOLOGY *v43; // r11
  unsigned int v44; // r10d
  int v45; // eax
  __int64 v46; // rax
  int v47; // eax
  int v48; // eax
  int v50; // [rsp+54h] [rbp-25h]
  unsigned int v51; // [rsp+58h] [rbp-21h]
  DMMVIDPNTOPOLOGY *v52; // [rsp+60h] [rbp-19h]
  _LIST_ENTRY v53; // [rsp+68h] [rbp-11h] BYREF
  DMMVIDPNTOPOLOGY *v54; // [rsp+78h] [rbp-1h]
  VIDPN_MGR *v55; // [rsp+80h] [rbp+7h]
  _QWORD v56[9]; // [rsp+88h] [rbp+Fh] BYREF
  char v58; // [rsp+E8h] [rbp+6Fh]
  unsigned int v59; // [rsp+F0h] [rbp+77h] BYREF
  char v60; // [rsp+F8h] [rbp+7Fh]

  v3 = this;
  v4 = *(VIDPN_MGR **)(*((_QWORD *)a2 + 365) + 104LL);
  v55 = v4;
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)v56, (__int64)v4);
  v5 = *((_QWORD *)a2 + 365);
  v6 = 0;
  v53.Blink = 0LL;
  v7 = 0LL;
  v54 = 0LL;
  if ( *(_BYTE *)(v5 + 290)
    && (int)VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(v4, (__int64 *)&v53.Blink) >= 0 )
  {
    Blink = v53.Blink;
    if ( !v53.Blink )
    {
      WdLogSingleEntry0(1LL);
    }
    v7 = (DMMVIDPNTOPOLOGY *)&Blink[6];
    v3 = this;
    v54 = v7;
  }
  v53.Flink = 0LL;
  ClientVidPn = VIDPN_MGR::CreateClientVidPn(v4, (__int64 *)&v53);
  LODWORD(v10) = ClientVidPn;
  if ( ClientVidPn < 0 )
  {
    WdLogSingleEntry4(2LL, ClientVidPn, (__int64)a2, *((int *)a2 + 102), *((unsigned int *)a2 + 101));
    goto LABEL_95;
  }
  v11 = (struct DMMVIDPNTOPOLOGY *)&v53.Flink[6];
  v52 = (DMMVIDPNTOPOLOGY *)&v53.Flink[6];
  if ( v53.Flink == (_LIST_ENTRY *)-96LL )
  {
    WdLogSingleEntry4(2LL, -96LL, (__int64)a2, *((int *)a2 + 102), *((unsigned int *)a2 + 101));
    LODWORD(v10) = -1073741823;
    goto LABEL_95;
  }
  while ( 1 )
  {
    v12 = *((_QWORD *)*v3 + 8);
    v13 = v12 ? *(_WORD *)(v12 + 20) : 0;
    if ( v6 >= v13 )
    {
      break;
    }
    PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(*v3, v6);
    v15 = PathDescriptor;
    if ( *((_DWORD *)PathDescriptor + 4) == *((_DWORD *)a2 + 101)
      && *((_DWORD *)PathDescriptor + 5) == *((_DWORD *)a2 + 102) )
    {
      v16 = VIDPN_MGR::AddPathToVidPnTopology(
              v4,
              v11,
              *((_DWORD *)PathDescriptor + 6),
              *((_DWORD *)PathDescriptor + 7),
              (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
              v6,
              0,
              D3DKMDT_MCC_IGNORE);
      LODWORD(v10) = v16;
      if ( v16 < 0 )
      {
        WdLogSingleEntry5(
          2LL,
          v16,
          *((int *)v15 + 5),
          *((unsigned int *)v15 + 4),
          *((unsigned int *)v15 + 6),
          *((unsigned int *)v15 + 7));
        goto LABEL_95;
      }
    }
    v3 = this;
    ++v6;
  }
  v50 = -1071774975;
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v4 + 15) + 72LL));
  v17 = *((_QWORD *)v4 + 15);
  v18 = 0;
  v58 = 0;
  v19 = 0;
  if ( !v7 )
  {
LABEL_52:
    for ( i = BTL_TOPOLOGY_CONSTRUCTOR::_GetFirstBestSecondaryTarget((const struct DMMVIDEOPRESENTTARGETSET *)v17);
          ;
          i = BTL_TOPOLOGY_CONSTRUCTOR::_GetNextBestSecondaryTarget(v32, (const struct DMMVIDEOPRESENTTARGETSET *)v17) )
    {
      v32 = i;
      if ( !i )
      {
        v48 = v50;
        if ( (_DWORD)v10 != -1071774975 )
        {
          v48 = v10;
        }
        LODWORD(v10) = v48;
        goto LABEL_93;
      }
      if ( DMMVIDPNTOPOLOGY::IsTargetInTopology(v52, *((_DWORD *)i + 6))
        || v35 == *((_DWORD *)this + 6)
        && *((_DWORD *)a2 + 101) == *((_DWORD *)this + 3)
        && *((_DWORD *)a2 + 102) == *((_DWORD *)this + 4)
        || !*((_QWORD *)v32 + 14) )
      {
        continue;
      }
      if ( v35 == -1 )
      {
        goto LABEL_98;
      }
      v36 = *((_QWORD *)a2 + 365);
      if ( !v36 )
      {
        goto LABEL_97;
      }
      LOBYTE(v59) = 0;
      IsMonitorVirtualModeDisabled = MonitorIsMonitorVirtualModeDisabled((__int64)a2, v35, (char *)&v59);
      v38 = IsMonitorVirtualModeDisabled;
      if ( IsMonitorVirtualModeDisabled == -1073741632 )
      {
        v39 = 0;
        LODWORD(v38) = 0;
      }
      else
      {
        if ( IsMonitorVirtualModeDisabled < 0 )
        {
          WdLogSingleEntry1(1LL, IsMonitorVirtualModeDisabled);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"Unexpected return code 0x%I64x from MonitorIsMonitorVirtualModeDisabled()",
            v38,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_74;
        }
        v39 = v59;
      }
      if ( v39 )
      {
        v19 = 1;
        v18 = 1;
      }
      else
      {
        v40 = *(_BYTE *)(v36 + 289);
        v19 = v40 == 0;
        v18 = *(_BYTE *)(v36 + 290) == 0;
        if ( v40 && (*(_DWORD *)(v36 + 24) & 0x20) != 0 )
        {
          v58 = 0;
          goto LABEL_74;
        }
      }
      v58 = 1;
LABEL_74:
      LODWORD(v10) = v38;
      if ( (int)v38 < 0 )
      {
        goto LABEL_99;
      }
      if ( *((_BYTE *)this + 10) && v18 )
      {
        continue;
      }
      v41 = *((_QWORD *)a2 + 365);
      v42 = 0;
      v59 = 0;
      LODWORD(v10) = v38;
      if ( !*(_DWORD *)(v41 + 96) )
      {
        continue;
      }
      v43 = v52;
      while ( DMMVIDPNTOPOLOGY::IsSourceInTopology(v43, v42) )
      {
LABEL_82:
        v46 = *((_QWORD *)a2 + 365);
        v42 = v44 + 1;
        v59 = v42;
        if ( v42 >= *(_DWORD *)(v46 + 96) )
        {
          goto LABEL_88;
        }
      }
      v45 = VIDPN_MGR::AddPathToVidPnTopology(
              v55,
              v43,
              v44,
              *((_DWORD *)v32 + 6),
              (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
              0xFFFFu,
              0,
              D3DKMDT_MCC_IGNORE);
      v10 = v45;
      if ( v45 == -1071774975 )
      {
        v44 = v59;
        v43 = v52;
        goto LABEL_82;
      }
      if ( v45 < 0 )
      {
        v34 = v59;
        goto LABEL_54;
      }
      LODWORD(v10) = BTL_TOPOLOGY_CONSTRUCTOR::_AddPathToTopology(
                       (BTL_TOPOLOGY_CONSTRUCTOR *)this,
                       (struct _LUID *)((char *)a2 + 404),
                       v59,
                       *((_DWORD *)v32 + 6),
                       (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)*((_DWORD *)v32 + 20),
                       (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)*((_DWORD *)v32 + 21),
                       !v19,
                       !v18,
                       v58 == 0);
      v47 = v50;
      if ( (int)v10 >= 0 )
      {
        v47 = v10;
      }
      v50 = v47;
LABEL_88:
      ;
    }
  }
  for ( j = BTL_TOPOLOGY_CONSTRUCTOR::_GetFirstBestSecondaryTarget((const struct DMMVIDEOPRESENTTARGETSET *)v17);
        ;
        j = BTL_TOPOLOGY_CONSTRUCTOR::_GetNextBestSecondaryTarget(v32, (const struct DMMVIDEOPRESENTTARGETSET *)v17) )
  {
    v32 = j;
    if ( !j )
    {
      goto LABEL_52;
    }
    if ( !DMMVIDPNTOPOLOGY::IsTargetInTopology(v52, *((_DWORD *)j + 6))
      && (v21 != *((_DWORD *)this + 6)
       || *((_DWORD *)a2 + 101) != *((_DWORD *)this + 3)
       || *((_DWORD *)a2 + 102) != *((_DWORD *)this + 4))
      && *((_QWORD *)v32 + 14)
      && !*((_DWORD *)v32 + 23) )
    {
      break;
    }
LABEL_50:
    ;
  }
  if ( v21 == -1 )
  {
    goto LABEL_98;
  }
  v22 = *((_QWORD *)a2 + 365);
  if ( !v22 )
  {
LABEL_97:
    WdLogSingleEntry1(2LL, 9701LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The selected adapter is render-only",
      9701LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_98:
    LODWORD(v10) = -1073741811;
LABEL_99:
    WdLogSingleEntry2(2LL, *((unsigned int *)v32 + 6), (__int64)a2);
    goto LABEL_93;
  }
  LOBYTE(v59) = 0;
  v23 = MonitorIsMonitorVirtualModeDisabled((__int64)a2, v21, (char *)&v59);
  v24 = v23;
  if ( v23 == -1073741632 )
  {
    v25 = 0;
    LODWORD(v24) = 0;
  }
  else
  {
    if ( v23 < 0 )
    {
      WdLogSingleEntry1(1LL, v23);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Unexpected return code 0x%I64x from MonitorIsMonitorVirtualModeDisabled()",
        v24,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_40;
    }
    v25 = v59;
  }
  if ( v25 )
  {
    v19 = 1;
    v18 = 1;
LABEL_35:
    v26 = 1;
    goto LABEL_41;
  }
  v27 = *(_BYTE *)(v22 + 289);
  v19 = v27 == 0;
  v18 = *(_BYTE *)(v22 + 290) == 0;
  if ( !v27 || (*(_DWORD *)(v22 + 24) & 0x20) == 0 )
  {
    goto LABEL_35;
  }
  v58 = 0;
LABEL_40:
  v26 = v58;
LABEL_41:
  v60 = v26;
  LODWORD(v10) = v24;
  if ( (int)v24 < 0 )
  {
    goto LABEL_99;
  }
  if ( *((_BYTE *)this + 10) )
  {
    v58 = v26;
    if ( v18 )
    {
      goto LABEL_50;
    }
  }
  PathSourceFromTarget = DMMVIDPNTOPOLOGY::GetPathSourceFromTarget(v54, *((_DWORD *)v32 + 6));
  v51 = PathSourceFromTarget;
  LODWORD(v10) = v24;
  v58 = v60;
  if ( PathSourceFromTarget == -1 )
  {
    goto LABEL_50;
  }
  v58 = v60;
  if ( DMMVIDPNTOPOLOGY::IsSourceInTopology(v52, PathSourceFromTarget) )
  {
    goto LABEL_50;
  }
  v31 = VIDPN_MGR::AddPathToVidPnTopology(
          v55,
          v30,
          v29,
          *((_DWORD *)v32 + 6),
          (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
          0xFFFFu,
          0,
          D3DKMDT_MCC_IGNORE);
  v10 = v31;
  v58 = v60;
  if ( v31 == -1071774975 )
  {
    goto LABEL_50;
  }
  if ( v31 >= 0 )
  {
    LODWORD(v10) = BTL_TOPOLOGY_CONSTRUCTOR::_AddPathToTopology(
                     (BTL_TOPOLOGY_CONSTRUCTOR *)this,
                     (struct _LUID *)((char *)a2 + 404),
                     v51,
                     *((_DWORD *)v32 + 6),
                     (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)*((_DWORD *)v32 + 20),
                     (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)*((_DWORD *)v32 + 21),
                     !v19,
                     !v18,
                     v60 == 0);
    v58 = v60;
    if ( (int)v10 >= 0 )
    {
      v50 = v10;
      v58 = v60;
    }
    goto LABEL_50;
  }
  v34 = v51;
LABEL_54:
  WdLogSingleEntry5(2LL, v10, *((int *)a2 + 102), *((unsigned int *)a2 + 101), v34, *((unsigned int *)v32 + 6));
LABEL_93:
  if ( v17 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v17 + 64));
  }
LABEL_95:
  auto_rc<DMMVIDPN>::reset(&v53, 0LL);
  auto_rc<DMMVIDPN>::reset((_LIST_ENTRY *)&v53.Blink, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v56[0] + 40LL));
  return (unsigned int)v10;
}
