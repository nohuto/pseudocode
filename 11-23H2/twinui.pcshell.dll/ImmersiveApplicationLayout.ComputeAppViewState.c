/*
 * XREFs of ?ComputeAppViewState@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@1PEAW4APPLICATION_VIEW_STATE@@@Z
 * Callers:
 *     ?ComputeAppViewData@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@1PEAUAPPLICATION_VIEW_DATA@@@Z
 * Callees:
 *     ?ComputeRectAlignment@ImmersiveApplicationLayout@@YA?AW4RectAlignment@1@PEBUtagRECT@@00@Z
 */

__int64 __fastcall ImmersiveApplicationLayout::ComputeAppViewState(
        ImmersiveApplicationLayout *this,
        const struct LAYOUT_ENVIRONMENT_DETAILS *a2,
        struct tagRECT *a3,
        const struct tagRECT *a4)
{
  LONG v5; // r8d
  LONG v7; // edi
  LONG v8; // r9d
  int v9; // ebx
  int v10; // r10d
  int v11; // eax
  _DWORD *v12; // r11
  struct tagRECT v14; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v15[6]; // [rsp+30h] [rbp-18h] BYREF

  v5 = *((_DWORD *)a2 + 2);
  v7 = *((_DWORD *)a2 + 1);
  v8 = *((_DWORD *)a2 + 3);
  v9 = *((_DWORD *)this + 4);
  v15[0] = *(_DWORD *)this;
  v15[1] = *((_DWORD *)this + 1);
  v15[2] = *((_DWORD *)this + 2);
  v15[3] = *((_DWORD *)this + 3);
  v10 = v5 - *(_DWORD *)a2;
  v14.left = *(_DWORD *)a2;
  v14.right = v5;
  v14.top = v7;
  v14.bottom = v8;
  if ( v5 - v14.left < 320 * v9 / 100 || v10 >= 5 * v9 )
  {
    if ( v10 < v8 - v7 )
    {
      a4->left = 3;
    }
    else
    {
      v11 = ImmersiveApplicationLayout::ComputeRectAlignment(v15, &v14, a3);
      *v12 = v11 != 1;
    }
  }
  else
  {
    a4->left = 2;
  }
  return 0LL;
}
