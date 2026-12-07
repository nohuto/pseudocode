/*
 * XREFs of ?HitTestTreeWalk@CHitTestContext@@QEAAJPEAVCVisualTree@@MMW4TreeWalkFlags@@@Z
 * Callers:
 *     ?HitTestPoint@CHitTestContext@@QEAAJAEBUHitTestPointRequest@1@AEAUHitTestPointResult@1@@Z
 *     ?s_HoverHittestRequest@CInputManager@@SAHPEBU_HOVER_INPUT_INFO@@@Z
 * Callees:
 *     ??$WalkSubtree@VCHitTestContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCHitTestContext@@W4WalkReason@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Push@?$CWatermarkStack@W4Enum@MilBackfaceVisibility@@$0EA@$01$09@@QEAAJAEBW4Enum@MilBackfaceVisibility@@@Z
 */

__int64 __fastcall CHitTestContext::HitTestTreeWalk(__int64 a1, __int64 a2, float a3, float a4, int a5)
{
  unsigned __int64 *v7; // r8
  signed __int32 v8; // eax
  __int64 v9; // rcx
  unsigned __int32 v10; // ebx
  bool v12; // [rsp+20h] [rbp-18h]

  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 240) = a5;
  *(_QWORD *)(a1 + 144) = *(_QWORD *)(a1 + 136);
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(float *)(a1 + 88) = a3;
  *(float *)(a1 + 92) = a4;
  *(_BYTE *)(a1 + 128) = 0;
  CWatermarkStack<enum MilBackfaceVisibility::Enum,64,2,10>::Push(
    (unsigned int *)(a1 + 176),
    &CRenderState::sc_DefaultBackfaceVisibility);
  v7 = *(unsigned __int64 **)(a2 + 64);
  *(_QWORD *)(a1 + 72) = a2;
  v8 = CVisualTreeIterator::WalkSubtree<CHitTestContext>(a1 + 8, *(_QWORD *)(a2 + 64), v7, (CHitTestContext *)a1, v12);
  v10 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x22Fu, 0LL);
  }
  return v10;
}
