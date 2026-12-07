/*
 * XREFs of ?Search@?$CDSA_Base@UCMCCandidate@@@@QEBAHPEBUCMCCandidate@@HP6AH00_J@Z1I@Z
 * Callers:
 *     ?SetCheck@CMultiComplete@@UEAAJPEBGH@Z
 * Callees:
 *     ?s_CandidateSortByValue@@YAHPEBUCMCCandidate@@0_J@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CDSA_Base<CMCCandidate>::Search(HDSA *a1, const WCHAR **a2)
{
  int v4; // ebp
  int v5; // ebx
  int v6; // esi
  const WCHAR **ItemPtr; // rax
  int v8; // eax
  int v9; // edi
  const WCHAR **v10; // rax

  if ( !*a1 )
  {
    return (unsigned int)-1;
  }
  v4 = 0;
  v5 = -1;
  v6 = *(_DWORD *)*a1 - 1;
  if ( v6 >= 0 )
  {
    do
    {
      v5 = (v6 + v4) / 2;
      ItemPtr = (const WCHAR **)DSA_GetItemPtr(*a1, v5);
      v8 = s_CandidateSortByValue(a2, ItemPtr);
      if ( v8 >= 0 )
      {
        if ( v8 <= 0 )
        {
          if ( v5 > 0 )
          {
            do
            {
              v9 = v5 - 1;
              v10 = (const WCHAR **)DSA_GetItemPtr(*a1, v5 - 1);
              if ( (unsigned int)s_CandidateSortByValue(a2, v10) )
              {
                break;
              }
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
