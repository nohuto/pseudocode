/*
 * XREFs of ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1800837BC
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180083548 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18008C974 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1806B8E58 (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1806B9F94 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x180080578 (-ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z.c)
 *     ?Add@?$SimpleList@VIconGridItemWorker@@@@QEAAJPEAPEAVIconGridItemWorker@@@Z @ 0x180083924 (-Add@-$SimpleList@VIconGridItemWorker@@@@QEAAJPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x180090ED0 (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 WorkspaceData::AddIcons(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, ...)
{
  unsigned __int64 v4; // rsi
  __int64 v8; // rbx
  int v9; // edi
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v17; // [rsp+50h] [rbp+18h] BYREF
  va_list va; // [rsp+60h] [rbp+28h] BYREF

  va_start(va, a4);
  v4 = 0LL;
  if ( !a3 )
  {
LABEL_7:
    v11 = WorkspaceData::ResolveOffScreenIcons(a1, va, a3);
    v12 = v11;
    if ( v11 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v11,
      v15);
    return v12;
  }
  v8 = a2 + 8;
  while ( 1 )
  {
    if ( *(_DWORD *)(v8 + 8) != a4 )
      goto LABEL_6;
    v9 = SimpleList<IconGridItemWorker>::Add(a1 + 64, &v17);
    if ( v9 < 0 )
      break;
    v10 = IconGridItem::CloneFields(
            (IconGridItem *)(v17 + 8),
            (const struct IconGridItem *)(v8 & ((unsigned __int128)-(__int128)(unsigned __int64)(v8 - 8) >> 64)));
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x49,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)(unsigned int)v10,
        v15);
      v14 = 182LL;
      goto LABEL_11;
    }
LABEL_6:
    ++v4;
    v8 += 48LL;
    if ( v4 >= a3 )
      goto LABEL_7;
  }
  v14 = 181LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v9,
    v15);
  return (unsigned int)v9;
}
