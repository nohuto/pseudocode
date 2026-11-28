/*
 * XREFs of ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x1802C24FC
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802C21B0 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180100FBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x18040DF7C (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x18040E110 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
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
  int v11; // r14d
  int v12; // edi
  int v13; // esi
  struct DirectUI::Value *Location; // rax
  __int64 v15; // rcx
  int v16; // ebx
  __int64 v17; // rax
  bool v18; // dl
  bool v19; // al
  bool v20; // zf
  __int128 v22; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+80h] [rbp+8h]
  __int64 v24; // [rsp+80h] [rbp+8h]
  struct DirectUI::Value *v25; // [rsp+88h] [rbp+10h] BYREF
  struct tagSIZE v26; // [rsp+90h] [rbp+18h]
  struct tagSIZE ElementExtent; // [rsp+98h] [rbp+20h]

  v3 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
  v23 = *a3;
  ElementExtent = DUI_GetElementExtent(v3);
  cx = ElementExtent.cx;
  Parent = DirectUI::Element::GetParent(v3);
  v8 = DUI_GetElementExtent(Parent);
  v9 = *((_BYTE *)this + 48);
  v26 = v8;
  v10 = v8.cx;
  v22 = 0LL;
  if ( v9 )
  {
    v25 = 0LL;
    v22 = (__int128)*DirectUI::Element::GetPadding(v3, &v25);
    CValuePtr::Release(&v25);
    v9 = *((_BYTE *)this + 48);
  }
  v11 = v10 + DWORD2(v22) - cx;
  v12 = v23;
  if ( (int)v23 >= -(int)v22 )
  {
    if ( (int)v23 > v11 )
      v12 = v11;
    LODWORD(v24) = v12;
  }
  else
  {
    v12 = -(int)v22;
    LODWORD(v24) = -(int)v22;
  }
  v13 = HIDWORD(v23);
  if ( v23 >= 0 )
  {
    if ( SHIDWORD(v23) > v26.cy - ElementExtent.cy )
      v13 = v26.cy - ElementExtent.cy;
  }
  else
  {
    v13 = 0;
  }
  HIDWORD(v24) = v13;
  if ( v9 )
  {
    Location = (struct DirectUI::Value *)DUI_GetLocation(v3);
    v15 = *((_QWORD *)this + 18);
    v16 = (int)Location;
    v25 = Location;
    v17 = DUI_GetLocation(v15);
    v18 = v16 == -(int)v22 || v16 == v11;
    v19 = HIDWORD(v25) == HIDWORD(v17);
    if ( v18 )
    {
      v20 = HIDWORD(v25) != HIDWORD(v17);
      if ( HIDWORD(v25) != HIDWORD(v17) )
      {
LABEL_24:
        if ( v20 )
          v12 = v16;
        LODWORD(v24) = v12;
        goto LABEL_27;
      }
      if ( v13 == HIDWORD(v25) || v12 == v16 )
        goto LABEL_27;
      v19 = 0;
    }
    else
    {
      HIDWORD(v24) = HIDWORD(v25);
    }
    v20 = !v19;
    goto LABEL_24;
  }
LABEL_27:
  *(_QWORD *)a2 = v24;
  return (struct tagPOINT)a2;
}
