/*
 * XREFs of ?Search@?$CDSA_Base@UCMCIndex@@@@QEBAHPEBUCMCIndex@@HP6AH00_J@Z1I@Z @ 0x1805058B4
 * Callers:
 *     ?_GetMatches@CMCSearchJob@@AEAAJXZ @ 0x180506808 (-_GetMatches@CMCSearchJob@@AEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?s_IndexStringCompare@CMCSearchJob@@CAHPEBUCMCIndex@@0_J@Z @ 0x180507060 (-s_IndexStringCompare@CMCSearchJob@@CAHPEBUCMCIndex@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<CMCIndex>::Search(HDSA *a1, const struct CMCIndex *a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  int v8; // edi
  int v9; // esi
  const struct CMCIndex *ItemPtr; // rax
  int v11; // eax
  int v12; // edi
  const struct CMCIndex *v13; // rax

  v5 = 0;
  if ( *a1 && (v8 = 0, v9 = *(_DWORD *)*a1 - 1, v9 >= 0) )
  {
    do
    {
      v5 = (v9 + v8) / 2;
      ItemPtr = (const struct CMCIndex *)DSA_GetItemPtr(*a1, v5);
      v11 = CMCSearchJob::s_IndexStringCompare(a2, ItemPtr, a5);
      if ( v11 >= 0 )
      {
        if ( v11 <= 0 )
        {
          if ( (int)v5 > 0 )
          {
            do
            {
              v12 = v5 - 1;
              v13 = (const struct CMCIndex *)DSA_GetItemPtr(*a1, v5 - 1);
              if ( (unsigned int)CMCSearchJob::s_IndexStringCompare(a2, v13, a5) )
                break;
              --v5;
            }
            while ( v12 > 0 );
          }
          return v5;
        }
        v8 = v5 + 1;
      }
      else
      {
        v9 = v5 - 1;
      }
    }
    while ( v8 <= v9 );
    if ( v11 <= 0 )
      return v5;
  }
  else
  {
    return v5;
  }
  return (unsigned int)v8;
}
