/*
 * XREFs of ?UpdateCenterPointForState@CInteractionTracker@@QEAAJPEAVCExpressionValueStack@@_KW4ScrollState@@@Z
 * Callers:
 *     ?CalculateInContactValueWorker@CInteractionTrackerScaleAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 *     ?CalculateInertiaValueWorker@CInteractionTrackerScaleAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 * Callees:
 *     ?CalculateCenterPointForAxis@CInteractionTracker@@AEAAJPEAVCExpressionValueStack@@_KW4ScrollState@@W4ScrollAxis@@PEAM@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CInteractionTracker::UpdateCenterPointForState(
        float *a1,
        struct CExpressionValueStack *a2,
        wchar_t *a3,
        int a4)
{
  float *v8; // rsi
  _QWORD *v9; // r15
  _QWORD *v10; // r14
  signed __int32 v11; // eax
  __int64 v12; // rcx
  unsigned __int32 v13; // ebx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( a4 == 1 )
  {
    v8 = a1 + 39;
    v10 = a1 + 39;
    v9 = a1 + 41;
  }
  else
  {
    if ( a4 != 2 )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    v8 = a1 + 41;
    v9 = a1 + 41;
    v10 = a1 + 39;
  }
  v11 = CInteractionTracker::CalculateCenterPointForAxis(a1, a2, a3, a4, 0, v8);
  v13 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0x1714u, 0LL);
  }
  else
  {
    v14 = CInteractionTracker::CalculateCenterPointForAxis(a1, a2, a3, a4, 1u, v8 + 1);
    v13 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x1716u, 0LL);
    }
    else if ( a4 == 1 )
    {
      *v9 = *v10;
    }
  }
  return v13;
}
