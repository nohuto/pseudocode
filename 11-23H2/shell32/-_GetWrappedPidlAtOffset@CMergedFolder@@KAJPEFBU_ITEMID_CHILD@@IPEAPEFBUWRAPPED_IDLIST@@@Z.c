/*
 * XREFs of ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x1801C52B2
 * Callers:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1801C5100 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180090610 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z @ 0x1801C50E0 (-_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x1801C541A (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CMergedFolder::_GetWrappedPidlAtOffset(
        const struct _ITEMID_CHILD *a1,
        unsigned int a2,
        const struct WRAPPED_IDLIST **a3)
{
  const struct _ITEMID_CHILD *v6; // rcx
  int IsWrap; // r9d
  __int64 v8; // rcx
  __int64 i; // r14
  unsigned int v10; // ebx
  __int64 v11; // rdi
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
      for ( i = v8 + 16;
            ;
            i += (-(__int64)(*((_DWORD *)a1 + 2) < 4u) & 0xFFFFFFFFFFFFFFFEuLL) + 6 + *(unsigned __int16 *)(i + 4) )
      {
        v10 = *((_DWORD *)a1 + 2);
        v11 = *(unsigned __int16 *)(i + 4);
        if ( i + (-(__int64)(v10 < 4) & 0xFFFFFFFFFFFFFFFEuLL) + 6 + v11 > (unsigned __int64)a1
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
      }
      return (unsigned int)-2147467261;
    }
  }
  return (unsigned int)IsWrap;
}
