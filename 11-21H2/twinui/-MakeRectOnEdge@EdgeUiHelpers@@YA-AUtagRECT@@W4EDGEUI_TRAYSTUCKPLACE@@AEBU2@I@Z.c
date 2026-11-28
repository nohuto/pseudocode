/*
 * XREFs of ?MakeRectOnEdge@EdgeUiHelpers@@YA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@AEBU2@I@Z @ 0x18004E180
 * Callers:
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x1800510E0 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 * Callees:
 *     <none>
 */

tagRECT *__fastcall EdgeUiHelpers::MakeRectOnEdge(tagRECT *a1, int a2, tagRECT *a3)
{
  int v4; // edx
  int v5; // edx

  *a1 = *a3;
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
          a1->top = a1->bottom - 1;
        else
          SetRectEmpty(a1);
      }
      else
      {
        a1->left = a1->right - 1;
      }
    }
    else
    {
      a1->bottom = a1->top + 1;
    }
  }
  else
  {
    a1->right = a1->left + 1;
  }
  return a1;
}
