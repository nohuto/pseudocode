/*
 * XREFs of ?_PerfTrackStart@CShareFlow@@EEAAXPEAUHWND__@@@Z @ 0x1803910C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

void __fastcall CShareFlow::_PerfTrackStart(CShareFlow *this, HWND a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r8
  _BYTE v5[16]; // [rsp+30h] [rbp-28h] BYREF

  v3 = (unsigned int)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &PerfTrack_Share_ShowFlow_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McTemplateU0q_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&PerfTrack_Share_TimeToApp_Start,
        v3);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &PerfTrack_Share_InvokeToApplistShown_Start,
          v4,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v5);
    }
  }
}
