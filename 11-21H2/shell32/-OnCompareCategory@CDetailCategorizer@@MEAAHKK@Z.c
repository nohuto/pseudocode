/*
 * XREFs of ?OnCompareCategory@CDetailCategorizer@@MEAAHKK@Z @ 0x18028B8A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?StrCmpLogicalRestricted@@YAHPEBG0@Z @ 0x18025AE60 (-StrCmpLogicalRestricted@@YAHPEBG0@Z.c)
 *     ?_GetCategoryName@CDetailCategorizer@@AEAAJKPEAPEAG@Z @ 0x18028E8B8 (-_GetCategoryName@CDetailCategorizer@@AEAAJKPEAPEAG@Z.c)
 */

__int64 __fastcall CDetailCategorizer::OnCompareCategory(CDetailCategorizer *this, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  PCWSTR psz1; // [rsp+28h] [rbp-30h] BYREF

  v4 = a2 - a3;
  if ( (int)CDetailCategorizer::_GetCategoryName(this, a2, (unsigned __int16 **)&psz1) >= 0 )
  {
    if ( (int)CDetailCategorizer::_GetCategoryName(this, a3, (unsigned __int16 **)&pv) >= 0 )
    {
      v4 = StrCmpLogicalRestricted(psz1, (PCWSTR)pv);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree((LPVOID)psz1);
  }
  return v4;
}
