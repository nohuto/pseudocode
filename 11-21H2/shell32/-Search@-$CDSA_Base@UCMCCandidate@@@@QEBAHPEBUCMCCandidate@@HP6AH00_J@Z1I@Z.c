/*
 * XREFs of ?Search@?$CDSA_Base@UCMCCandidate@@@@QEBAHPEBUCMCCandidate@@HP6AH00_J@Z1I@Z @ 0x1805057F8
 * Callers:
 *     ?SetCheck@CMultiComplete@@UEAAJPEBGH@Z @ 0x180505B00 (-SetCheck@CMultiComplete@@UEAAJPEBGH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?s_CandidateSortByValue@@YAHPEBUCMCCandidate@@0_J@Z @ 0x180506F74 (-s_CandidateSortByValue@@YAHPEBUCMCCandidate@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<CMCCandidate>::Search(HDSA *a1, const struct CMCCandidate *a2)
{
  int v4; // esi
  int v5; // edi
  int v6; // ebx
  const struct CMCCandidate *ItemPtr; // rax
  int v8; // eax
  int v10; // edi
  const struct CMCCandidate *v11; // rax

  if ( !*a1 )
    return (unsigned int)-1;
  v4 = 0;
  v5 = *(_DWORD *)*a1 - 1;
  if ( v5 < 0 )
    return (unsigned int)-1;
  while ( 1 )
  {
    v6 = (v5 + v4) / 2;
    ItemPtr = (const struct CMCCandidate *)DSA_GetItemPtr(*a1, v6);
    v8 = s_CandidateSortByValue(a2, ItemPtr, 0LL);
    if ( v8 >= 0 )
      break;
    v5 = v6 - 1;
LABEL_7:
    if ( v4 > v5 )
      return (unsigned int)-1;
  }
  if ( v8 > 0 )
  {
    v4 = v6 + 1;
    goto LABEL_7;
  }
  if ( v6 > 0 )
  {
    do
    {
      v10 = v6 - 1;
      v11 = (const struct CMCCandidate *)DSA_GetItemPtr(*a1, v6 - 1);
      if ( (unsigned int)s_CandidateSortByValue(a2, v11, 0LL) )
        break;
      --v6;
    }
    while ( v10 > 0 );
  }
  return (unsigned int)v6;
}
