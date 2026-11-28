/*
 * XREFs of ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x1801E3E64
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18008C974 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1801E42E4 (-GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1806B9F94 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 *     ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1806BA228 (-ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x1800CF14C (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyFieldsTo@IconGridItemWorker@@QEAAJPEAUIconGridItem@@@Z @ 0x1801E3C3A (-CopyFieldsTo@IconGridItemWorker@@QEAAJPEAUIconGridItem@@@Z.c)
 */

__int64 __fastcall WorkspaceData::GetIconCopies(
        WorkspaceData *this,
        struct IconGridItemWorker *const a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  _QWORD *v6; // r14
  int PtrAt; // esi
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IconGridItemWorker *v13; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  if ( !a3 )
    return 0LL;
  v6 = (_QWORD *)((char *)this + 64);
  while ( 1 )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v6, v3, &v13);
    if ( PtrAt < 0 )
      break;
    PtrAt = IconGridItemWorker::CopyFieldsTo(
              v13,
              (struct IconGridItem *)(((unsigned __int64)a2 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64)),
              v8,
              v9);
    if ( PtrAt < 0 )
    {
      v11 = 162LL;
      goto LABEL_9;
    }
    ++v3;
    a2 = (struct IconGridItemWorker *const)((char *)a2 + 48);
    if ( v3 >= a3 )
      return 0LL;
  }
  v11 = 161LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt);
  return (unsigned int)PtrAt;
}
