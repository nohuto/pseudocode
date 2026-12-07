/*
 * XREFs of ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z
 * Callees:
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z
 */

struct tagPOINT __fastcall CAppListTileRearrangeBehavior::_CalculateRearrangePoint(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 Parent; // rax
  struct DirectUI::Element *v7; // rdi
  __int64 TopLevel; // rax
  unsigned __int64 ElementExtent; // rax
  LONG v10; // ecx
  int v11; // ecx
  unsigned __int64 v12; // rax
  LONG v14; // [rsp+40h] [rbp+8h] BYREF
  int v15; // [rsp+44h] [rbp+Ch]
  __int64 v16; // [rsp+48h] [rbp+10h]

  v3 = *((_QWORD *)this + 5);
  Parent = DirectUI::Element::GetParent(v3);
  v14 = 0;
  v15 = 0;
  v7 = (struct DirectUI::Element *)Parent;
  TopLevel = DirectUI::Element::GetTopLevel(v3);
  DirectUI::Element::MapElementPoint((__int64)v7, TopLevel, a3, (__int64)&v14);
  ElementExtent = (unsigned __int64)DUI_GetElementExtent(v7);
  v10 = v14;
  if ( v14 >= 0 )
  {
    if ( v14 > (int)ElementExtent )
    {
      v10 = ElementExtent;
    }
    LODWORD(v16) = v10;
  }
  else
  {
    LODWORD(v16) = 0;
  }
  v11 = v15;
  if ( v15 >= 0 )
  {
    v12 = HIDWORD(ElementExtent);
    if ( v15 > (int)v12 )
    {
      v11 = v12;
    }
    HIDWORD(v16) = v11;
  }
  else
  {
    HIDWORD(v16) = 0;
  }
  *(_QWORD *)a2 = v16;
  return (struct tagPOINT)a2;
}
