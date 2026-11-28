/*
 * XREFs of ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1806B8D9C
 * Callers:
 *     ?Validate@IconGridItemWorker@@UEAAJPEAG_KPEA_N@Z @ 0x180087330 (-Validate@IconGridItemWorker@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@GridWorkspaceWorker@@UEAAJPEAG_KPEA_N@Z @ 0x180087A80 (-Validate@GridWorkspaceWorker@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x1800A2F10 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x1800C8540 (-Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z @ 0x1800CBD00 (-Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z @ 0x1800D2490 (-Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall FailValidation(char *a1, unsigned __int16 *a2, __int64 a3, bool *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0;
  v4 = StringCchCatW(a2, a3, a1);
  v5 = v4;
  if ( v4 == -2147024774 || v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7C,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v4);
  return v5;
}
