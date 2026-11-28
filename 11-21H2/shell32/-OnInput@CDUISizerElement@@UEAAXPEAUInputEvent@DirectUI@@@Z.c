/*
 * XREFs of ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1805E2C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x18002BF50 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x18005B0D0 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x18005B820 (-_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x18005B898 (-_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18005E5D4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x18005E868 (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18005FB24 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetDownOrRightGrowsTarget@CDUISizerElement@@QEAA_NXZ @ 0x1805E2B98 (-GetDownOrRightGrowsTarget@CDUISizerElement@@QEAA_NXZ.c)
 */

void __fastcall CDUISizerElement::OnInput(CDUISizerElement *this, struct DirectUI::InputEvent *a2)
{
  bool SlidesUpAndDown; // al
  DirectUI::Element *v5; // rcx
  int Height; // eax
  int v7; // ebp
  int v8; // ebx
  int v9; // eax
  int v10; // ebx
  int v11; // edx
  INT v12; // eax
  int v13; // [rsp+48h] [rbp+10h] BYREF
  HWND v14; // [rsp+50h] [rbp+18h] BYREF

  if ( !*((_DWORD *)a2 + 4) && *((_BYTE *)a2 + 40) == 1 )
  {
    if ( *((_DWORD *)a2 + 5) == 1 )
    {
      *((_DWORD *)this + 65) = 1;
    }
    else if ( *((_DWORD *)a2 + 5) == 2 )
    {
      *((_DWORD *)this + 65) = 0;
      *((_DWORD *)this + 68) = 0;
      CDUISizerElement::SaveToStream(this);
    }
    else if ( *((_DWORD *)a2 + 5) == 3 && *((_DWORD *)this + 65) )
    {
      SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown(this);
      v5 = (DirectUI::Element *)*((_QWORD *)this + 38);
      if ( SlidesUpAndDown )
        Height = DirectUI::Element::GetHeight(v5);
      else
        DirectUI::Element::GetWidth(v5);
      v7 = Height;
      if ( CDUISizerElement::GetSlidesUpAndDown(this) )
        v8 = *((_DWORD *)a2 + 13);
      else
        v8 = *((_DWORD *)a2 + 12);
      if ( DirectUI::Element::IsRTL(this) && !CDUISizerElement::GetSlidesUpAndDown(this) )
        v8 = -v8;
      if ( CDUISizerElement::GetDownOrRightGrowsTarget(this) )
        v9 = v8 + v7;
      else
        v9 = v7 - v8;
      v13 = v9;
      DUI_GetElementRootHWND(this, &v14);
      SHPhysicalToLogicalDPI(v14, &v13, 0LL);
      v10 = v13;
      v11 = v13;
      if ( v13 < 0 )
        v11 = 0;
      v12 = CDUISizerElement::_ComputeBoundedSize((DirectUI::Element **)this, v11);
      CDUISizerElement::_WriteSizeToPropBag(this, v12);
      if ( v10 < v7 )
        CDUISizerElement::_WriteMaxxedOutToPropBag(this, 0);
    }
  }
  DirectUI::Element::OnInput(this, a2);
}
