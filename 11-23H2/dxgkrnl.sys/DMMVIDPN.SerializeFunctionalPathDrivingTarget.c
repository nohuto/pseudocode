/*
 * XREFs of ?SerializeFunctionalPathDrivingTarget@DMMVIDPN@@QEBAJIQEAU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 * Callees:
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?SerializeFunctionalPath@DMMVIDPNPRESENTPATH@@QEBAJQEAU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 *     memset
 */

__int64 __fastcall DMMVIDPN::SerializeFunctionalPathDrivingTarget(
        DMMVIDPN *this,
        unsigned int a2,
        struct _D3DKMDT_VIDPN_PRESENT_PATH *a3)
{
  __int64 v3; // rsi
  int PathSourceFromTarget; // eax
  __int64 v7; // rdi
  DMMVIDPNTARGET **Path; // rbp
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rbp

  v3 = a2;
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
  }
  memset(a3, 0, 0x1F0uLL);
  PathSourceFromTarget = DMMVIDPNTOPOLOGY::GetPathSourceFromTarget((DMMVIDPN *)((char *)this + 96), v3);
  if ( PathSourceFromTarget == -1 )
  {
    v7 = *((_QWORD *)this + 6);
    if ( !*(_QWORD *)(v7 + 8) )
    {
      WdLogSingleEntry0(1LL);
    }
    WdLogSingleEntry3(7LL, v3, *(_QWORD *)(*(_QWORD *)(v7 + 8) + 16LL), (__int64)this);
    return 3223192384LL;
  }
  else
  {
    Path = (DMMVIDPNTARGET **)DMMVIDPNTOPOLOGY::FindPath((DMMVIDPN *)((char *)this + 96), PathSourceFromTarget, v3);
    if ( !Path )
    {
      WdLogSingleEntry0(1LL);
    }
    v10 = DMMVIDPNPRESENTPATH::SerializeFunctionalPath(Path, a3);
    v11 = v10;
    if ( v10 >= 0 )
    {
      return 0LL;
    }
    else
    {
      v12 = *((_QWORD *)this + 6);
      if ( !*(_QWORD *)(v12 + 8) )
      {
        WdLogSingleEntry0(1LL);
      }
      WdLogSingleEntry4(3LL, v3, *(_QWORD *)(*(_QWORD *)(v12 + 8) + 16LL), (__int64)this, v11);
      return (unsigned int)v11;
    }
  }
}
