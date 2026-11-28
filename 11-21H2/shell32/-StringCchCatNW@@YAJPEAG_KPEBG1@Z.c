/*
 * XREFs of ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x18031AA14
 * Callers:
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18031B1C8 (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18059469C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 * Callees:
 *     StringCopyWorkerW_1 @ 0x1801EAB4C (StringCopyWorkerW_1.c)
 */

HRESULT __fastcall StringCchCatNW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, size_t cchToCopy)
{
  __int64 v5; // r10
  unsigned __int16 *v6; // rax
  __int64 v7; // r8
  HRESULT result; // eax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    return -2147024809;
  v5 = a2;
  v6 = a1;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  result = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
  {
    if ( cchToCopy <= 0x7FFFFFFE )
    {
      v7 = (a2 - v5) & -(__int64)(v5 != 0);
      return StringCopyWorkerW_1(&a1[v7], a2 - v7, (size_t *)v7, a3, cchToCopy);
    }
    return -2147024809;
  }
  return result;
}
