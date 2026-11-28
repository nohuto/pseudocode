/*
 * XREFs of _CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply_::_1_::catch$10 @ 0x1804EFD3B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180331420 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply_::_1_::catch_10(wil *a1, __int64 a2)
{
  int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 56) = v3;
  if ( v3 >= 0 )
    return &loc_1804EFC2B;
  if ( v3 == -2147024894 )
    return &loc_1804EFC26;
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 632),
    (void *)0x2E4,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    (const char *)(unsigned int)v3);
  return &loc_1804EFC51;
}
