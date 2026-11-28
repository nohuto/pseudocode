/*
 * XREFs of ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ @ 0x180125174
 * Callers:
 *     ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ @ 0x180032BB0 (-LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801CF860 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180014E0C (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x180120590 (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z @ 0x180124F64 (-GetDefaultThemeFont@AccessibilityHelpers@@YA-AUtagLOGFONTW@@PEAUHWND__@@@Z.c)
 *     ?ScaleBarHeight@CStatusBarModuleInner@@AEAAXPEAUHWND__@@AEBUtagLOGFONTW@@@Z @ 0x180125068 (-ScaleBarHeight@CStatusBarModuleInner@@AEAAXPEAUHWND__@@AEBUtagLOGFONTW@@@Z.c)
 */

void __fastcall CStatusBarModuleInner::ScaleTextSizeAndBarHeight(CStatusBarModuleInner *this)
{
  float ElementScaleFactor; // xmm7_4
  AccessibilityHelpers *v3; // rcx
  float v4; // xmm6_4
  HWND v5; // r8
  int v6; // eax
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  HWND v9; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v10[104]; // [rsp+30h] [rbp-D8h] BYREF
  struct tagLOGFONTW v11; // [rsp+98h] [rbp-70h] BYREF

  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(this);
  v4 = (float)(int)AccessibilityHelpers::GetTextScaleFactorFromRegistry(v3) / 100.0;
  if ( *((float *)this + 87) != ElementScaleFactor || *((float *)this + 86) != v4 )
  {
    *((float *)this + 87) = ElementScaleFactor;
    *((float *)this + 86) = v4;
    if ( (int)DUI_GetElementRootHWND(this, &v9) >= 0 )
    {
      v11 = *AccessibilityHelpers::GetDefaultThemeFont((AccessibilityHelpers *)v10, (struct tagLOGFONTW *)v9, v5);
      v6 = _mm_cvtsi128_si32(*(__m128i *)&v11.lfHeight);
      if ( v6 )
      {
        v11.lfHeight = (int)(float)((float)v6 * v4);
        CStatusBarModuleInner::ScaleBarHeight(this, v9, &v11);
        v7 = StrToID(L"PropertyFieldList");
        Descendent = DirectUI::Element::FindDescendent(this, v7);
        if ( Descendent )
          DirectUI::Element::SetFontSize(Descendent, v11.lfHeight);
      }
    }
  }
}
