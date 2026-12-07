/*
 * XREFs of ?SnapSizeRect@@YAXPEAUMOVESIZEDATA@@PEAUtagCHECKPOINT@@PEAUtagMONITOR@@PEAK@Z
 * Callers:
 *     ?SizeRect@@YAHPEAUMOVESIZEDATA@@KPEAUtagMONITOR@@PEAK@Z
 * Callees:
 *     ?ComputeSizeOutcome@@YA?AW4_MOUSE_SIZE_OUTCOME@@QEBUMOVESIZEDATA@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     ?HandleNoTargetToDockTargetSizing@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@1W4THRESHOLD_MARGIN_DIRECTION@@PEAK@Z
 *     ?HandleSizingAwayFromDockTarget@@YAXPEAUMOVESIZEDATA@@PEBUtagCHECKPOINT@@PEAK@Z
 *     ?SetCurrentHitTargetMonitor@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@H@Z
 *     ?VerticalSizeRectFromHitTarget@@YAHPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@1HH@Z
 */

void __fastcall SnapSizeRect(LONG *this, const struct tagRECT *a2, struct tagMONITOR *a3, unsigned int *a4)
{
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  int v11; // eax
  struct tagMONITOR *v12; // rdx
  struct tagMONITOR *v13; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+60h] [rbp+18h] BYREF
  int v15; // [rsp+64h] [rbp+1Ch]

  v15 = HIDWORD(a3);
  v13 = 0LL;
  v14 = 0;
  v7 = ComputeSizeOutcome((__int64)this, &v13, &v14) - 2;
  if ( v7 )
  {
    v10 = v7 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 == 1 )
        {
          HandleNoTargetToDockTargetSizing((__int64)this, v13, v8, v14, a4);
        }
      }
      else
      {
        HandleSizingAwayFromDockTarget((struct MOVESIZEDATA *)this, a2, a4);
      }
    }
    else
    {
      v12 = v13;
      this[60] = v14;
      SetCurrentHitTargetMonitor((struct MOVESIZEDATA *)this, v12, 1);
    }
  }
  else
  {
    VerticalSizeRectFromHitTarget((__int64)this, (__int64)v13, v14, v9, this[65]);
  }
}
