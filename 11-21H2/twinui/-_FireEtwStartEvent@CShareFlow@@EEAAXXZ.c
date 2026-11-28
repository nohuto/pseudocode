/*
 * XREFs of ?_FireEtwStartEvent@CShareFlow@@EEAAXXZ @ 0x1803960A0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

void __fastcall CShareFlow::_FireEtwStartEvent(CShareFlow *this, __int64 a2, __int64 a3)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Share_InitUI_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v3);
}
