/*
 * XREFs of ?Search@?$CDSA_Base@UCMCMatch@@@@QEBAHPEBUCMCMatch@@HP6AH00_J@Z1I@Z @ 0x18059D3FC
 * Callers:
 *     ?SetCheck@CMultiComplete@@UEAAJPEBGH@Z @ 0x18059D580 (-SetCheck@CMultiComplete@@UEAAJPEBGH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ?s_MatchSortByCandidate@@YAHPEBUCMCMatch@@0_J@Z @ 0x18059EBD0 (-s_MatchSortByCandidate@@YAHPEBUCMCMatch@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<CMCMatch>::Search(HDSA *a1, void *a2)
{
  int v4; // ebp
  int v5; // ebx
  int v6; // esi
  PVOID ItemPtr; // rax
  int matched; // eax
  int v9; // edi
  PVOID v10; // rax

  if ( !*a1 )
    return (unsigned int)-1;
  v4 = 0;
  v5 = -1;
  v6 = *(_DWORD *)*a1 - 1;
  if ( v6 >= 0 )
  {
    do
    {
      v5 = (v6 + v4) / 2;
      ItemPtr = DSA_GetItemPtr(*a1, v5);
      matched = s_MatchSortByCandidate(a2, ItemPtr, 0LL);
      if ( matched >= 0 )
      {
        if ( matched <= 0 )
        {
          if ( v5 > 0 )
          {
            do
            {
              v9 = v5 - 1;
              v10 = DSA_GetItemPtr(*a1, v5 - 1);
              if ( s_MatchSortByCandidate(a2, v10, 0LL) )
                break;
              --v5;
            }
            while ( v9 > 0 );
          }
          return (unsigned int)v5;
        }
        v4 = v5 + 1;
      }
      else
      {
        v6 = v5 - 1;
      }
      v5 = -1;
    }
    while ( v4 <= v6 );
  }
  return (unsigned int)v5;
}
