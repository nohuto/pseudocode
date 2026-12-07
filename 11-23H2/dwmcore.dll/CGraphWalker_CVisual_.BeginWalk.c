/*
 * XREFs of ?BeginWalk@?$CGraphWalker@VCVisual@@@@QEAAJPEAVCVisual@@PEBV2@@Z
 * Callers:
 *     ??$WalkSubtree@VCHitTestContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCHitTestContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCInputSinkContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCInputSinkContext@@W4WalkReason@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGraphWalkRoot@CThreadContext@@SAJPEBX@Z
 */

__int64 __fastcall CGraphWalker<CVisual>::BeginWalk(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  unsigned __int32 v3; // edi
  signed __int32 v6; // eax
  __int64 v7; // rcx

  v3 = 0;
  if ( a3 && (v6 = CThreadContext::RegisterGraphWalkRoot(a3), v3 = v6, v6 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v6, 0x3Eu, 0LL);
  }
  else
  {
    *(_DWORD *)(a1 + 4) = 0;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_DWORD *)(a1 + 24) = 0;
    *(_QWORD *)(a1 + 8) = a2;
  }
  return v3;
}
