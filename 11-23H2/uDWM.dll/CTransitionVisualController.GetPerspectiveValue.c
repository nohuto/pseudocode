/*
 * XREFs of ?GetPerspectiveValue@CTransitionVisualController@@SAJHHPEAM@Z
 * Callers:
 *     ?AddAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@@Z
 * Callees:
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CTransitionVisualController::GetPerspectiveValue(unsigned int a1, unsigned int a2, float *a3)
{
  __int64 Theme; // rbp
  unsigned int v7; // edx
  int ThemeAnimationProperty; // eax
  unsigned int v9; // ebx
  int v11; // eax
  void *v12; // [rsp+28h] [rbp-40h]
  void *v13; // [rsp+28h] [rbp-40h]
  _BYTE v14[40]; // [rsp+40h] [rbp-28h] BYREF
  int v15; // [rsp+88h] [rbp+20h] BYREF

  v15 = 0;
  Theme = CDesktopManager::GetTheme(3);
  LODWORD(v12) = 4;
  ThemeAnimationProperty = GetThemeAnimationProperty(Theme, a1, v7, 0LL, (__int64)&v15, (__int64)v12, (__int64)v14);
  v9 = ThemeAnimationProperty;
  if ( ThemeAnimationProperty < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      ThemeAnimationProperty,
      0xB06u);
  }
  else if ( (v15 & 0x10) != 0 )
  {
    LODWORD(v13) = 4;
    v11 = GetThemeAnimationProperty(Theme, a1, a2, 258LL, (__int64)a3, (__int64)v13, (__int64)v14);
    v9 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        v11,
        0xB10u);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v9;
}
