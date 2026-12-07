/*
 * XREFs of ?CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?EnumSubCommands@CCopyMoveToMenuCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 * Callees:
 *     ??0CCopyMoveToEnumeration@@QEAA@_N@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CCopyMoveToEnumeration@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCopyMoveToEnumeration_CreateInstance(char a1, const struct _GUID *a2, void **a3)
{
  unsigned int v5; // edi
  CCopyMoveToEnumeration *v6; // rax
  CCopyMoveToEnumeration *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCopyMoveToEnumeration *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CCopyMoveToEnumeration::CCopyMoveToEnumeration(v6, a1);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(
           v7,
           &`CEnumExplorerCommandOverDPA::QueryInterface'::`2'::qit,
           &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
           a3);
    CCopyMoveToEnumeration::Release(v7);
  }
  return v5;
}
