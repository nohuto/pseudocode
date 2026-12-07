/*
 * XREFs of _WindowFromDC
 * Callers:
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     _ServerFixupMenuDC
 *     SfnINLPDRAWITEMSTRUCT
 *     SfnINLPKDRAWSWITCHWND
 *     SfnINPAINTCLIPBRD
 * Callees:
 *     ?PwndFromHDC@@YAPEBUtagWND@@QEAUHDC__@@@Z
 */

const struct tagWND *__fastcall WindowFromDC(__int64 *a1)
{
  const struct tagWND *v2; // rbx

  GreLockVisRgnShared(*(_QWORD *)(gpDispInfo + 40LL));
  v2 = PwndFromHDC(a1);
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  return v2;
}
