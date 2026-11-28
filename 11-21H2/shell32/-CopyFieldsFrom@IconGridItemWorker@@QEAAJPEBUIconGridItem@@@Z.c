/*
 * XREFs of ?CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z @ 0x180093574
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18005CC34 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x18005CEA0 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x1806060E0 (-AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x18009359C (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 */

__int64 __fastcall IconGridItemWorker::CopyFieldsFrom(IconGridItemWorker *this, const struct IconGridItem *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = IconGridItem::CloneFields((IconGridItemWorker *)((char *)this + 8), a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x49,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
