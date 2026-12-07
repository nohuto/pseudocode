/*
 * XREFs of ?PushLight@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCCompositionLight@@W4LightBehavior@@@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAA_NPEAUStackStateEntry@CDrawingContext@@@Z
 *     ?Push@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAAJAEBUStackStateEntry@CDrawingContext@@@Z
 *     ?Push@CLightStack@@QEAAJPEAVCCompositionLight@@W4LightBehavior@@@Z
 */

__int64 __fastcall CDrawingContext::PushLight(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int *v4; // rsi
  signed __int32 v8; // eax
  __int64 v9; // rcx
  unsigned __int32 v10; // ebx
  signed __int32 v11; // eax
  __int64 v12; // rcx
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF

  v4 = (int *)(a1 + 368);
  *((_QWORD *)&v14 + 1) = a2;
  LODWORD(v14) = 10;
  v8 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((unsigned int *)(a1 + 368), &v14);
  v10 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x18C3u, 0LL);
  }
  else
  {
    v11 = CLightStack::Push(a1 + 560, a3, a4);
    v10 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0x18C6u, 0LL);
      CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Pop(v4, 0LL);
    }
  }
  return v10;
}
