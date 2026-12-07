/*
 * XREFs of ?CopyFieldsTo@IconGridItemWorker@@QEAAJPEAUIconGridItem@@@Z
 * Callers:
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z
 * Callees:
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall IconGridItemWorker::CopyFieldsTo(
        IconGridItemWorker *this,
        struct IconGridItem *a2,
        __int64 a3,
        const char *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = IconGridItem::CloneFields(a2, (IconGridItemWorker *)((char *)this + 8), a3, a4);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    79LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
