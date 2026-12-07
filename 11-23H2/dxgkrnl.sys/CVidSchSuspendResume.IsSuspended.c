/*
 * XREFs of ?IsSuspended@CVidSchSuspendResume@@QEAAEXZ
 * Callers:
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CVidSchSuspendResume::IsSuspended(CVidSchSuspendResume *this)
{
  return *(_DWORD *)this != 0;
}
