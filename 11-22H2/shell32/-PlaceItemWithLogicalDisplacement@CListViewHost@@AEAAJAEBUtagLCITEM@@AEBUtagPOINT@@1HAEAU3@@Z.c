/*
 * XREFs of ?PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z @ 0x180562304
 * Callers:
 *     _lambda_205cf2144cf74384ebf2b8f7f8909ffc_::operator() @ 0x180128E44 (_lambda_205cf2144cf74384ebf2b8f7f8909ffc_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x1800D24E0 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall CListViewHost::PlaceItemWithLogicalDisplacement(
        CListViewHost *this,
        const struct tagLCITEM *a2,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4,
        int a5,
        struct tagPOINT *a6)
{
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct tagPOINT v10; // [rsp+30h] [rbp+8h]

  v10.y = a3->y + a4->y * a5 / 96;
  v10.x = a4->x * a5 / 96 + a3->x;
  *a6 = v10;
  v6 = CListViewHost::SetItemPosition((CListViewHost *)((char *)this + 72), a2, a6);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3CB,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
