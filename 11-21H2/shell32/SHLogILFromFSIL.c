/*
 * XREFs of SHLogILFromFSIL @ 0x18008B0E0
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180031130 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHELL32_SHLogILFromFSIL @ 0x1803150C0 (SHELL32_SHLogILFromFSIL.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804FC598 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x1804FF070 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     ILIsEqualByAlias @ 0x180594BFC (ILIsEqualByAlias.c)
 *     SHILTranslateGlobalEvent @ 0x1805A632C (SHILTranslateGlobalEvent.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHILAliasTranslate @ 0x18008B1E0 (SHILAliasTranslate.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall SHLogILFromFSIL(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = SHILAliasTranslate(a1, a2, 31LL, &v4);
  if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2147467259 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBBD,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)v2);
  return v4;
}
