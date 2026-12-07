/*
 * XREFs of ??1?$auto_rc@$$CBVDMMVIDPN@@@@QEAA@XZ
 * Callers:
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 */

__int64 __fastcall auto_rc<DMMVIDPN const>::~auto_rc<DMMVIDPN const>(__int64 *a1)
{
  return auto_rc<DMMVIDPN const>::reset(a1, 0LL);
}
