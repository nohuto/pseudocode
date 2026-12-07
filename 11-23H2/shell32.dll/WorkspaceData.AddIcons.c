/*
 * XREFs of ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z
 * Callees:
 *     ?Add@?$SimpleList@VIconGridItemWorker@@@@QEAAJPEAPEAVIconGridItemWorker@@@Z
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 WorkspaceData::AddIcons(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, ...)
{
  unsigned __int64 v4; // rsi
  __int64 v8; // rbx
  int v9; // edi
  __int64 v10; // r8
  const char *v11; // r9
  int v12; // eax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v18; // [rsp+50h] [rbp+18h] BYREF
  va_list va; // [rsp+60h] [rbp+28h] BYREF

  va_start(va, a4);
  v4 = 0LL;
  if ( !a3 )
  {
LABEL_7:
    v13 = WorkspaceData::ResolveOffScreenIcons(a1, va, a3);
    v14 = v13;
    if ( v13 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      187LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v13);
    return v14;
  }
  v8 = a2 + 8;
  while ( 1 )
  {
    if ( *(_DWORD *)(v8 + 8) != a4 )
    {
      goto LABEL_6;
    }
    v9 = SimpleList<IconGridItemWorker>::Add((void **)(a1 + 64), &v18);
    if ( v9 < 0 )
    {
      break;
    }
    v12 = IconGridItem::CloneFields(
            (IconGridItem *)(v18 + 8),
            (const struct IconGridItem *)(v8 & ((unsigned __int128)-(__int128)(unsigned __int64)(v8 - 8) >> 64)),
            v10,
            v11);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        73LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)(unsigned int)v12);
      v16 = 182LL;
      goto LABEL_11;
    }
LABEL_6:
    ++v4;
    v8 += 48LL;
    if ( v4 >= a3 )
    {
      goto LABEL_7;
    }
  }
  v16 = 181LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
