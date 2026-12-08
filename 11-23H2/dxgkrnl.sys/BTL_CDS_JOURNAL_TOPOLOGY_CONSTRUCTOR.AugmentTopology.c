/*
 * XREFs of ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 * Callers:
 *     ?_FillTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@K@Z
 *     ?ApplyCdsjToPathModality@CDS_JOURNAL@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_AugmentVidPnTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?AddPathDescriptor@CCD_TOPOLOGY@@QEAAJAEBU_LUID@@II_N11W4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@2W4_D3DKMT_DISPLAY_TARGET_USAGE@@PEAPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?DisableDWMCloneAndDWMVirtualMode@CCD_TOPOLOGY@@QEAAJPEAU_LUID@@I@Z
 *     ?FillPathDescriptor@CDS_JOURNAL@@SAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBUD3DKMT_AUGMENT_CDSJ@@_N2PEAVDXGADAPTER@@@Z
 *     ?FindPathDescriptorByTarget@CCD_TOPOLOGY@@QEBAJAEBU_LUID@@IPEAI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?IsMatchingSource@CCD_TOPOLOGY@@SA_NAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_LUID@@I@Z
 *     ?IsPrimaryClonePathByModality@CCD_TOPOLOGY@@QEBA_NI@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?RegulateCloneGroupIdForNewPath@CCD_TOPOLOGY@@QEAAXI@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?RemoveCloneGroupByModality@CCD_TOPOLOGY@@QEAAJAEBU_LUID@@I@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     MonitorIsMonitorVirtualModeDisabled
 */

__int64 __fastcall BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR::AugmentTopology(
        struct CCD_TOPOLOGY *this,
        struct D3DKMT_AUGMENT_CDSJ *a2,
        char a3)
{
  const struct _LUID *v3; // r14
  unsigned int v4; // esi
  unsigned int v8; // ebx
  char IsPrimaryClonePathByModality; // di
  __int64 v10; // rax
  unsigned __int16 v11; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v12; // rax
  int v13; // r8d
  _DWORD *v14; // r11
  _DWORD *v15; // rcx
  struct DXGADAPTER *v16; // r8
  __int64 v17; // r9
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *v18; // r11
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v21; // rax
  struct DXGADAPTER *v22; // r12
  __int64 v23; // rax
  int ClientVidPn; // eax
  unsigned int v25; // r14d
  __int64 v26; // rax
  unsigned __int16 v27; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v29; // rbx
  int v30; // eax
  VIDPN_MGR *v31; // rcx
  unsigned int v32; // edx
  __int64 v33; // rbx
  int IsMonitorVirtualModeDisabled; // eax
  char v35; // al
  bool v36; // dl
  bool v37; // r8
  char v38; // al
  char v39; // r9
  int v40; // r9d
  int v41; // r8d
  struct DXGADAPTER *v42; // r8
  __int64 v43; // r9
  char v44; // [rsp+28h] [rbp-D8h]
  char v45; // [rsp+30h] [rbp-D0h]
  int v46; // [rsp+38h] [rbp-C8h]
  int v47; // [rsp+40h] [rbp-C0h]
  char v48[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int i; // [rsp+64h] [rbp-9Ch] BYREF
  struct DMMVIDPNTOPOLOGY *v50; // [rsp+68h] [rbp-98h] BYREF
  _LIST_ENTRY v51; // [rsp+70h] [rbp-90h] BYREF
  VIDPN_MGR *v52; // [rsp+80h] [rbp-80h]
  __int64 v53; // [rsp+88h] [rbp-78h] BYREF
  struct DXGADAPTER *v54; // [rsp+90h] [rbp-70h]
  unsigned __int64 v55; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v56[144]; // [rsp+A0h] [rbp-60h] BYREF

  *((_DWORD *)a2 + 4) = -1;
  v3 = (const struct _LUID *)((char *)a2 + 4);
  v4 = 0;
  *((_DWORD *)a2 + 5) = -2;
  *((_DWORD *)a2 + 6) = -2;
  if ( (*(_DWORD *)a2 & 8) != 0 )
  {
    CCD_TOPOLOGY::DisableDWMCloneAndDWMVirtualMode(this, (struct _LUID *)((char *)a2 + 4), *((_DWORD *)a2 + 3));
  }
  v8 = 0;
  IsPrimaryClonePathByModality = 1;
  while ( 1 )
  {
    v10 = *((_QWORD *)this + 8);
    if ( v10 )
    {
      v11 = *(_WORD *)(v10 + 20);
    }
    else
    {
      v11 = 0;
    }
    if ( v8 >= v11 )
    {
      if ( !a3 )
      {
        return 3223192377LL;
      }
      Global = DXGGLOBAL::GetGlobal();
      v21 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *v3, &v55);
      v54 = v21;
      v22 = v21;
      if ( !v21 )
      {
        WdLogSingleEntry4(3LL, (__int64)this, *((_QWORD *)this + 8), *((int *)a2 + 2), v3->LowPart);
        LODWORD(v3) = -1073741810;
        return (unsigned int)v3;
      }
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v56, v21, 0LL);
      LODWORD(v3) = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v56, 0LL);
      if ( (int)v3 < 0 )
      {
LABEL_67:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v56);
        DXGADAPTER::ReleaseReference(v22);
        return (unsigned int)v3;
      }
      v51.Blink = (_LIST_ENTRY *)((char *)v22 + 2920);
      v23 = *((_QWORD *)v22 + 365);
      if ( !v23 )
      {
        LODWORD(v3) = -1073741637;
        WdLogSingleEntry3(3LL, *((int *)a2 + 2), *((unsigned int *)a2 + 1), -1073741637LL);
        goto LABEL_67;
      }
      v52 = *(VIDPN_MGR **)(v23 + 104);
      EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v53, (__int64)v52);
      v51.Flink = 0LL;
      ClientVidPn = VIDPN_MGR::CreateClientVidPn(v52, (__int64 *)&v51);
      LODWORD(v3) = ClientVidPn;
      if ( ClientVidPn < 0 )
      {
        WdLogSingleEntry5(
          2LL,
          ClientVidPn,
          *((int *)v22 + 102),
          *((unsigned int *)v22 + 101),
          (__int64)this,
          *((_QWORD *)this + 8));
LABEL_49:
        auto_rc<DMMVIDPN>::reset(&v51, 0LL);
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v53 + 40));
        goto LABEL_67;
      }
      v50 = (struct DMMVIDPNTOPOLOGY *)&v51.Flink[6];
      if ( v51.Flink == (_LIST_ENTRY *)-96LL )
      {
        WdLogSingleEntry5(
          2LL,
          (__int64)v22,
          *((int *)v22 + 102),
          *((unsigned int *)v22 + 101),
          (__int64)this,
          *((_QWORD *)this + 8));
        LODWORD(v3) = -1073741823;
        goto LABEL_49;
      }
      v25 = 0;
      for ( i = 0; ; i = v25 )
      {
        v26 = *((_QWORD *)this + 8);
        v27 = v26 ? *(_WORD *)(v26 + 20) : 0;
        if ( v25 >= v27 )
        {
          break;
        }
        PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(this, v25);
        v29 = PathDescriptor;
        if ( *((_DWORD *)PathDescriptor + 4) == *((_DWORD *)v22 + 101)
          && *((_DWORD *)PathDescriptor + 5) == *((_DWORD *)v22 + 102) )
        {
          v30 = VIDPN_MGR::AddPathToVidPnTopology(
                  v52,
                  v50,
                  *((_DWORD *)PathDescriptor + 6),
                  *((_DWORD *)PathDescriptor + 7),
                  (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
                  v25,
                  0,
                  D3DKMDT_MCC_IGNORE);
          LODWORD(v3) = v30;
          if ( v30 < 0 )
          {
            WdLogSingleEntry5(
              2LL,
              v30,
              *((int *)v29 + 5),
              *((unsigned int *)v29 + 4),
              *((unsigned int *)v29 + 6),
              *((unsigned int *)v29 + 7));
            goto LABEL_49;
          }
          v25 = i;
        }
        ++v25;
      }
      LODWORD(v3) = BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR::_AugmentVidPnTopology(v50, a2);
      if ( (int)v3 < 0 )
      {
        goto LABEL_49;
      }
      v31 = v52;
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v52 + 15) + 72LL), 1u);
      v32 = *((_DWORD *)a2 + 4);
      v33 = *((_QWORD *)v31 + 15);
      v22 = v54;
      if ( v32 == -1 )
      {
        goto LABEL_45;
      }
      v51.Blink = v51.Blink->Flink;
      if ( !v51.Blink )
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
LABEL_45:
        LODWORD(v3) = -1073741811;
        goto LABEL_46;
      }
      v48[0] = 0;
      IsMonitorVirtualModeDisabled = MonitorIsMonitorVirtualModeDisabled((__int64)v54, v32, v48);
      v3 = (const struct _LUID *)IsMonitorVirtualModeDisabled;
      if ( IsMonitorVirtualModeDisabled == -1073741632 )
      {
        v35 = 0;
        LODWORD(v3) = 0;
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
            (__int64)v3,
            0LL,
            0LL,
            0LL,
            0LL);
          v36 = 0;
          v37 = 0;
          goto LABEL_60;
        }
        v35 = v48[0];
      }
      if ( v35 )
      {
        v36 = 1;
        v37 = 1;
LABEL_58:
        v39 = 0;
        goto LABEL_61;
      }
      v38 = BYTE1(v51.Blink[18].Flink);
      v36 = v38 == 0;
      v37 = BYTE2(v51.Blink[18].Flink) == 0;
      if ( !v38 || ((__int64)v51.Blink[1].Blink & 0x20) == 0 )
      {
        goto LABEL_58;
      }
LABEL_60:
      v39 = 1;
LABEL_61:
      if ( (int)v3 >= 0 )
      {
        v47 = *((_DWORD *)a2 + 6);
        v46 = *((_DWORD *)a2 + 5);
        v45 = v39;
        v40 = *((_DWORD *)a2 + 4);
        v44 = !v37;
        v41 = *((_DWORD *)a2 + 3);
        v50 = 0LL;
        LODWORD(v3) = CCD_TOPOLOGY::AddPathDescriptor(
                        (__int64)this,
                        (__int64 *)((char *)a2 + 4),
                        v41,
                        v40,
                        !v36,
                        v44,
                        v45,
                        v46,
                        v47,
                        0,
                        (__int64 *)&v50);
        if ( (int)v3 >= 0 )
        {
          if ( (int)CCD_TOPOLOGY::FindPathDescriptorByTarget(
                      this,
                      (const struct _LUID *)v50 + 2,
                      *((_DWORD *)v50 + 7),
                      &i) >= 0 )
          {
            CCD_TOPOLOGY::RegulateCloneGroupIdForNewPath(this, i);
            IsPrimaryClonePathByModality = CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, i);
          }
          LOBYTE(v42) = IsPrimaryClonePathByModality;
          CDS_JOURNAL::FillPathDescriptor(v50, a2, v42, v43, v22);
        }
        goto LABEL_47;
      }
LABEL_46:
      WdLogSingleEntry3(2LL, *((unsigned int *)a2 + 4), *((int *)a2 + 2), *((unsigned int *)a2 + 1));
LABEL_47:
      if ( v33 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v33 + 64));
      }
      goto LABEL_49;
    }
    v12 = CCD_TOPOLOGY::GetPathDescriptor(this, v8);
    if ( CCD_TOPOLOGY::IsMatchingSource(v12, v3, *((_DWORD *)a2 + 3)) )
    {
      break;
    }
    ++v8;
  }
  v15 = (_DWORD *)*((_QWORD *)a2 + 4);
  *((_DWORD *)a2 + 4) = v14[7];
  *((_DWORD *)a2 + 5) = v14[22];
  *((_DWORD *)a2 + 6) = v14[23];
  if ( v15 )
  {
    if ( (v15[18] & 0x180000) != 0x180000 || v15[43] || v15[44] )
    {
      if ( !CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, v8) )
      {
        return 3223192371LL;
      }
      LOBYTE(v16) = 1;
      CDS_JOURNAL::FillPathDescriptor(v18, a2, v16, v17, 0LL);
    }
    else
    {
      return (unsigned int)CCD_TOPOLOGY::RemoveCloneGroupByModality(this, v3, v13);
    }
  }
  return v4;
}
