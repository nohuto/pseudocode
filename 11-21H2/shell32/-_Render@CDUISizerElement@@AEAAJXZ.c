/*
 * XREFs of ?_Render@CDUISizerElement@@AEAAJXZ @ 0x18005E414
 * Callers:
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18005E1F0 (-OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAV.c)
 *     ?Notify@CDUISizerElement@@UEAAJPEBG@Z @ 0x18005E2C0 (-Notify@CDUISizerElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x18002BF50 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800389F8 (-_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18005E538 (-_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18005E5D4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x18005E868 (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800607CC (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CDUISizerElement::_Render(DirectUI::Element **this)
{
  HRESULT v2; // edi
  int v4; // eax
  int v5; // ecx
  bool SlidesUpAndDown; // al
  DirectUI::Element *v7; // rcx
  const struct DirectUI::PropertyInfo *(*v8)(void); // rdx
  int v9; // [rsp+20h] [rbp-10h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-8h] BYREF
  int nNumber; // [rsp+58h] [rbp+28h] BYREF
  int v12; // [rsp+60h] [rbp+30h] BYREF
  int nNumerator; // [rsp+68h] [rbp+38h] BYREF

  v2 = CDUISizerElement::_ReadVisibleFromPropBag((CDUISizerElement *)this, &v12);
  if ( v2 >= 0 )
  {
    if ( v12 )
    {
      v2 = CDUISizerElement::_ReadSizeFromPropBag((CDUISizerElement *)this, &nNumber);
      if ( v2 >= 0 )
      {
        nNumber = CDUISizerElement::_ComputeBoundedSize(this, nNumber);
        DUI_GetElementRootHWND((struct DirectUI::Element *)this, &hWnd);
        SHComputeDPI(hWnd, &nNumerator, &v9);
        v4 = MulDiv(nNumber, nNumerator, 96);
        v5 = *((_DWORD *)this + 66);
        nNumber = v4;
        if ( v5 == -1 || v5 != v4 )
        {
          *((_DWORD *)this + 66) = v4;
          DisableAnimations();
          SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this);
          v7 = this[38];
          if ( SlidesUpAndDown )
          {
            DirectUI::Element::SetHeight(v7, nNumber);
            v8 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp;
          }
          else
          {
            DirectUI::Element::SetWidth(v7, nNumber);
            v8 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp;
          }
          DirectUI::Element::RemoveLocalValue(this[38], v8);
          EnableAnimations();
          if ( hWnd )
            RedrawWindow(hWnd, 0LL, 0LL, 0x180u);
        }
      }
    }
  }
  return (unsigned int)v2;
}
