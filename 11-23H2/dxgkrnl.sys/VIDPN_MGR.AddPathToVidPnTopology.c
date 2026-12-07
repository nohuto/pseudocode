/*
 * XREFs of ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 * Callers:
 *     ?_AddExternalPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?_AugmentVidPnTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?_ExtendTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@AEBU_ENTRY@1@@Z
 *     ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     ?AddPath@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?DmmCanAddPresentPathToClientVidPn@@YAJQEAXIIPEAE@Z
 *     ?DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource@@YAJPEAXPEAI_KPEAUD3DKMDT_HVIDPN__@@1@Z
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_
 * Callees:
 *     ??0DMMVIDPNPRESENTPATH@@QEAA@PEAVDMMVIDPNSOURCE@@PEAVDMMVIDPNTARGET@@W4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@G@Z
 *     ??1?$auto_ptr@VDMMVIDPNPRESENTPATH@@@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_AddPathToVidPnTopology@VIDPN_MGR@@AEBAJQEAVDMMVIDPNTOPOLOGY@@QEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@E@Z
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindById@?$IndexedSet@VDMMVIDPNSOURCE@@@@QEBAPEAVDMMVIDPNSOURCE@@I@Z
 *     ?FindById@?$IndexedSet@VDMMVIDPNTARGET@@@@QEBAPEAVDMMVIDPNTARGET@@I@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetLowestAvailImportanceOrdinal@DMMVIDPNTOPOLOGY@@QEBAJPEAW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@@Z
 *     ?reset@?$auto_ptr@VDMMVIDPNPRESENTPATH@@@@QEAAXPEAVDMMVIDPNPRESENTPATH@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall VIDPN_MGR::AddPathToVidPnTopology(
        VIDPN_MGR *this,
        struct DMMVIDPNTOPOLOGY *const a2,
        unsigned int a3,
        unsigned int a4,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE a5,
        unsigned __int16 a6,
        unsigned __int8 a7,
        enum _D3DKMDT_MONITOR_CONNECTIVITY_CHECKS a8)
{
  __int64 v8; // rsi
  __int64 v10; // rbp
  __int64 Container; // rbx
  struct DMMVIDPNSOURCE *v13; // r15
  struct DMMVIDPNTARGET *v14; // r14
  enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE v15; // ebx
  int LowestAvailImportanceOrdinal; // eax
  __int64 v17; // rcx
  __int64 v18; // rbx
  DMMVIDPNPRESENTPATH *v19; // rax
  struct DMMVIDPNPRESENTPATH *v20; // rbx
  int v21; // eax
  __int64 v22; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  _QWORD *v30; // rax
  __int64 v31; // rax
  struct DMMVIDPNPRESENTPATH *v32[2]; // [rsp+30h] [rbp-38h] BYREF
  _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE v33; // [rsp+78h] [rbp+10h] BYREF

  v8 = a4;
  v10 = a3;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  v32[0] = 0LL;
  Container = ContainedBy<DMMVIDPN>::GetContainer((__int64)a2 + 160);
  v13 = (struct DMMVIDPNSOURCE *)IndexedSet<DMMVIDPNSOURCE>::FindById(*(_QWORD *)(Container + 304), v10);
  if ( !v13 )
  {
    WdLogSingleEntry2(2LL, v10, (__int64)a2);
    LODWORD(v18) = -1071774972;
    goto LABEL_16;
  }
  v14 = (struct DMMVIDPNTARGET *)IndexedSet<DMMVIDPNTARGET>::FindById(*(_QWORD *)(Container + 312), v8);
  if ( !v14 )
  {
    WdLogSingleEntry2(2LL, v8, (__int64)a2);
    goto LABEL_26;
  }
  v33 = D3DKMDT_VPPI_UNINITIALIZED;
  if ( (int)DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(a2, v10, 0LL, (unsigned int *)&v33) >= 0 )
  {
    if ( !RtlIsMultiSessionSku() )
    {
      v26 = WdLogNewEntry5_WdTrace(v25);
      *(_QWORD *)(v26 + 24) = v8;
      *(_QWORD *)(v26 + 32) = 1LL;
      goto LABEL_29;
    }
    if ( (*(_DWORD *)(*((_QWORD *)v14 + 12) + 556LL) & 0x100) != 0 )
    {
      v27 = WdLogNewEntry5_WdTrace(v25);
      *(_QWORD *)(v27 + 24) = v8;
      *(_QWORD *)(v27 + 32) = 2LL;
      goto LABEL_29;
    }
    v28 = IndexedSet<DMMVIDPNTARGET>::FindById(*(_QWORD *)(Container + 312), v33);
    if ( v28 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v28 + 96) + 556LL) & 0x100) == 0 )
      {
        goto LABEL_6;
      }
      v30 = (_QWORD *)WdLogNewEntry5_WdTrace(v29);
      v30[3] = (unsigned int)v33;
      v30[4] = v8;
      v30[5] = 3LL;
LABEL_29:
      LODWORD(v18) = -1071774975;
      goto LABEL_16;
    }
    WdLogSingleEntry0(1LL);
LABEL_26:
    LODWORD(v18) = -1071774971;
    goto LABEL_16;
  }
LABEL_6:
  v33 = D3DKMDT_VPPI_UNINITIALIZED;
  v15 = a5;
  if ( a5 == 255 )
  {
    LowestAvailImportanceOrdinal = DMMVIDPNTOPOLOGY::GetLowestAvailImportanceOrdinal(a2, &v33);
    v18 = LowestAvailImportanceOrdinal;
    if ( LowestAvailImportanceOrdinal < 0 )
    {
      v31 = WdLogNewEntry5_WdTrace(v17);
      *(_QWORD *)(v31 + 24) = a2;
      *(_QWORD *)(v31 + 32) = v18;
      goto LABEL_16;
    }
    v15 = v33;
  }
  v19 = (DMMVIDPNPRESENTPATH *)operator new[](0xC0uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v19 )
  {
    v19 = DMMVIDPNPRESENTPATH::DMMVIDPNPRESENTPATH(v19, v13, v14, v15, a6);
  }
  auto_ptr<DMMVIDPNPRESENTPATH>::reset(
    (__int64 (__fastcall ****)(_QWORD, __int64))v32,
    (__int64 (__fastcall ***)(_QWORD, __int64))v19);
  v20 = v32[0];
  if ( v32[0] )
  {
    if ( !(**((unsigned __int8 (__fastcall ***)(char *))v32[0] + 7))((char *)v32[0] + 56) )
    {
      WdLogSingleEntry0(1LL);
    }
    v21 = VIDPN_MGR::_AddPathToVidPnTopology(this, a2, v20, (unsigned int)a8, a7);
    v18 = v21;
    if ( v21 < 0 )
    {
      v24 = (_QWORD *)WdLogNewEntry5_WdTrace(v22);
      v24[3] = v10;
      v24[4] = v8;
      v24[5] = a2;
      v24[6] = v18;
    }
    else
    {
      v32[0] = 0LL;
      LODWORD(v18) = 0;
    }
  }
  else
  {
    WdLogSingleEntry0(6LL);
    LODWORD(v18) = -1073741801;
  }
LABEL_16:
  auto_ptr<DMMVIDPNPRESENTPATH>::~auto_ptr<DMMVIDPNPRESENTPATH>((__int64 (__fastcall ****)(_QWORD, __int64))v32);
  return (unsigned int)v18;
}
