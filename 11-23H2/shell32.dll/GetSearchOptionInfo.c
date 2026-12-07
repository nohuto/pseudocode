/*
 * XREFs of ?GetSearchOptionInfo@@YAJKPEAPEBUSEARCHOPTIONINFO@@@Z
 * Callers:
 *     ?_RestoreDefaults@CSearchPropSheet@@AEAAXXZ
 *     ?_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ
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
    {
      break;
    }
    if ( *((_DWORD *)&unk_180711400 + 8 * i) == a1 )
    {
      *a2 = (const struct SEARCHOPTIONINFO *)((char *)&unk_180711400 + 32 * a1);
      return 0LL;
    }
  }
  return result;
}
