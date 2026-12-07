/*
 * XREFs of ?PostRawMouseInputToBackgroundListener@@YAXPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 * Callers:
 *     ?FlushThrottledRawMouseInput@@YAXPEAUtagPROCESS_HID_TABLE@@K@Z
 *     EditionPostRawMouseInputMessage
 * Callees:
 *     ?DeliverRawInput@Mouse@InputTraceLogging@@SAX_K_N@Z
 *     AllocateHidData
 *     FreeHidData
 *     PostInputMessage
 */

void __fastcall PostRawMouseInputToBackgroundListener(
        struct tagPROCESS_HID_TABLE *a1,
        __int64 a2,
        const struct tagRAWMOUSE *a3,
        __int64 a4,
        unsigned int a5)
{
  struct tagWND *v5; // rdi
  __int64 HidData; // rax
  __int64 *v8; // rbx

  v5 = (struct tagWND *)*((_QWORD *)a1 + 8);
  HidData = AllocateHidData(a2, 0, 24LL, 1LL, (__int64)v5);
  v8 = (__int64 *)HidData;
  if ( HidData )
  {
    *(_OWORD *)(HidData + 56) = *(_OWORD *)&a3->usFlags;
    *(_QWORD *)(HidData + 72) = *(_QWORD *)&a3->lLastY;
    InputTraceLogging::Mouse::DeliverRawInput();
    if ( !(unsigned int)PostInputMessage(
                          *(struct tagQ **)(*((_QWORD *)v5 + 2) + 440LL),
                          v5,
                          0xFFu,
                          1uLL,
                          *v8,
                          a5,
                          0LL,
                          a3->ulExtraInformation,
                          0,
                          0LL,
                          0LL,
                          0LL,
                          0,
                          0,
                          0LL) )
    {
      FreeHidData((__int64)v8);
    }
  }
}
