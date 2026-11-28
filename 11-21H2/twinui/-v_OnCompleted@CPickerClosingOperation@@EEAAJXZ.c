/*
 * XREFs of ?v_OnCompleted@CPickerClosingOperation@@EEAAJXZ @ 0x18031BAB0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

__int64 __fastcall CPickerClosingOperation::v_OnCompleted(HANDLE *this, __int64 a2, __int64 a3)
{
  BOOL v4; // eax
  unsigned int v5; // ecx
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_FileOpenPickerUI_Closing_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  v4 = SetEvent(this[6]);
  v5 = 0;
  if ( !v4 )
    return (unsigned int)ResultFromKnownLastError();
  return v5;
}
