/*
 * XREFs of ?GetSearchOptionInfo@@YAJKPEAPEBUSEARCHOPTIONINFO@@@Z @ 0x1805DCF28
 * Callers:
 *     ?_RestoreDefaults@CSearchPropSheet@@AEAAXXZ @ 0x18056B920 (-_RestoreDefaults@CSearchPropSheet@@AEAAXXZ.c)
 *     ?_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x18056B98C (-_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSearchOptionInfo(unsigned int a1, const struct SEARCHOPTIONINFO **a2)
{
  unsigned int i; // r8d
  __int64 result; // rax

  *a2 = 0LL;
  for ( i = 0; ; ++i )
  {
    result = 2147942487LL;
    if ( i >= 6 )
      break;
    if ( *((_DWORD *)&unk_18065D400 + 8 * i) == a1 )
    {
      *a2 = (const struct SEARCHOPTIONINFO *)((char *)&unk_18065D400 + 32 * a1);
      return 0LL;
    }
  }
  return result;
}
