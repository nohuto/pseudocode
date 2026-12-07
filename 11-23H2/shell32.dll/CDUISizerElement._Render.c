/*
 * XREFs of ?_Render@CDUISizerElement@@AEAAJXZ
 * Callers:
 *     ?Notify@CDUISizerElement@@UEAAJPEBG@Z
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callees:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 */

__int64 __fastcall CDUISizerElement::_Render(CDUISizerElement *this)
{
  HRESULT v2; // edi
  int v4; // eax
  int v5; // ecx
  char SlidesUpAndDown; // al
  __int64 v7; // rcx
  const struct DirectUI::PropertyInfo *(*v8)(void); // rdx
  int v9; // [rsp+20h] [rbp-10h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-8h] BYREF
  int nNumber; // [rsp+58h] [rbp+28h] BYREF
  int v12; // [rsp+60h] [rbp+30h] BYREF
  int nNumerator; // [rsp+68h] [rbp+38h] BYREF

  v2 = CDUISizerElement::_ReadVisibleFromPropBag(this, &v12);
  if ( v2 >= 0 )
  {
    if ( v12 )
    {
      v2 = CDUISizerElement::_ReadSizeFromPropBag(this, &nNumber);
      if ( v2 >= 0 )
      {
        nNumber = CDUISizerElement::_ComputeBoundedSize(this, nNumber);
        DUI_GetElementRootHWND(this, &hWnd);
        SHComputeDPI(hWnd, &nNumerator, &v9);
        v4 = MulDiv(nNumber, nNumerator, 96);
        v5 = *((_DWORD *)this + 66);
        nNumber = v4;
        if ( v5 == -1 || v5 != v4 )
        {
          *((_DWORD *)this + 66) = v4;
          DisableAnimations();
          SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown(this);
          v7 = *((_QWORD *)this + 38);
          if ( SlidesUpAndDown )
          {
            DirectUI::Element::SetHeight(v7, (unsigned int)nNumber);
            v8 = DirectUI::Element::WidthProp;
          }
          else
          {
            DirectUI::Element::SetWidth(v7, (unsigned int)nNumber);
            v8 = DirectUI::Element::HeightProp;
          }
          DirectUI::Element::RemoveLocalValue(*((_QWORD *)this + 38), (__int64)v8);
          EnableAnimations();
          if ( hWnd )
          {
            RedrawWindow(hWnd, 0LL, 0LL, 0x180u);
          }
        }
      }
    }
  }
  return (unsigned int)v2;
}
