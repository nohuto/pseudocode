/*
 * XREFs of InitPropVariantFromFileTimeEx
 * Callers:
 *     ?ApplyToPropVariant@CApplyDateChange@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z
 * Callees:
 *     _ConvertTimeHelper
 */

__int64 __fastcall InitPropVariantFromFileTimeEx(const FILETIME *a1, __int64 a2, __int16 a3, __int64 a4)
{
  __int64 result; // rax
  __int16 v6; // cx

  if ( (unsigned __int8)a3 == 1 )
  {
    result = ConvertTimeHelper(a1, 513, (_FILETIME *)(a4 + 8), a3 & 0xFF00 | 1u);
    if ( (int)result < 0 )
    {
      return result;
    }
    v6 = 64;
    goto LABEL_8;
  }
  if ( (unsigned __int8)a3 != 3 )
  {
    return 2147942487LL;
  }
  result = ConvertTimeHelper(a1, 513, (_FILETIME *)(a4 + 8), a3 & 0xFF00 | 3u);
  if ( (int)result >= 0 )
  {
    v6 = 7;
LABEL_8:
    *(_WORD *)a4 = v6;
  }
  return result;
}
