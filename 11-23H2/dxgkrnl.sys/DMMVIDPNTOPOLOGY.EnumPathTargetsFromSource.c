/*
 * XREFs of ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 * Callers:
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?CreateMonitorSetId@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@PEA_N@Z
 *     ?DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource@@YAJPEAXPEAI_KPEAUD3DKMDT_HVIDPN__@@1@Z
 *     ?DmmGetMacrovisonSupportFromClientVidPnSource@@YAJQEAXIPEAU_D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT@@@Z
 *     ?DmmGetPathContentFromClientVidPnSource@@YAJQEAXIPEAW4_D3DKMDT_VIDPN_PRESENT_PATH_CONTENT@@@Z
 *     ?DmmGetTargetLinkTrainingStatusFromSource@@YAJPEAXIPEAW4_DXGK_CONNECTION_STATUS@@@Z
 *     ?DmmIsSourcePresentedOnClientVidPnAnalogTvOut@@YAJQEAXIPEAEPEAI@Z
 *     ?DmmIsSourcePresentedOnClientVidPnUsedByFirmware@@YAJQEAXIPEAE@Z
 *     ?DmmNeedTargetModeWireformatOrColorspaceChange@@YA_NPEAXIW4_D3DDDIFORMAT@@@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?DmmUpdateContentOnAllClientVidPnPathsFromSource@@YAJQEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_CONTENT@@@Z
 *     ?DmmUpdateCopyProtectionOnAllClientVidPnPathsFromSource@@YAJQEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_TYPE@@I@Z
 *     ?DmmUpdateGammaRampOnVidPnSource@@YAJQEAXIPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?EnumPathTargetsFromSource@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@I_KPEAI@Z
 *     ?EnumPathTargetsFromSource@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@I_KPEAI@Z
 *     ?RemoveAllPathsFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 *     ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 *     ?Serialize@DMMVIDPN@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeCofuncPathsModalityFromPinnedSource@DMMVIDPNTOPOLOGY@@QEBAJIQEAV?$AutoBuffer@U_DMM_COFUNCPATHSMODALITY_SERIALIZATION@@@DMM@@@Z
 *     ?UnpinPathModalityFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(
        DMMVIDPNTOPOLOGY *this,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v4; // rbp
  DMMVIDPNTOPOLOGY *v8; // rax
  __int64 v9; // rcx
  char *v10; // r9
  _QWORD *v11; // rdx
  __int64 result; // rax
  DMMVIDPNTOPOLOGY *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rax

  v4 = a2;
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
  }
  *a4 = -1;
  v8 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)this + 3);
  v9 = 0LL;
  if ( v8 == (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
  {
    goto LABEL_5;
  }
  v10 = (char *)v8 - 8;
  v11 = (_QWORD *)((char *)v8 - 8);
  if ( v8 == (DMMVIDPNTOPOLOGY *)8 )
  {
    goto LABEL_5;
  }
  do
  {
    if ( *(_DWORD *)(v11[11] + 24LL) == (_DWORD)v4 )
    {
      if ( v9 == a3 )
      {
        result = 0LL;
        *a4 = *(_DWORD *)(v11[12] + 24LL);
        return result;
      }
      ++v9;
    }
    v13 = (DMMVIDPNTOPOLOGY *)v11[1];
    v11 = (_QWORD *)((char *)v13 - 8);
    if ( v13 == (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
    {
      v11 = 0LL;
    }
  }
  while ( v11 );
  if ( !v10 )
  {
LABEL_5:
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v9) + 24) = this;
    return 3223192377LL;
  }
  if ( !v9 )
  {
    v15 = WdLogNewEntry5_WdTrace(0LL);
    *(_QWORD *)(v15 + 24) = v4;
    *(_QWORD *)(v15 + 32) = this;
    return 3223192377LL;
  }
  v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v9);
  v14[3] = this;
  v14[4] = v4;
  v14[5] = a3;
  return 1075708748LL;
}
