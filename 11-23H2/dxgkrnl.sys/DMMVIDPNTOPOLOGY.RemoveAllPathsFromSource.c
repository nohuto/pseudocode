/*
 * XREFs of ?RemoveAllPathsFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 *     ?RemoveAllPathsFromSource@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@I@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?IsSourceInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource(DMMVIDPNTOPOLOGY *this, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  char i; // r14
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rbp
  __int64 v11; // r14
  int v12; // eax
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rax
  unsigned int v16; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  if ( DMMVIDPNTOPOLOGY::IsSourceInTopology(this, a2) )
  {
    v16 = -1;
    for ( i = 0; ; i = 1 )
    {
      v8 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(this, v2, 0LL, &v16);
      LODWORD(v10) = v8;
      if ( v8 == -1071774919 )
      {
        break;
      }
      if ( v8 < 0 )
      {
        WdLogSingleEntry3(2LL, v2, (__int64)this, v8);
        return (unsigned int)v10;
      }
      v11 = v16;
      if ( v16 == -1 )
      {
        WdLogSingleEntry0(1LL);
      }
      v12 = DMMVIDPNTOPOLOGY::RemovePath(this, v2, v11, 0LL);
      v10 = v12;
      if ( v12 < 0 )
      {
        if ( v12 != -1073741790 )
        {
          WdLogSingleEntry0(1LL);
        }
        v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v13);
        v14[3] = v2;
        v14[4] = v11;
        v14[5] = v10;
        return (unsigned int)v10;
      }
    }
    v15 = WdLogNewEntry5_WdTrace(v9);
    *(_QWORD *)(v15 + 24) = v2;
    *(_QWORD *)(v15 + 32) = this;
    return i == 0 ? 0xC01E0339 : 0;
  }
  else
  {
    v5 = WdLogNewEntry5_WdTrace(v4);
    *(_QWORD *)(v5 + 24) = v2;
    *(_QWORD *)(v5 + 32) = this;
    return 3223192377LL;
  }
}
