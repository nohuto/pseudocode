/*
 * XREFs of ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z @ 0x18001DA5C
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z @ 0x18001D97C (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 * Callees:
 *     ?_s_CompareCLSID@CFSIconOverlayManager@@CAHPEBU_GUID@@0_J@Z @ 0x180026744 (-_s_CompareCLSID@CFSIconOverlayManager@@CAHPEBU_GUID@@0_J@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDSA_Base<_GUID>::Search(HDSA *a1, const struct _GUID *a2)
{
  HDSA v2; // rax
  int v5; // edi
  unsigned int v6; // ebx
  const struct _GUID *ItemPtr; // rax

  v2 = *a1;
  if ( !*a1 )
    return 0xFFFFFFFFLL;
  v5 = *(_DWORD *)v2;
  v6 = 0;
  if ( *(int *)v2 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = (const struct _GUID *)DSA_GetItemPtr(*a1, v6);
    if ( !(unsigned int)CFSIconOverlayManager::_s_CompareCLSID(a2, ItemPtr, 0LL) )
      break;
    if ( (int)++v6 >= v5 )
      return 0xFFFFFFFFLL;
  }
  return v6;
}
