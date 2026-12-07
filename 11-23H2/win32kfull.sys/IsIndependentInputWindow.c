/*
 * XREFs of ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 * Callers:
 *     ?StoreTransform@InputTransform@@YAHPEAUtagWND@@PEBUtagINPUT_TRANSFORM@@PEA_K@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     _anonymous_namespace_::xxxSetForegroundCheckNoActivate
 *     EditionChangeForegroundQueueForMouseInput
 *     EditionPostDwmSpeedHitTest
 *     xxxTrackMouseMove
 * Callees:
 *     ?IsCompositionInputWindow@@YAHPEBUtagWND@@@Z
 *     IsMessageOnlyWindow
 */

__int64 __fastcall IsIndependentInputWindow(const struct tagWND *a1)
{
  unsigned int v2; // ebx
  int v3; // eax

  v2 = 0;
  if ( (unsigned int)IsCompositionInputWindow(a1) )
  {
    LOBYTE(v3) = IsMessageOnlyWindow((__int64)a1);
    return v3 != 0;
  }
  return v2;
}
