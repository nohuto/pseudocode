/*
 * XREFs of ?SetTargetActivated@DMMVIDEOPRESENTTARGET@@QEAAXEE@Z
 * Callers:
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?SetPowerState@DMMVIDEOPRESENTTARGET@@QEAAXPEAVDXGADAPTER@@E@Z
 */

void __fastcall DMMVIDEOPRESENTTARGET::SetTargetActivated(DMMVIDEOPRESENTTARGET *this, char a2, __int64 a3)
{
  char v3; // bp
  __int64 v6; // rsi

  v3 = a3;
  if ( !*((_QWORD *)this + 5) )
  {
    WdLogSingleEntry0(1LL);
  }
  v6 = *(_QWORD *)(*((_QWORD *)this + 5) + 88LL);
  if ( !*(_QWORD *)(v6 + 8) )
  {
    WdLogSingleEntry0(1LL);
  }
  LOBYTE(a3) = v3;
  DMMVIDEOPRESENTTARGET::SetPowerState(this, *(struct DXGADAPTER **)(*(_QWORD *)(v6 + 8) + 16LL), a3);
  if ( *((_BYTE *)this + 418) != a2 )
  {
    if ( a2 )
    {
      *((_QWORD *)this + 53) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    else
    {
      *((_QWORD *)this + 54) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
  }
  *((_BYTE *)this + 418) = a2;
}
