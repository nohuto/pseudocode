/*
 * XREFs of ?PopLight@CDrawingContext@@AEAAJXZ
 * Callers:
 *     ?Pop@CDrawingContext@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAA_NPEAUStackStateEntry@CDrawingContext@@@Z
 *     ?Pop@CLightStack@@QEAAJXZ
 */

__int64 __fastcall CDrawingContext::PopLight(CDrawingContext *this)
{
  __int64 v1; // r8
  signed __int32 v2; // eax
  __int64 v3; // rcx
  unsigned __int32 v4; // ebx
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Pop((int *)this + 92, &v6, this);
  v2 = CLightStack::Pop((CLightStack *)(v1 + 560));
  v4 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v3, 0LL, 0, v2, 0x18DDu, 0LL);
  }
  return v4;
}
