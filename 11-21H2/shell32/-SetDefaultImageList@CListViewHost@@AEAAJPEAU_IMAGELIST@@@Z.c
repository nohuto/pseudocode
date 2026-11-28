/*
 * XREFs of ?SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z @ 0x1800608A8
 * Callers:
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800608F8 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::SetDefaultImageList(CListViewHost *this, struct _IMAGELIST *a2)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_QWORD *)this + 112);
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, struct _IMAGELIST *))(*(_QWORD *)v2 + 48LL))(v2, 5LL, a2);
    if ( v3 >= 0 )
      return 0LL;
    v5 = 5258LL;
  }
  else
  {
    v3 = -2147418113;
    v5 = 5256LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
