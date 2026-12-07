/*
 * XREFs of ?_Compare@CMergedFolder@@CAHPEBX0_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z
 *     ?_ShouldMergeNamespaces@CMergedFolder@@AEAAHHH@Z
 */

__int64 __fastcall CMergedFolder::_Compare(void *p1, void *p2, CMergedFolder *lParam)
{
  unsigned int v3; // ebx
  int v7; // eax

  v3 = -1;
  if ( p1 && p2 )
  {
    if ( ((*(_DWORD *)p2 >> 29) & 1) == ((*(_DWORD *)p1 & 0x20000000) != 0) )
    {
      v3 = lstrcmpiW(*((LPCWSTR *)p1 + 1), *((LPCWSTR *)p2 + 1));
      if ( !v3 )
      {
        LOBYTE(v7) = CMergedFolder::_ShouldMergeNamespaces(lParam, *((_DWORD *)p1 + 6), *((_DWORD *)p2 + 6));
        if ( !v7 )
        {
          return (unsigned int)CMergedFolder::_CompareArbitraryPidls(
                                 *((const struct _ITEMID_CHILD **)p1 + 2),
                                 *((const struct _ITEMID_CHILD **)p2 + 2));
        }
      }
    }
    else
    {
      return (*(_DWORD *)p1 & 0x20000000) != 0 ? 1 : -1;
    }
  }
  return v3;
}
