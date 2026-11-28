/*
 * XREFs of ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x1802A89DC
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802A8650 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180167F5C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x18040B49C (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x18040B63C (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

struct tagPOINT __fastcall CAppListTileRearrangeBehavior::_AdjustElementPositionForBoundsAndRails(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        __int64 *a3)
{
  struct DirectUI::Element *v3; // r12
  LONG cx; // ebx
  struct DirectUI::Element *Parent; // rax
  struct tagSIZE v8; // rax
  char v9; // cl
  LONG v10; // edi
  int v11; // esi
  int v12; // r14d
  int v13; // edi
  struct DirectUI::Value *Location; // rax
  __int64 v15; // rcx
  int v16; // ebx
  __int64 v17; // rax
  bool v18; // dl
  bool v19; // al
  __int128 v21; // [rsp+20h] [rbp-58h]
  __int64 v22; // [rsp+80h] [rbp+8h]
  __int64 v23; // [rsp+80h] [rbp+8h]
  struct DirectUI::Value *v24; // [rsp+88h] [rbp+10h] BYREF
  struct tagSIZE v25; // [rsp+90h] [rbp+18h]
  struct tagSIZE ElementExtent; // [rsp+98h] [rbp+20h]

  v3 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
  v22 = *a3;
  ElementExtent = DUI_GetElementExtent(v3);
  cx = ElementExtent.cx;
  Parent = DirectUI::Element::GetParent(v3);
  v8 = DUI_GetElementExtent(Parent);
  v9 = *((_BYTE *)this + 48);
  v25 = v8;
  v10 = v8.cx;
  v21 = 0LL;
  if ( v9 )
  {
    v24 = 0LL;
    v21 = (__int128)*DirectUI::Element::GetPadding(v3, &v24);
    CValuePtr::Release(&v24);
    v9 = *((_BYTE *)this + 48);
  }
  v11 = v22;
  v12 = v10 + DWORD2(v21) - cx;
  if ( (int)v22 >= -(int)v21 )
  {
    if ( (int)v22 > v12 )
      v11 = v10 + DWORD2(v21) - cx;
    LODWORD(v23) = v11;
  }
  else
  {
    v11 = -(int)v21;
    LODWORD(v23) = -(int)v21;
  }
  v13 = HIDWORD(v22);
  if ( v22 >= 0 )
  {
    if ( SHIDWORD(v22) > v25.cy - ElementExtent.cy )
      v13 = v25.cy - ElementExtent.cy;
  }
  else
  {
    v13 = 0;
  }
  HIDWORD(v23) = v13;
  if ( !v9 )
    goto LABEL_25;
  Location = (struct DirectUI::Value *)DUI_GetLocation(v3);
  v15 = *((_QWORD *)this + 18);
  v16 = (int)Location;
  v24 = Location;
  v17 = DUI_GetLocation(v15);
  v18 = v16 == -(int)v21 || v16 == v12;
  v19 = HIDWORD(v24) == HIDWORD(v17);
  if ( !v18 )
  {
    HIDWORD(v23) = HIDWORD(v24);
LABEL_23:
    if ( !v19 )
      goto LABEL_24;
    goto LABEL_25;
  }
  if ( HIDWORD(v24) != HIDWORD(v17) )
  {
LABEL_24:
    LODWORD(v23) = v16;
    goto LABEL_25;
  }
  if ( v13 != HIDWORD(v24) && v11 != v16 )
  {
    v19 = 0;
    goto LABEL_23;
  }
LABEL_25:
  *(_QWORD *)a2 = v23;
  return (struct tagPOINT)a2;
}
