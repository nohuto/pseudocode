/*
 * XREFs of ?CalculateCenterPointForAxis@CInteractionTracker@@AEAAJPEAVCExpressionValueStack@@_KW4ScrollState@@W4ScrollAxis@@PEAM@Z
 * Callers:
 *     ?UpdateCenterPointForState@CInteractionTracker@@QEAAJPEAVCExpressionValueStack@@_KW4ScrollState@@@Z
 * Callees:
 *     ?GetActiveManipulationCenterpoint@InteractionSourceManager@@QEBA?AUD2DVector3@@XZ
 *     ?GetMostRecentCenterPoint@CInteractionTracker@@QEBAMW4ScrollState@@W4ScrollAxis@@@Z
 *     ?GetSourceCenterpointModifierForActiveManipulation@InteractionSourceManager@@QEBAPEAVCConditionalExpression@@W4ScrollAxis@@@Z
 *     ?HasActiveManipulation@InteractionSourceManager@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessConditionalExpression@CConditionalExpression@@SAJPEAV1@PEAVCExpressionValueStack@@_KW4OutputCoordinate@@PEA_NPEAM@Z
 *     ?WasInertiaStartedByImpulse@CInteractionTracker@@QEBA_NW4ScrollAxis@@@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CInteractionTracker::CalculateCenterPointForAxis(
        float *a1,
        struct CExpressionValueStack *a2,
        wchar_t *a3,
        int a4,
        unsigned int a5,
        void *a6)
{
  float *v6; // rdi
  int v8; // ebx
  CConditionalExpression *SourceCenterpointModifierForActiveManipulation; // r10
  wchar_t *v11; // r11
  signed __int32 v13; // eax
  __int64 v14; // rcx
  unsigned __int32 v15; // ebp
  float MostRecentCenterPoint; // xmm0_4
  InteractionSourceManager *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _DWORD v21[10]; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  bool v23; // [rsp+78h] [rbp+20h] BYREF

  v6 = (float *)a6;
  v8 = a5;
  SourceCenterpointModifierForActiveManipulation = 0LL;
  v11 = a3;
  if ( a4 == 1 )
  {
    SourceCenterpointModifierForActiveManipulation = (CConditionalExpression *)InteractionSourceManager::GetSourceCenterpointModifierForActiveManipulation(
                                                                                 (InteractionSourceManager *)(a1 + 50),
                                                                                 a5);
  }
  else if ( a4 == 2 )
  {
    SourceCenterpointModifierForActiveManipulation = *(CConditionalExpression **)&a1[2 * a5 + 92];
  }
  v23 = 0;
  if ( !SourceCenterpointModifierForActiveManipulation )
  {
    goto LABEL_9;
  }
  v13 = CConditionalExpression::ProcessConditionalExpression(
          SourceCenterpointModifierForActiveManipulation,
          a2,
          v11,
          v8 != 2,
          &v23,
          v6);
  v15 = v13;
  if ( v13 >= 0 )
  {
    if ( v23 )
    {
      return 0;
    }
LABEL_9:
    if ( a4 == 2 )
    {
      if ( CInteractionTracker::WasInertiaStartedByImpulse((__int64)a1) )
      {
        if ( v8 )
        {
          if ( v8 != 1 )
          {
            ModuleFailFastForHRESULT(0x80004005, retaddr);
          }
          MostRecentCenterPoint = a1[134];
        }
        else
        {
          MostRecentCenterPoint = a1[133];
        }
        goto LABEL_24;
      }
    }
    else if ( a4 == 1 && InteractionSourceManager::HasActiveManipulation((InteractionSourceManager *)(a1 + 50)) )
    {
      InteractionSourceManager::GetActiveManipulationCenterpoint(v17, (__int64)v21, v18, v19);
      if ( v8 )
      {
        if ( v8 != 1 )
        {
          ModuleFailFastForHRESULT(0x80004005, retaddr);
        }
        MostRecentCenterPoint = *(float *)&v21[1];
      }
      else
      {
        MostRecentCenterPoint = *(float *)v21;
      }
      goto LABEL_24;
    }
    MostRecentCenterPoint = CInteractionTracker::GetMostRecentCenterPoint((__int64)a1, a4, v8);
LABEL_24:
    *v6 = MostRecentCenterPoint;
    return 0;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0x175Du, 0LL);
  return v15;
}
