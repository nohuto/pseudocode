/*
 * XREFs of ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x1800A5150
 * Callers:
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A50B0 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x1800A9F38 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x1805602BC (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapPositionToNearestWorkArea(
        const struct tagLVWORKAREAWITHDPI *a1,
        unsigned __int64 a2,
        const struct tagPOINT *a3,
        bool *a4)
{
  int v4; // ebx
  __int64 v5; // rbp
  __int64 v6; // rdi
  int v9; // r13d
  LONG *i; // rsi
  LONG v12; // edx
  int v13; // edx
  LONG y; // eax
  LONG v15; // r8d
  int v16; // r8d

  v4 = 0;
  *a4 = 0;
  v5 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    v9 = 0;
    for ( i = (LONG *)((char *)a1 + 12); ; i += 5 )
    {
      if ( PtInRect((const RECT *)(i - 3), *a3) )
      {
        *a4 = 1;
        return v6;
      }
      v12 = *(i - 3);
      if ( a3->x < v12 || (v12 = *(i - 1), a3->x > v12) )
        v13 = v12 - a3->x;
      else
        v13 = 0;
      y = a3->y;
      v15 = *(i - 2);
      if ( y < v15 )
        goto LABEL_13;
      if ( y > *i )
        break;
      v16 = 0;
LABEL_15:
      if ( !v6 || v13 * v13 + v16 * v16 < v9 * v9 + v4 * v4 )
      {
        v4 = v13;
        v5 = v6;
        v9 = v16;
      }
      if ( ++v6 >= a2 )
        return v5;
    }
    v15 = *i;
LABEL_13:
    v16 = v15 - y;
    goto LABEL_15;
  }
  return v5;
}
