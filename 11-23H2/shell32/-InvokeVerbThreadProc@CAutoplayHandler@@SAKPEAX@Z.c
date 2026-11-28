/*
 * XREFs of ?InvokeVerbThreadProc@CAutoplayHandler@@SAKPEAX@Z @ 0x180439E20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x18026E1E8 (WPP_SF_D.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x18043A5B0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoplayHandler::InvokeVerbThreadProc(PCWSTR *a1)
{
  int v2; // eax
  CHAR pszDst[64]; // [rsp+30h] [rbp-58h] BYREF

  SHUnicodeToAnsi(a1[7], pszDst, 64);
  v2 = SHInvokeCommandOnContextMenu(0LL, a1[24], a1[23], 0LL, pszDst);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_5cfb007e7f5b31fb6b150d56335d977a_Traceguids, v2);
  CAutoplayHandler::Release((CAutoplayHandler *)a1);
  return 0LL;
}
