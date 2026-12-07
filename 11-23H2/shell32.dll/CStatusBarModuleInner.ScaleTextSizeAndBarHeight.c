/*
 * XREFs of ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ
 * Callers:
 *     ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ
 *     ?ScaleBarHeight@CStatusBarModuleInner@@AEAAXPEAUHWND__@@AEBUtagLOGFONTW@@@Z
 *     __security_check_cookie
 */

void __fastcall CStatusBarModuleInner::ScaleTextSizeAndBarHeight(CStatusBarModuleInner *this)
{
  float ElementScaleFactor; // xmm7_4
  AccessibilityHelpers *v3; // rcx
  float v4; // xmm6_4
  HWND v5; // r8
  int v6; // eax
  unsigned __int16 v7; // ax
  __int64 Descendent; // rax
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
        v7 = StrToID((__int64)L"PropertyFieldList");
        Descendent = DirectUI::Element::FindDescendent((__int64)this, v7);
        if ( Descendent )
        {
          DirectUI::Element::SetFontSize(Descendent, (unsigned int)v11.lfHeight);
        }
      }
    }
  }
}
