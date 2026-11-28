/*
 * XREFs of ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x1803D8A04
 * Callers:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1803D87AC (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18008E16C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z @ 0x1803D878C (-_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x1803D8F10 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CMergedFolder::_GetWrappedPidlAtOffset(
        const struct _ITEMID_CHILD *a1,
        unsigned int a2,
        const struct WRAPPED_IDLIST **a3)
{
  const struct _ITEMID_CHILD *v6; // rcx
  int IsWrap; // r9d
  __int64 v8; // rcx
  unsigned int v9; // r15d
  __int64 i; // rsi
  __int64 v11; // rbx
  unsigned int v12; // eax

  *a3 = 0LL;
  IsWrap = CMergedFolder::_IsWrap(a1);
  if ( IsWrap >= 0 )
  {
    if ( a2 >= (unsigned int)CMergedFolder::_GetSourceCount(v6) )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      v9 = *(_DWORD *)(v8 + 8);
      for ( i = v8 + 16; ; i += (-(__int64)(v9 < 4) & 0xFFFFFFFFFFFFFFFEuLL) + 6 + *(unsigned __int16 *)(i + 4) )
      {
        v11 = *(unsigned __int16 *)(i + 4);
        if ( i + (-(__int64)(v9 < 4) & 0xFFFFFFFFFFFFFFFEuLL) + 6 + v11 > (unsigned __int64)a1
                                                                        + (unsigned int)ILGetSizeAndDepth(a1, 0LL) )
          break;
        v12 = a2;
        IsWrap = 0;
        --a2;
        if ( !v12 )
        {
          *a3 = (const struct WRAPPED_IDLIST *)i;
          return (unsigned int)IsWrap;
        }
        v9 = *((_DWORD *)a1 + 2);
      }
      return (unsigned int)-2147467261;
    }
  }
  return (unsigned int)IsWrap;
}
