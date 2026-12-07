/*
 * XREFs of ?FlushThrottledRawMouseInput@@YAXPEAUtagPROCESS_HID_TABLE@@K@Z
 * Callers:
 *     ?ThrottleRawMouseInputToBackgroundListener@@YA_NPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     EditionHandleRawInputThrottlingTimer
 *     EditionPostRawMouseInputMessage
 * Callees:
 *     ?FlushThrottledRawInput@Mouse@InputTraceLogging@@SAXPEAUtagPROCESS_HID_TABLE@@_KK@Z
 *     ?PostRawMouseInputToBackgroundListener@@YAXPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 */

void __fastcall FlushThrottledRawMouseInput(struct tagPROCESS_HID_TABLE *a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  LONG v6; // eax
  tagRAWMOUSE v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (*((_DWORD *)a1 + 25) & 1) != 0 && *((_DWORD *)a1 + 28) == 2 )
  {
    v4 = *((_QWORD *)a1 + 8);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 40);
      if ( *(char *)(v5 + 20) >= 0 && *(char *)(v5 + 19) >= 0 )
      {
        v6 = *((_DWORD *)a1 + 36);
        *(_QWORD *)&v7.usFlags = 0LL;
        v7.ulRawButtons = 0;
        v7.lLastX = v6;
        v7.lLastY = *((_DWORD *)a1 + 37);
        v7.ulExtraInformation = *((_DWORD *)a1 + 38);
        InputTraceLogging::Mouse::FlushThrottledRawInput(a1);
        PostRawMouseInputToBackgroundListener(a1, *((_QWORD *)a1 + 17), &v7, *((_QWORD *)a1 + 20), a2);
        *((_DWORD *)a1 + 28) = 0;
      }
    }
  }
}
