/*
 * XREFs of ?PassThroughDrop@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180373BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18036C394 (-Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 */

__int64 __fastcall CDefView::PassThroughDrop(
        CDefView *this,
        struct IItem *a2,
        struct IDataObject *a3,
        unsigned int a4,
        struct _POINTL a5,
        unsigned int *a6)
{
  int v7; // edi
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    *((_BYTE *)this + 1544) = 1;
    v7 = PassThroughDropTarget::Drop((CDefView *)((char *)this + 1448), a3, a4, a5, a6);
    if ( v7 < 0 )
    {
      v8 = 12823LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
  }
  else
  {
    *((_BYTE *)this + 1544) = 0;
    v7 = PassThroughDropTarget::Drop((CDefView *)((char *)this + 1496), a3, a4, a5, a6);
    if ( v7 < 0 )
    {
      v8 = 12828LL;
      goto LABEL_4;
    }
  }
  *((_BYTE *)this + 1544) = 0;
  return 0LL;
}
