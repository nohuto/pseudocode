/*
 * XREFs of ?_CreateAndAddBitmapAnimationComponent@CStoryboard@@IEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_WindowEnumCallback@CAppArrangementDelayed@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CAppArrangementImmediate@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callees:
 *     ?_AddAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 *     ?CreateBitmapAnimationComponent@CTransitionVisualController@@QEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CStoryboard::_CreateAndAddBitmapAnimationComponent(
        CStoryboard *a1,
        HWND a2,
        int a3,
        int a4,
        volatile signed __int32 **a5)
{
  int BitmapAnimationComponent; // eax
  unsigned int v7; // edi
  volatile signed __int32 *v8; // rbx
  int v9; // eax
  CBaseObject *v11; // [rsp+30h] [rbp-18h] BYREF

  v11 = 0LL;
  BitmapAnimationComponent = CTransitionVisualController::CreateBitmapAnimationComponent(
                               *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
                               a2,
                               a3,
                               a4,
                               (__int64)a1,
                               (__int64 *)&v11);
  v7 = BitmapAnimationComponent;
  if ( BitmapAnimationComponent >= 0 )
  {
    v8 = (volatile signed __int32 *)v11;
    v9 = CStoryboard::_AddAnimationComponent(a1, v11);
    v7 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v9, 0x15C9u);
      goto LABEL_8;
    }
    *a5 = v8;
    if ( !v8 )
    {
      return v7;
    }
    _InterlockedIncrement(v8 + 2);
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
      1LL,
      BitmapAnimationComponent,
      0x15C8u);
  }
  v8 = (volatile signed __int32 *)v11;
LABEL_8:
  if ( v8 )
  {
    CBaseObject::Release((CBaseObject *)v8);
  }
  return v7;
}
