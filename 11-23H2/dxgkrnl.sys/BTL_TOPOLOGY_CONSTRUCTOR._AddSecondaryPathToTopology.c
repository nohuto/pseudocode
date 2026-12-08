/*
 * XREFs of ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 * Callers:
 *     ?_ConstructClone@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructDefault@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEAI@Z
 *     ?_ConstructExtendSecondPath@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructExternal@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_AddPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEBU_LUID@@IIW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1_N22@Z
 *     ?_IsBetterSecondaryTarget@BTL_TOPOLOGY_CONSTRUCTOR@@CA_NAEBVDXGADAPTER@@AEBVDMMVIDEOPRESENTTARGET@@PEBV3@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?CreateVidPnCopyForClient@VIDPN_MGR@@QEAAJQEBVDMMVIDPN@@PEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?DmmIsTargetForceable@@YAJQEAXIPEAEW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?IsSourceInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?IsTargetInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     MonitorIsMonitorVirtualModeDisabled
 */

__int64 __fastcall BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology(
        BTL_TOPOLOGY_CONSTRUCTOR *this,
        char a2,
        const struct _LUID *a3,
        unsigned int a4)
{
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v8; // rax
  struct DXGADAPTER *v9; // r14
  __int64 v10; // rsi
  VIDPN_MGR *v11; // r15
  int ClientVidPn; // eax
  unsigned int i; // edi
  __int64 v14; // rax
  unsigned __int16 v15; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v17; // rbx
  unsigned int v18; // r8d
  unsigned int v19; // r9d
  int v20; // eax
  int v21; // eax
  _QWORD *v22; // rbx
  char v23; // r15
  _QWORD *v24; // rdi
  bool v25; // r12
  bool v26; // zf
  struct DMMVIDEOPRESENTTARGET *v27; // rdi
  unsigned int v28; // r10d
  int IsMonitorVirtualModeDisabled; // eax
  char v30; // al
  char v31; // al
  char v32; // cl
  char v33; // al
  unsigned int v34; // edx
  int IsTargetForceable; // eax
  int VidPnCopyForClient; // eax
  struct DXGADAPTER *v37; // r11
  int Blink; // r8d
  unsigned int v39; // edi
  char v40; // r10
  unsigned int Flink; // edx
  int v42; // eax
  char v44; // [rsp+50h] [rbp-B0h]
  char v45[2]; // [rsp+51h] [rbp-AFh] BYREF
  char v46; // [rsp+53h] [rbp-ADh]
  char v47; // [rsp+54h] [rbp-ACh]
  bool v48; // [rsp+55h] [rbp-ABh]
  bool v49; // [rsp+56h] [rbp-AAh]
  bool v50; // [rsp+57h] [rbp-A9h] BYREF
  char v51; // [rsp+58h] [rbp-A8h]
  int v52; // [rsp+5Ch] [rbp-A4h]
  struct DMMVIDEOPRESENTTARGET *v53; // [rsp+60h] [rbp-A0h]
  struct DMMVIDEOPRESENTTARGET *NextTarget; // [rsp+68h] [rbp-98h]
  _LIST_ENTRY v55; // [rsp+70h] [rbp-90h] BYREF
  _LIST_ENTRY v56; // [rsp+80h] [rbp-80h] BYREF
  _LIST_ENTRY **v57; // [rsp+90h] [rbp-70h]
  VIDPN_MGR *v58; // [rsp+98h] [rbp-68h]
  struct DXGADAPTER *v59; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v60; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v61; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v62[144]; // [rsp+C0h] [rbp-40h] BYREF

  LODWORD(v55.Blink) = a4;
  v51 = a2;
  LOBYTE(v52) = 0;
  Global = DXGGLOBAL::GetGlobal();
  v8 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *a3, &v60);
  v59 = v8;
  v9 = v8;
  if ( !v8 )
  {
    WdLogSingleEntry4(3LL, *(_QWORD *)this, *(_QWORD *)(*(_QWORD *)this + 64LL), a3->HighPart, a3->LowPart);
    LODWORD(v10) = -1073741810;
    return (unsigned int)v10;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v62, v8, 0LL);
  LODWORD(v10) = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v62, 0LL);
  if ( (int)v10 < 0 )
  {
    goto LABEL_85;
  }
  v57 = (_LIST_ENTRY **)((char *)v9 + 2920);
  v58 = *(VIDPN_MGR **)(*((_QWORD *)v9 + 365) + 104LL);
  v11 = v58;
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v61, (__int64)v58);
  v56.Flink = 0LL;
  ClientVidPn = VIDPN_MGR::CreateClientVidPn(v58, (__int64 *)&v56);
  LODWORD(v10) = ClientVidPn;
  if ( ClientVidPn < 0 )
  {
    WdLogSingleEntry5(2LL, ClientVidPn, (__int64)v9, *((int *)v9 + 102), *((unsigned int *)v9 + 101), (__int64)this);
    goto LABEL_84;
  }
  v56.Blink = v56.Flink + 6;
  if ( v56.Flink == (_LIST_ENTRY *)-96LL )
  {
    WdLogSingleEntry4(2LL, (__int64)v9, *((int *)v9 + 102), *((unsigned int *)v9 + 101), (__int64)this);
    LODWORD(v10) = -1073741823;
    goto LABEL_84;
  }
  for ( i = 0; ; ++i )
  {
    v14 = *(_QWORD *)(*(_QWORD *)this + 64LL);
    v15 = v14 ? *(_WORD *)(v14 + 20) : 0;
    if ( i >= v15 )
    {
      break;
    }
    PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(*(CCD_TOPOLOGY **)this, i);
    v17 = PathDescriptor;
    if ( *((_DWORD *)PathDescriptor + 4) == *((_DWORD *)v9 + 101)
      && *((_DWORD *)PathDescriptor + 5) == *((_DWORD *)v9 + 102) )
    {
      v18 = *((_DWORD *)PathDescriptor + 6);
      v19 = *((_DWORD *)PathDescriptor + 7);
      v20 = (unsigned __int8)v52;
      if ( v18 == a4 )
      {
        v20 = 1;
      }
      v52 = v20;
      v21 = VIDPN_MGR::AddPathToVidPnTopology(
              v11,
              (struct DMMVIDPNTOPOLOGY *const)v56.Blink,
              v18,
              v19,
              (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
              i,
              0,
              D3DKMDT_MCC_IGNORE);
      LODWORD(v10) = v21;
      if ( v21 < 0 )
      {
        WdLogSingleEntry5(
          2LL,
          v21,
          *((int *)v17 + 5),
          *((unsigned int *)v17 + 4),
          *((unsigned int *)v17 + 6),
          *((unsigned int *)v17 + 7));
        goto LABEL_84;
      }
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v11 + 15) + 72LL), 1u);
  v22 = (_QWORD *)*((_QWORD *)v11 + 15);
  v9 = v59;
  v10 = 0LL;
  v49 = 0;
  v47 = 0;
  v44 = 0;
  v23 = 0;
  v53 = 0LL;
  v24 = (_QWORD *)v22[3];
  v25 = 0;
  HIDWORD(v55.Blink) = -1;
  v48 = 0;
  if ( v24 == v22 + 3
    || (v26 = v24 == (_QWORD *)8, v27 = (struct DMMVIDEOPRESENTTARGET *)(v24 - 1), NextTarget = v27, v26) )
  {
LABEL_81:
    LODWORD(v10) = -1073741275;
    goto LABEL_82;
  }
  while ( 1 )
  {
    if ( *((_DWORD *)v27 + 23)
      || DMMVIDPNTOPOLOGY::IsTargetInTopology((DMMVIDPNTOPOLOGY *)v56.Blink, *((_DWORD *)v27 + 6))
      || v28 == *((_DWORD *)this + 6) )
    {
      goto LABEL_57;
    }
    if ( v28 == -1 )
    {
      goto LABEL_79;
    }
    v55.Flink = *v57;
    if ( !v55.Flink )
    {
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
LABEL_79:
      LODWORD(v10) = -1073741811;
LABEL_80:
      WdLogSingleEntry2(2LL, (__int64)v9, *((unsigned int *)v27 + 6));
      goto LABEL_82;
    }
    v45[0] = 0;
    IsMonitorVirtualModeDisabled = MonitorIsMonitorVirtualModeDisabled((__int64)v9, v28, v45);
    v10 = IsMonitorVirtualModeDisabled;
    if ( IsMonitorVirtualModeDisabled == -1073741632 )
    {
      v30 = 0;
      LODWORD(v10) = 0;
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
          v10,
          0LL,
          0LL,
          0LL,
          0LL);
        v27 = NextTarget;
        goto LABEL_39;
      }
      v30 = v45[0];
    }
    if ( v30 )
    {
      v23 = 1;
      v25 = 1;
LABEL_34:
      v44 = 1;
      goto LABEL_39;
    }
    v31 = BYTE1(v55.Flink[18].Flink);
    v23 = v31 == 0;
    v25 = BYTE2(v55.Flink[18].Flink) == 0;
    if ( !v31 || ((__int64)v55.Flink[1].Blink & 0x20) == 0 )
    {
      goto LABEL_34;
    }
    v44 = 0;
LABEL_39:
    v32 = v44;
    v33 = v23;
    v46 = v44;
    v45[0] = v23;
    if ( (int)v10 < 0 )
    {
      goto LABEL_80;
    }
    if ( (_BYTE)v52 )
    {
      if ( !v25 )
      {
        goto LABEL_56;
      }
    }
    else if ( *((_BYTE *)this + 10) && v25 )
    {
      goto LABEL_56;
    }
    if ( !*((_QWORD *)v27 + 14) )
    {
      if ( !v51 )
      {
        goto LABEL_56;
      }
      v34 = *((_DWORD *)v27 + 6);
      v50 = 0;
      IsTargetForceable = DmmIsTargetForceable(v9, v34, &v50, 0);
      LODWORD(v10) = IsTargetForceable;
      if ( IsTargetForceable < 0 )
      {
        WdLogSingleEntry5(
          2LL,
          IsTargetForceable,
          *((int *)v9 + 102),
          *((unsigned int *)v9 + 101),
          *((unsigned int *)v27 + 6),
          *(_QWORD *)(*(_QWORD *)this + 64LL));
        goto LABEL_82;
      }
      v32 = v46;
      v44 = v46;
      if ( !v50 )
      {
LABEL_56:
        v10 = (__int64)v53;
        goto LABEL_57;
      }
      v33 = v23;
    }
    v10 = (__int64)v53;
    v44 = v32;
    v23 = v33;
    if ( BTL_TOPOLOGY_CONSTRUCTOR::_IsBetterSecondaryTarget(v9, v27, v53) )
    {
      break;
    }
LABEL_57:
    NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v22, NextTarget);
    v27 = NextTarget;
    if ( !NextTarget )
    {
      if ( v10 )
      {
        LODWORD(v10) = BTL_TOPOLOGY_CONSTRUCTOR::_AddPathToTopology(
                         this,
                         (struct _LUID *)((char *)v9 + 404),
                         SHIDWORD(v55.Blink),
                         *((_DWORD *)v53 + 6),
                         (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)*(_DWORD *)(v10 + 80),
                         (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)*(_DWORD *)(v10 + 84),
                         v49,
                         v48,
                         v47 != 0);
        goto LABEL_82;
      }
      goto LABEL_81;
    }
  }
  v55.Flink = 0LL;
  VidPnCopyForClient = VIDPN_MGR::CreateVidPnCopyForClient(
                         (__int64)v58,
                         (const struct DMMVIDPN *)v56.Flink,
                         (__int64 *)&v55);
  LODWORD(v10) = VidPnCopyForClient;
  if ( VidPnCopyForClient < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      VidPnCopyForClient,
      (__int64)v9,
      *((int *)v9 + 102),
      *((unsigned int *)v9 + 101),
      (__int64)this);
    goto LABEL_77;
  }
  v37 = (struct DXGADAPTER *)&v55.Flink[6];
  v59 = (struct DXGADAPTER *)&v55.Flink[6];
  if ( v55.Flink == (_LIST_ENTRY *)-96LL )
  {
    WdLogSingleEntry4(2LL, (__int64)v9, *((int *)v9 + 102), *((unsigned int *)v9 + 101), (__int64)this);
    LODWORD(v10) = -1073741823;
    goto LABEL_77;
  }
  Blink = (int)v55.Blink;
  v39 = 0;
  v23 = v45[0];
  v40 = v46;
  if ( LODWORD(v55.Blink) != -1 )
  {
    v39 = (unsigned int)v55.Blink;
  }
  while ( 2 )
  {
    if ( Blink == -1 )
    {
      Flink = (unsigned int)(*v57)[6].Flink;
    }
    else
    {
      Flink = Blink + 1;
    }
    v44 = v40;
    if ( v39 >= Flink )
    {
      v10 = (__int64)v53;
LABEL_72:
      auto_rc<DMMVIDPN>::reset(&v55, 0LL);
      goto LABEL_57;
    }
    v44 = v40;
    if ( Blink == -1 )
    {
      v44 = v40;
      if ( DMMVIDPNTOPOLOGY::IsSourceInTopology(v37, v39) )
      {
LABEL_66:
        Blink = (int)v55.Blink;
        ++v39;
        continue;
      }
    }
    break;
  }
  v42 = VIDPN_MGR::AddPathToVidPnTopology(
          v58,
          v37,
          v39,
          *((_DWORD *)NextTarget + 6),
          (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
          0xFFFFu,
          0,
          D3DKMDT_MCC_IGNORE);
  LODWORD(v10) = v42;
  if ( v42 == -1071774975 )
  {
    v40 = v44;
    v37 = v59;
    goto LABEL_66;
  }
  if ( v42 >= 0 )
  {
    v10 = (__int64)NextTarget;
    v53 = NextTarget;
    HIDWORD(v55.Blink) = v39;
    v49 = v23 == 0;
    v48 = !v25;
    if ( v44 )
    {
      v47 = 0;
      v49 = v23 == 0;
      v48 = !v25;
    }
    else
    {
      v47 = 1;
    }
    goto LABEL_72;
  }
  WdLogSingleEntry5(2LL, v42, *((int *)v9 + 102), *((unsigned int *)v9 + 101), v39, *((unsigned int *)NextTarget + 6));
LABEL_77:
  auto_rc<DMMVIDPN>::reset(&v55, 0LL);
LABEL_82:
  if ( v22 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v22 + 8));
  }
LABEL_84:
  auto_rc<DMMVIDPN>::reset(&v56, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v61 + 40));
LABEL_85:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v62);
  DXGADAPTER::ReleaseReference(v9);
  return (unsigned int)v10;
}
