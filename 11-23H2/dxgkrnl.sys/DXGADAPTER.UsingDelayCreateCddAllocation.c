/*
 * XREFs of ?UsingDelayCreateCddAllocation@DXGADAPTER@@QEBAEXZ
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?DelayCreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAI1PEAVCOREDEVICEACCESS@@@Z
 *     ?DmmEnablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IEPEAVCOREDEVICEACCESS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 */

unsigned __int8 __fastcall DXGADAPTER::UsingDelayCreateCddAllocation(DXGADAPTER *this)
{
  unsigned __int8 v1; // al
  __int64 v2; // r8
  char v3; // dl

  v1 = DXGADAPTER::UsingSetTimingsFromVidPn(this);
  v3 = 0;
  if ( v1 || (*(_DWORD *)(v2 + 436) & 0x100) != 0 )
  {
    return 1;
  }
  return v3;
}
