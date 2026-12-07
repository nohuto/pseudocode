/*
 * XREFs of ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z
 * Callers:
 *     ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z
 *     ?Validate@GridWorkspaceWorker@@UEAAJPEAG_KPEA_N@Z
 *     ?Validate@IconGridItemWorker@@UEAAJPEAG_KPEA_N@Z
 *     ?Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z
 *     ?Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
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
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    124LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v4);
  return v5;
}
