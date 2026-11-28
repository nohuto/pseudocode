/*
 * XREFs of ?_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802A8CFC
 * Callers:
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802A8810 (-StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ?_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1802A9030 (-_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x18040B49C (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x18040B63C (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

__int64 __fastcall CAppListTileRearrangeBehavior::_ReplaceElementWithPlaceholder(
        CAppListTileRearrangeBehavior *this,
        struct DirectUI::Element *a2)
{
  struct DirectUI::Element **v4; // rdi
  int v5; // r14d
  DirectUI::Element *v6; // rbx
  int LayoutPos; // eax
  DirectUI::Element *v8; // rbx
  int v9; // eax
  DirectUI::Element *v10; // rbx
  int v11; // eax
  DirectUI::Element *v12; // rbx
  int Width; // eax
  DirectUI::Element *v14; // rbx
  int Height; // eax
  int Index; // eax
  CAppListTileRearrangeBehavior *v17; // rcx
  DirectUI::Element *Parent; // [rsp+20h] [rbp-28h]
  unsigned int v20[8]; // [rsp+28h] [rbp-20h] BYREF
  __int64 Location; // [rsp+50h] [rbp+8h]
  struct tagSIZE ElementExtent; // [rsp+60h] [rbp+18h]

  v20[0] = 0;
  Parent = DirectUI::Element::GetParent(a2);
  DirectUI::Element::StartDefer(Parent, v20);
  v4 = (struct DirectUI::Element **)((char *)this + 144);
  v5 = DirectUI::Element::Create(0, Parent, 0LL, v4);
  if ( v5 >= 0 )
  {
    v6 = *v4;
    LayoutPos = DirectUI::Element::GetLayoutPos(a2);
    DirectUI::Element::SetLayoutPos(v6, LayoutPos);
    v8 = *v4;
    v9 = DirectUI::Element::GetX(a2);
    DirectUI::Element::SetX(v8, v9);
    v10 = *v4;
    v11 = DirectUI::Element::GetY(a2);
    DirectUI::Element::SetY(v10, v11);
    v12 = *v4;
    Width = DirectUI::Element::GetWidth(a2);
    DirectUI::Element::SetWidth(v12, Width);
    v14 = *v4;
    Height = DirectUI::Element::GetHeight(a2);
    DirectUI::Element::SetHeight(v14, Height);
    DirectUI::Element::SetVisible(*v4, 0);
    Index = DirectUI::Element::GetIndex(a2);
    v5 = DirectUI::Element::Insert(Parent, *v4, Index + 1);
    if ( v5 < 0 )
    {
      DirectUI::Element::Destroy(*v4, 0);
      *v4 = 0LL;
    }
    else
    {
      CAppListTileRearrangeBehavior::_SetElementLayered(v17, a2, 1);
      Location = DUI_GetLocation(a2);
      ElementExtent = DUI_GetElementExtent(a2);
      DirectUI::Element::SetLayoutPos(a2, -2);
      DirectUI::Element::SetX(a2, Location);
      DirectUI::Element::SetY(a2, HIDWORD(Location));
      DirectUI::Element::SetWidth(a2, ElementExtent.cx);
      DirectUI::Element::SetHeight(a2, ElementExtent.cy);
    }
  }
  if ( v20[0] )
    DirectUI::Element::EndDefer(Parent, v20[0]);
  return (unsigned int)v5;
}
