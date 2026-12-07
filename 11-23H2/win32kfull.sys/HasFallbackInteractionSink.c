/*
 * XREFs of ?HasFallbackInteractionSink@@YAHPEBUtagWND@@@Z
 * Callers:
 *     ?IsCompositionInputWindowForHitTest@@YAHPEAUtagWND@@@Z
 * Callees:
 *     ??$GetProp@VCInputQueueProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInputQueueProp@@@Z
 */

__int64 __fastcall HasFallbackInteractionSink(const struct tagWND *a1)
{
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  if ( CWindowProp::GetProp<CInputQueueProp>((__int64)a1, &v2) )
  {
    return (*(_DWORD *)(v2 + 52) >> 1) & 1;
  }
  else
  {
    return 0LL;
  }
}
