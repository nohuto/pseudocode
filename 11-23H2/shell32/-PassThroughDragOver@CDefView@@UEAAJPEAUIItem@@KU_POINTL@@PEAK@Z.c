/*
 * XREFs of ?PassThroughDragOver@CDefView@@UEAAJPEAUIItem@@KU_POINTL@@PEAK@Z @ 0x180373340
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DragOver@PassThroughDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x18036B518 (-DragOver@PassThroughDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 */

__int64 __fastcall CDefView::PassThroughDragOver(
        CDefView *this,
        struct IItem *a2,
        int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *((_BYTE *)this + 1544) = 1;
    v5 = PassThroughDropTarget::DragOver((CDefView *)((char *)this + 1448), a3, a4, (char *)a5);
    if ( v5 < 0 )
    {
      v6 = 12779LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
  }
  else
  {
    *((_BYTE *)this + 1544) = 0;
    v5 = PassThroughDropTarget::DragOver((CDefView *)((char *)this + 1496), a3, a4, (char *)a5);
    if ( v5 < 0 )
    {
      v6 = 12784LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
