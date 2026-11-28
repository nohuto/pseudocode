/*
 * XREFs of ?MapPoint@CListViewHost@@UEAAJW4tagLC_POINT_TYPE@@PEBUtagPOINT@@0PEAU3@@Z @ 0x1801D1720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     LVUtil_ClientToLV @ 0x18019CF16 (LVUtil_ClientToLV.c)
 *     LVUtil_LVToClient @ 0x180249550 (LVUtil_LVToClient.c)
 */

__int64 __fastcall CListViewHost::MapPoint(__int64 a1, int a2, tagPOINT *a3, int a4, tagPOINT *a5)
{
  HWND v6; // rcx
  HWND v7; // rcx
  tagPOINT Point; // [rsp+20h] [rbp-18h] BYREF

  Point = *a3;
  if ( !a2 )
  {
    if ( a4 == 1 )
    {
      ScreenToClient(*(HWND *)(a1 + 784), &Point);
      goto LABEL_17;
    }
    if ( a4 != 2 )
      goto LABEL_17;
    ScreenToClient(*(HWND *)(a1 + 784), &Point);
    v6 = *(HWND *)(a1 + 784);
LABEL_11:
    LVUtil_ClientToLV(v6, &Point);
    goto LABEL_17;
  }
  if ( a2 == 1 )
  {
    if ( a4 )
    {
      if ( a4 != 2 )
        goto LABEL_17;
      v6 = *(HWND *)(a1 + 784);
      goto LABEL_11;
    }
    v7 = *(HWND *)(a1 + 784);
LABEL_14:
    ClientToScreen(v7, &Point);
    goto LABEL_17;
  }
  if ( !a4 )
  {
    LVUtil_LVToClient(*(_QWORD *)(a1 + 784), &Point);
    v7 = *(HWND *)(a1 + 784);
    goto LABEL_14;
  }
  if ( a4 == 1 )
    LVUtil_LVToClient(*(_QWORD *)(a1 + 784), &Point);
LABEL_17:
  *a5 = Point;
  return 0LL;
}
