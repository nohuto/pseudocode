/*
 * XREFs of ?GetDesktopUniqueName@@YAXPEB_WPEA_WK@Z
 * Callers:
 *     ?InitializeRemoteTabTipAdapter@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?OnRemotePolicyIsReady@TabTipAdapter@KeyboardHosting@@UEAAJXZ
 * Callees:
 *     ?GetSessionID@@YAKXZ
 *     ?GetThreadDesktopName@@YAHPEA_WK@Z
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

void __fastcall GetDesktopUniqueName(const wchar_t *a1, wchar_t *a2)
{
  int SessionID; // esi
  int v5; // [rsp+28h] [rbp-240h]
  wchar_t v6[264]; // [rsp+30h] [rbp-238h] BYREF

  v6[0] = 0;
  SessionID = GetSessionID();
  if ( SessionID == -1 || !(unsigned int)GetThreadDesktopName(v6) )
  {
    StringCchCopyW(a2, 255LL, a1);
  }
  else
  {
    v5 = SessionID;
    StringCchPrintfW(a2, 0xFFuLL, (size_t *)L"%s%s%d", a1, v6, v5);
  }
}
