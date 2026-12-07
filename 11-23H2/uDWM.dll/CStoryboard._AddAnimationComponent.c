/*
 * XREFs of ?_AddAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_CreateAndAddAnimationComponentControlReuse@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2H1PEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddBitmapAnimationComponent@CStoryboard@@IEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddDesktopAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@HAEBUtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddGutterAnimationComponentsForRect@CStoryboard@@IEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEBUtagRECT@@2PEAPEAVCAnimationComponent@@3@Z
 *     ?_CreateAndAddNullComponentWithWindowScreen@CStoryboard@@IEAAJPEAVCWindowData@@H_NPEAPEAVCAnimationComponent@@@Z
 *     ?_WindowEnumCallback@CAppArrangementDelayed@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CVirtualDesktopSwitch@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?OnBeginTransitionRequest@CTabletModeTransition@@UEAAJXZ
 * Callees:
 *     ?_RemoveAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 *     ?AddAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CStoryboard::_AddAnimationComponent(CStoryboard *this, struct CAnimationComponent *a2)
{
  __int64 v3; // rax
  unsigned int v4; // r8d
  int v5; // edi
  unsigned int v7; // eax
  unsigned int v8; // eax
  struct CAnimationComponent *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  _InterlockedAdd((volatile signed __int32 *)a2 + 2, 1u);
  v3 = *((unsigned int *)this + 30);
  v4 = v3 + 1;
  if ( (int)v3 + 1 < (unsigned int)v3 )
  {
    v5 = -2147024362;
    v7 = 181;
    goto LABEL_9;
  }
  if ( v4 > *((_DWORD *)this + 29) )
  {
    v5 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 96, 8u, 1, &v9);
    if ( v5 >= 0 )
    {
      goto LABEL_4;
    }
    v7 = 192;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, v7);
    v8 = 5668;
LABEL_11:
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v5, v8);
    CStoryboard::_RemoveAnimationComponent(this, (struct CVisual **)v9);
    return (unsigned int)v5;
  }
  *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v3) = v9;
  *((_DWORD *)this + 30) = v4;
LABEL_4:
  v5 = CTransitionVisualController::AddAnimationComponent(
         *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
         v9);
  if ( v5 < 0 )
  {
    v8 = 5669;
    goto LABEL_11;
  }
  return (unsigned int)v5;
}
