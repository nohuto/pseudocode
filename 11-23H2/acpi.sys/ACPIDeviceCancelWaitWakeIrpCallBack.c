/*
 * XREFs of ACPIDeviceCancelWaitWakeIrpCallBack
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDereferenceWaitWakePowerRequest
 *     WPP_RECORDER_SF_dqss
 */

__int64 __fastcall ACPIDeviceCancelWaitWakeIrpCallBack(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rax
  const char *v5; // r10
  __int64 v6; // r8
  const char *v8; // r11
  __int64 v9; // rcx

  v4 = *(_QWORD **)(a4 + 40);
  v5 = (const char *)&qword_1C00622D0;
  LOBYTE(v6) = 0;
  v8 = (const char *)&qword_1C00622D0;
  if ( v4 )
  {
    v9 = v4[1];
    v6 = *(_QWORD *)(a4 + 40);
    if ( (v9 & 0x200000000000LL) != 0 )
    {
      v5 = (const char *)v4[76];
      if ( (v9 & 0x400000000000LL) != 0 )
      {
        v8 = (const char *)v4[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0xDu,
      (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
      a2,
      v6,
      v5,
      v8);
  }
  ACPIDereferenceWaitWakePowerRequest((char *)a4);
  return 0LL;
}
