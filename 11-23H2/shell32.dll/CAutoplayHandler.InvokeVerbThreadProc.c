/*
 * XREFs of ?InvokeVerbThreadProc@CAutoplayHandler@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAutoplayHandler@@UEAAKXZ
 *     __security_check_cookie
 *     WPP_SF_D
 */

__int64 __fastcall CAutoplayHandler::InvokeVerbThreadProc(LPVOID lpThreadParameter)
{
  int v2; // eax
  CHAR pszDst[64]; // [rsp+30h] [rbp-58h] BYREF

  SHUnicodeToAnsi(*((PCWSTR *)lpThreadParameter + 7), pszDst, 64);
  v2 = SHInvokeCommandOnContextMenu(
         0LL,
         *((_QWORD *)lpThreadParameter + 24),
         *((_QWORD *)lpThreadParameter + 23),
         0LL,
         (__int64)pszDst);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_D(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_5cfb007e7f5b31fb6b150d56335d977a_Traceguids, v2);
  }
  CAutoplayHandler::Release((CAutoplayHandler *)lpThreadParameter);
  return 0LL;
}
