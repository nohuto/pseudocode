/*
 * XREFs of HidpFdoShouldDeviceBeArmedForWakeForS0Idle @ 0x1C001FE3C
 * Callers:
 *     HIDSM_CheckingIfNeedToBeArmedForWake @ 0x1C0021680 (HIDSM_CheckingIfNeedToBeArmedForWake.c)
 * Callees:
 *     WPP_RECORDER_SF_qdL @ 0x1C0011A50 (WPP_RECORDER_SF_qdL.c)
 */

__int64 __fastcall HidpFdoShouldDeviceBeArmedForWakeForS0Idle(__int64 a1)
{
  int v2; // ecx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 344);
  if ( v2 > 1 && (*(_DWORD *)(a1 + 1780) & 2) != 0 )
  {
    result = 2017LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdL(
        *(_QWORD *)(a1 + 672),
        4,
        9,
        19,
        (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
        *(_QWORD *)a1,
        *(_DWORD *)(a1 + 340),
        v2);
    result = 2001LL;
    v2 = 4;
  }
  *(_DWORD *)(a1 + 1864) = v2;
  return result;
}
