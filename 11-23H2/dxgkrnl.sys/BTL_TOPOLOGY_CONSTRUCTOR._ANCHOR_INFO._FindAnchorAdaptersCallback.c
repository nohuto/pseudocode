/*
 * XREFs of ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     _BtlPreAcquireSharedAccess_&BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_FindAnchorAdaptersCallback_0_1_
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ?_GetAdapterPreference@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SA?AW4_ADAPTER_PREFERENCE@12@AEBVDXGADAPTER@@@Z
 *     ?_GetPostAdapterPreference@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SA?AW4_POST_ADAPTER_PREFERENCE@12@AEBVDXGADAPTER@@@Z
 *     ?_GetVmtPreference@BTL_TOPOLOGY_CONSTRUCTOR@@CA?AW4_VMT_PREFERENCE@1@W4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?_GetVotPreference@BTL_TOPOLOGY_CONSTRUCTOR@@CA?AW4_VOT_PREFERENCE@1@AEBVDXGADAPTER@@W4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@W4_DXGK_CHILD_DEVICE_HPD_AWARENESS@@E@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?IsMonitorConnected@DMMVIDEOPRESENTTARGET@@QEBAEPEAW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 *     MonitorIsMonitorVirtualModeDisabled
 */

__int64 __fastcall BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_FindAnchorAdaptersCallback(
        struct DXGADAPTER *a1,
        _DWORD *a2)
{
  _DWORD *v2; // r12
  __int64 v4; // rcx
  __int64 v5; // rdx
  VIDPN_MGR *v6; // rdi
  __int64 v7; // rax
  _LIST_ENTRY *Blink; // rbx
  int ClientVidPn; // eax
  __int64 v10; // r14
  __int64 v11; // rbx
  __int64 v12; // r15
  __int64 v13; // r15
  unsigned int PathSourceFromTarget; // r13d
  struct DMMVIDPNTOPOLOGY *v15; // r14
  unsigned int v16; // edx
  __int64 v17; // rdi
  int IsMonitorVirtualModeDisabled; // eax
  char v19; // al
  bool v20; // r8
  bool v21; // r9
  char v22; // r8
  __int64 v23; // r9
  char v24; // dl
  bool v25; // zf
  DMMVIDPNTOPOLOGY *v26; // rdx
  unsigned int v27; // edx
  DMMVIDPNTOPOLOGY *v28; // r13
  __int64 v29; // rax
  int VmtPreference; // eax
  int v32; // edx
  bool v33; // al
  char v34; // al
  int v35; // r14d
  unsigned int v36; // eax
  int VotPreference; // r13d
  int v38; // eax
  int v39; // r11d
  __int64 v40; // [rsp+20h] [rbp-69h]
  bool v41; // [rsp+50h] [rbp-39h]
  bool v42; // [rsp+51h] [rbp-38h]
  int v43; // [rsp+54h] [rbp-35h] BYREF
  DMMVIDPNTOPOLOGY *v44; // [rsp+58h] [rbp-31h]
  int AdapterPreference; // [rsp+60h] [rbp-29h]
  _LIST_ENTRY v46; // [rsp+68h] [rbp-21h] BYREF
  DMMVIDPNTOPOLOGY *v47; // [rsp+78h] [rbp-11h]
  __int64 v48; // [rsp+80h] [rbp-9h]
  VIDPN_MGR *v49; // [rsp+88h] [rbp-1h]
  __int64 v50; // [rsp+90h] [rbp+7h] BYREF
  _BYTE v51[72]; // [rsp+98h] [rbp+Fh] BYREF
  char v53; // [rsp+108h] [rbp+7Fh] BYREF

  v2 = a2;
  AdapterPreference = BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_GetAdapterPreference((__int64)a1);
  if ( AdapterPreference < *(_DWORD *)(v5 + 36) )
  {
    return 0LL;
  }
  v6 = *(VIDPN_MGR **)(*(_QWORD *)(v4 + 2920) + 104LL);
  v49 = v6;
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v50, (__int64)v6);
  v7 = *((_QWORD *)a1 + 365);
  v46.Blink = 0LL;
  v47 = 0LL;
  if ( *(_BYTE *)(v7 + 290)
    && (int)VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(v6, (__int64 *)&v46.Blink) >= 0 )
  {
    Blink = v46.Blink;
    if ( !v46.Blink )
    {
      WdLogSingleEntry0(1LL);
    }
    v47 = (DMMVIDPNTOPOLOGY *)&Blink[6];
  }
  v46.Flink = 0LL;
  ClientVidPn = VIDPN_MGR::CreateClientVidPn(v6, (__int64 *)&v46);
  LODWORD(v10) = ClientVidPn;
  if ( ClientVidPn < 0 || (v44 = (DMMVIDPNTOPOLOGY *)&v46.Flink[6], v46.Flink == (_LIST_ENTRY *)-96LL) )
  {
    WdLogSingleEntry5(2LL, ClientVidPn, (__int64)a1, *((int *)a1 + 102), *((unsigned int *)a1 + 101), (__int64)v2);
    goto LABEL_33;
  }
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v6 + 15) + 72LL));
  v11 = *((_QWORD *)v6 + 15);
  LODWORD(v10) = 0;
  v48 = v11;
  v42 = 0;
  v41 = 0;
  v12 = *(_QWORD *)(v11 + 24);
  if ( v12 == v11 + 24 )
  {
    goto LABEL_31;
  }
  v13 = v12 - 8;
  if ( !v13 )
  {
    goto LABEL_31;
  }
  while ( 1 )
  {
    v43 = 0;
    if ( !DMMVIDEOPRESENTTARGET::IsMonitorConnected((DMMVIDEOPRESENTTARGET *)v13, (enum _DMM_VIDPN_MONITOR_TYPE *)&v43)
      || *(_DWORD *)(v13 + 92) )
    {
      goto LABEL_28;
    }
    if ( v2[9] < (int)BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_GetAdapterPreference((__int64)a1) )
    {
      goto LABEL_14;
    }
    BTL_TOPOLOGY_CONSTRUCTOR::_GetVmtPreference(v43);
    VmtPreference = BTL_TOPOLOGY_CONSTRUCTOR::_GetVmtPreference(v2[8]);
    if ( v32 == VmtPreference )
    {
      v34 = *((_BYTE *)v2 + 49);
      if ( *(_BYTE *)(v13 + 412) )
      {
        if ( !v34 )
        {
          goto LABEL_28;
        }
      }
      else if ( v34 )
      {
        goto LABEL_14;
      }
      v35 = *((_DWORD *)a1 + 101);
      if ( *v2 == v35 && v2[1] == *((_DWORD *)a1 + 102) && (v36 = *(_DWORD *)(v13 + 124), v36 != v2[7]) )
      {
        v33 = v36 < v2[7];
      }
      else
      {
        VotPreference = BTL_TOPOLOGY_CONSTRUCTOR::_GetVotPreference(
                          (__int64)a1,
                          *(_DWORD *)(v13 + 84),
                          *(_DWORD *)(v13 + 100),
                          1);
        v38 = BTL_TOPOLOGY_CONSTRUCTOR::_GetVotPreference((__int64)a1, v2[5], v2[6], 1);
        if ( VotPreference == v38 )
        {
          if ( v39 == v35 && v2[1] == *((_DWORD *)a1 + 102) )
          {
            LODWORD(v10) = 0;
            goto LABEL_28;
          }
          LODWORD(v10) = 0;
          if ( (int)BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_GetPostAdapterPreference((__int64)a1) >= v2[11] )
          {
            goto LABEL_28;
          }
          goto LABEL_14;
        }
        v33 = VotPreference < v38;
      }
      LODWORD(v10) = 0;
    }
    else
    {
      v33 = v32 < VmtPreference;
    }
    if ( !v33 )
    {
      goto LABEL_28;
    }
LABEL_14:
    if ( !v47
      || (PathSourceFromTarget = DMMVIDPNTOPOLOGY::GetPathSourceFromTarget(v47, *(_DWORD *)(v13 + 24)),
          PathSourceFromTarget == -1) )
    {
      v15 = v44;
    }
    else
    {
      v15 = v44;
      if ( (int)VIDPN_MGR::AddPathToVidPnTopology(
                  v6,
                  v44,
                  PathSourceFromTarget,
                  *(_DWORD *)(v13 + 24),
                  (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
                  0xFFFFu,
                  0,
                  D3DKMDT_MCC_IGNORE) >= 0 )
      {
        goto LABEL_17;
      }
    }
    PathSourceFromTarget = 0;
    if ( *(_DWORD *)(*((_QWORD *)a1 + 365) + 96LL) )
    {
      do
      {
        if ( (int)VIDPN_MGR::AddPathToVidPnTopology(
                    v6,
                    v15,
                    PathSourceFromTarget,
                    *(_DWORD *)(v13 + 24),
                    (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
                    0xFFFFu,
                    0,
                    D3DKMDT_MCC_IGNORE) >= 0 )
        {
          break;
        }
        ++PathSourceFromTarget;
      }
      while ( PathSourceFromTarget < *(_DWORD *)(*((_QWORD *)a1 + 365) + 96LL) );
      v11 = v48;
      v2 = a2;
    }
LABEL_17:
    v16 = *(_DWORD *)(v13 + 24);
    if ( v16 == -1 )
    {
      goto LABEL_67;
    }
    v17 = *((_QWORD *)a1 + 365);
    if ( !v17 )
    {
      break;
    }
    v53 = 0;
    IsMonitorVirtualModeDisabled = MonitorIsMonitorVirtualModeDisabled((__int64)a1, v16, &v53);
    v10 = IsMonitorVirtualModeDisabled;
    if ( IsMonitorVirtualModeDisabled == -1073741632 )
    {
      v19 = 0;
      LODWORD(v10) = 0;
LABEL_22:
      if ( v19 )
      {
        v20 = 1;
        v21 = 1;
      }
      else
      {
        v20 = *(_BYTE *)(v17 + 289) == 0;
        v21 = *(_BYTE *)(v17 + 290) == 0;
      }
      goto LABEL_24;
    }
    if ( IsMonitorVirtualModeDisabled >= 0 )
    {
      v19 = v53;
      goto LABEL_22;
    }
    WdLogSingleEntry1(1LL, IsMonitorVirtualModeDisabled);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Unexpected return code 0x%I64x from MonitorIsMonitorVirtualModeDisabled()",
      v10,
      0LL,
      0LL,
      0LL,
      0LL);
    v20 = v42;
    v21 = v41;
LABEL_24:
    v41 = v21;
    v42 = v20;
    if ( (int)v10 < 0 )
    {
      goto LABEL_68;
    }
    *(_QWORD *)v2 = *(_QWORD *)((char *)a1 + 404);
    v2[2] = PathSourceFromTarget;
    v2[3] = *(_DWORD *)(v13 + 24);
    v2[4] = *(_DWORD *)(v13 + 80);
    v2[5] = *(_DWORD *)(v13 + 84);
    v2[6] = *(_DWORD *)(v13 + 100);
    v2[7] = *(_DWORD *)(v13 + 124);
    v2[8] = v43;
    v2[9] = AdapterPreference;
    *((_BYTE *)v2 + 40) = *(_BYTE *)(v13 + 405);
    v2[11] = BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_GetPostAdapterPreference((__int64)a1);
    LODWORD(v10) = 0;
    *((_BYTE *)v2 + 41) = v22 == 0;
    v25 = v24 == 0;
    v26 = v44;
    *((_BYTE *)v2 + 48) = (_BYTE)v23 == 0;
    *((_BYTE *)v2 + 42) = v25;
    *((_BYTE *)v2 + 49) = *(_BYTE *)(v13 + 412);
    ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope((__int64)v51, (__int64)v26 + 56, 2u, v23, v40, 255LL);
    v27 = PathSourceFromTarget;
    v28 = v44;
    if ( (int)DMMVIDPNTOPOLOGY::RemovePath(v44, v27, *(_DWORD *)(v13 + 24), 0LL) < 0 || *((_QWORD *)v28 + 5) )
    {
      WdLogSingleEntry0(1LL);
    }
    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v51);
    v6 = v49;
LABEL_28:
    v29 = *(_QWORD *)(v13 + 8);
    v13 = v29 - 8;
    if ( v29 == v11 + 24 )
    {
      v13 = 0LL;
    }
    if ( !v13 )
    {
      goto LABEL_31;
    }
  }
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
LABEL_67:
  LODWORD(v10) = -1073741811;
LABEL_68:
  WdLogSingleEntry3(2LL, *(unsigned int *)(v13 + 24), *((int *)a1 + 102), *((unsigned int *)a1 + 101));
LABEL_31:
  if ( v11 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v11 + 64));
  }
LABEL_33:
  auto_rc<DMMVIDPN>::reset(&v46, 0LL);
  auto_rc<DMMVIDPN>::reset((_LIST_ENTRY *)&v46.Blink, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v50 + 40));
  return (unsigned int)v10;
}
