/*
 * XREFs of SHLogILFromFSIL
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z
 *     ILIsEqualByAlias
 *     SHELL32_SHLogILFromFSIL
 *     SHILTranslateGlobalEvent
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     SHILAliasTranslate
 */

LPITEMIDLIST __fastcall SHLogILFromFSIL(const struct _ITEMIDLIST_RELATIVE *a1, __int64 a2)
{
  unsigned int v2; // eax
  LPITEMIDLIST v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = SHILAliasTranslate(a1, a2, 63, &v4);
  if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2147467259 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3040LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)v2);
  }
  return v4;
}
