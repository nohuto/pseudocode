/*
 * XREFs of ?_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z
 * Callers:
 *     ?MoveRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z
 * Callees:
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z
 *     ?GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA?AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@Z
 *     __security_check_cookie
 */

char __fastcall CRearrangeBehavior::_CheckForAutoScroll(CRearrangeBehavior *this, struct tagPOINT *a2)
{
  __int64 v3; // rcx
  char v5; // di
  struct DirectUI::Element *TopLevel; // rax
  int AutoScrollRegionForPoint; // eax
  __int64 v8; // r8
  int v9; // ebp
  char v10; // si
  __int64 v12; // rcx
  int v13; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v14[8]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v15; // [rsp+30h] [rbp-58h]
  char v16; // [rsp+38h] [rbp-50h]
  int v17; // [rsp+48h] [rbp-40h]
  char v18; // [rsp+4Ch] [rbp-3Ch]
  char v19; // [rsp+4Dh] [rbp-3Bh]
  tagPOINT Points[2]; // [rsp+50h] [rbp-38h] BYREF

  v3 = *((_QWORD *)this + 5);
  *(_OWORD *)&Points[0].x = 0LL;
  v5 = 0;
  TopLevel = (struct DirectUI::Element *)DirectUI::Element::GetTopLevel(v3);
  if ( (int)DUI_GetElementScreenBounds(TopLevel, Points) < 0 )
  {
    return v5;
  }
  v13 = 0;
  AutoScrollRegionForPoint = CRearrangeBehavior::GetAutoScrollRegionForPoint((__int64)this, (int *)a2, &v13);
  v9 = v13;
  if ( AutoScrollRegionForPoint )
  {
    v10 = 0;
    if ( AutoScrollRegionForPoint == 2 )
    {
      if ( !*((_BYTE *)this + 50) )
      {
        return v5;
      }
LABEL_12:
      v12 = *((_QWORD *)this + 5);
      *((_BYTE *)this + 129) = 0;
      LOBYTE(v8) = 1;
      v15 = RearrangeAutoScrollEvent::RearrangeAutoScroll;
      v17 = v9;
      v18 = v10;
      v19 = v5;
      DirectUI::Element::FireEvent(v12, (__int64)v14, v8, 0LL);
      if ( v16 )
      {
        *((_DWORD *)this + 26) = v9;
        *((_BYTE *)this + 108) = v10;
        *((_BYTE *)this + 50) = v5;
      }
      return v5;
    }
  }
  else
  {
    v10 = 1;
  }
  v5 = 1;
  if ( *((_BYTE *)this + 108) == v10 && (int)abs32(v13 - *((_DWORD *)this + 26)) <= 5 )
  {
    return *((_BYTE *)this + 50);
  }
  if ( !*((_BYTE *)this + 129) || !*((_BYTE *)this + 50) )
  {
    goto LABEL_12;
  }
  return v5;
}
