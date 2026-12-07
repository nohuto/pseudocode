/*
 * XREFs of ?TimerProc_RepeatAcks@@YAXPEAUHWND__@@I_KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

void __fastcall TimerProc_RepeatAcks(HWND a1)
{
  struct tagCONVINFO pConvInfo; // [rsp+20h] [rbp-A8h] BYREF

  if ( g_hwndDde )
  {
    pConvInfo.hwndPartner = 0LL;
    pConvInfo.cb = 144;
    DdeQueryConvInfo(g_hwndDde, 0xFFFFFFFF, &pConvInfo);
    if ( pConvInfo.hwndPartner )
    {
      PostMessageW(pConvInfo.hwndPartner, 0x3E4u, (WPARAM)g_hwndDde, 0LL);
    }
  }
}
