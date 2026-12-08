/*
 * XREFs of ?RectsOverlap@@YA?AW4RECT_OVERLAP@@PEAUtagRECT@@00@Z
 * Callers:
 *     ?DoesRectOverlapWithExistingDirty@DDAMetaData@@AEAA?AW4RECT_OVERLAP@@PEAUtagRECT@@0@Z
 *     ?ProcessDirtyRectAgainstMoveList@DDAMetaData@@AEAAHPEAUtagRECT@@@Z
 *     ?ProcessMoveAgainstMoveList@DDAMetaData@@AEAAHPEAU_D3DKMT_MOVE_RECT@@PEAUtagRECT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RectsOverlap(int *a1, struct _D3DKMT_PRESENT_RGNS *a2, __int64 a3)
{
  signed int v3; // r10d
  signed int DirtyRectCount; // r11d
  BOOL v5; // r9d
  int v6; // esi
  int v7; // ebp
  BOOL v8; // eax
  BOOL v9; // edi
  int v10; // ebx
  BOOL v11; // eax
  int v13; // eax

  v3 = a1[2];
  DirtyRectCount = a2->DirtyRectCount;
  v5 = v3 > (signed int)a2->DirtyRectCount && *a1 < SLODWORD(a2->pDirtyRects);
  v6 = a1[3];
  v7 = *(&a2->DirtyRectCount + 1);
  v8 = v6 > v7 && a1[1] < SHIDWORD(a2->pDirtyRects);
  if ( !v5 || !v8 )
  {
    return 0LL;
  }
  v9 = *a1 >= DirtyRectCount && v3 <= SLODWORD(a2->pDirtyRects);
  v10 = a1[1];
  v11 = v10 >= v7 && v6 <= SHIDWORD(a2->pDirtyRects);
  if ( v9 )
  {
    if ( v11 )
    {
      return 1LL;
    }
    if ( v7 <= v10 || SHIDWORD(a2->pDirtyRects) >= v6 )
    {
      if ( a3 )
      {
        *(_OWORD *)a3 = *(_OWORD *)a1;
        v13 = *(&a2->DirtyRectCount + 1);
        if ( a1[1] >= v13 )
        {
          *(_DWORD *)(a3 + 4) = HIDWORD(a2->pDirtyRects);
        }
        else
        {
          *(_DWORD *)(a3 + 12) = v13;
        }
      }
      return 2LL;
    }
  }
  else if ( v11 && (DirtyRectCount <= *a1 || SLODWORD(a2->pDirtyRects) >= v3) )
  {
    if ( a3 )
    {
      *(_OWORD *)a3 = *(_OWORD *)a1;
      if ( *a1 >= (signed int)a2->DirtyRectCount )
      {
        *(_DWORD *)a3 = a2->pDirtyRects;
      }
      else
      {
        *(_DWORD *)(a3 + 8) = a2->DirtyRectCount;
      }
    }
    return 2LL;
  }
  return 3LL;
}
