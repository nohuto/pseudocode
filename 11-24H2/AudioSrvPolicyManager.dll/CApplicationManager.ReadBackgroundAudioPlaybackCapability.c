/*
 * XREFs of ?ReadBackgroundAudioPlaybackCapability@CApplicationManager@@QEAAJPEAXPEAH1@Z
 * Callers:
 *     ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 * Callees:
 *     WPP_SF_d
 */

__int64 __fastcall CApplicationManager::ReadBackgroundAudioPlaybackCapability(
        CApplicationManager *this,
        __int64 a2,
        int *a3,
        int *a4)
{
  int v6; // eax
  bool v7; // sf
  CApplicationManager *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = this;
  *a3 = 0;
  *a4 = 0;
  LOBYTE(v9) = 0;
  v6 = CapabilityCheck(a2, (__int64)L"backgroundMediaPlayback", (__int64)&v9);
  v7 = v6 < 0;
  if ( v6 > 0 )
  {
    v6 = (unsigned __int16)v6 | 0x80070000;
    v7 = v6 < 0;
  }
  if ( v7
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, &WPP_59e035d602913b4e0b92a83edb8064c8_Traceguids, v6);
  }
  if ( (_BYTE)v9 )
  {
    *a3 = 1;
    *a4 = 0;
  }
  return 0LL;
}
