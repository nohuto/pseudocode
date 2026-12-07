/*
 * XREFs of ?OnPointerUp@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z
 */

__int64 __fastcall AppResizeView::OnPointerUp(AppResizeView *this, __int64 a2, struct tagPOINT *a3)
{
  AppResizeView *v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct tagPOINT v9; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 64) )
  {
    return 0LL;
  }
  v4 = (AppResizeView *)((char *)this - 32);
  v9 = *a3;
  AppResizeView::UpdateAppResizeData((__int64)this - 32, (int *)&v9, 0);
  v9 = *a3;
  v5 = AppResizeView::CommitResize(v4, (const struct Geometry::CPoint *)&v9);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      239LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      (const char *)(unsigned int)v5);
  }
  return v6;
}
