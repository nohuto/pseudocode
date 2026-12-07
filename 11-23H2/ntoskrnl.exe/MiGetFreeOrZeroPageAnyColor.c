/*
 * XREFs of MiGetFreeOrZeroPageAnyColor
 * Callers:
 *     MiGetPage
 * Callees:
 *     MiDemoteLocalLargePage
 *     MiGetPageSlist
 *     MiRemovePageAnyColor
 */

__int64 __fastcall MiGetFreeOrZeroPageAnyColor(__int64 a1, unsigned int a2, int a3)
{
  unsigned __int64 v6; // r9
  __int64 result; // rax
  unsigned int v8; // edi

  if ( (a3 & 1) != 0 )
  {
    goto LABEL_6;
  }
  v6 = *(int *)(a1 + 16512);
  if ( v6 >= 0x10 )
  {
    v6 = 16LL;
  }
  result = MiDemoteLocalLargePage(a1, a2, a3, (unsigned int)dword_140C65BB8 * v6);
  if ( !result )
  {
LABEL_6:
    result = MiRemovePageAnyColor(a1, a2, a3);
    if ( result == 1 )
    {
      return 1LL;
    }
    if ( result )
    {
      return result;
    }
    if ( (a3 & 0xC00) == 0 )
    {
      result = (__int64)MiGetPageSlist(a1, a2, a3);
      if ( result )
      {
        return result;
      }
    }
    v8 = a3 & 0xFFFFBFFF;
    if ( (a3 & 0x4000) == 0 )
    {
      v8 = a3;
    }
    result = MiRemovePageAnyColor(a1, a2, v8 | 0x40000);
    if ( result == 1 )
    {
      return 1LL;
    }
    if ( !result )
    {
      if ( (v8 & 0x4000) == 0 )
      {
        return 0LL;
      }
      if ( (v8 & 0xC00) != 0 )
      {
        return 0LL;
      }
      result = (__int64)MiGetPageSlist(a1, a2, v8);
      if ( !result )
      {
        return 0LL;
      }
    }
  }
  return result;
}
