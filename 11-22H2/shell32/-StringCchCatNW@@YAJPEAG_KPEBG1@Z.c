/*
 * XREFs of ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x1800CAFCC
 * Callers:
 *     ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x18004BC80 (-AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1801DB590 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18039183C (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x1800CB074 (StringCopyWorkerW_0.c)
 */

__int64 __fastcall StringCchCatNW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, size_t cchToCopy)
{
  unsigned int v6; // edx
  __int64 v7; // r8
  __int64 v9; // r11
  unsigned __int16 *v10; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    return (unsigned int)-2147024809;
  v9 = a2;
  v10 = a1;
  do
  {
    if ( !*v10 )
      break;
    ++v10;
    --v9;
  }
  while ( v9 );
  v6 = v9 == 0 ? 0x80070057 : 0;
  if ( v9 )
  {
    if ( cchToCopy <= 0x7FFFFFFE )
    {
      v7 = (a2 - v9) & -(__int64)(v9 != 0);
      return (unsigned int)StringCopyWorkerW_0(&a1[v7], a2 - v7, (size_t *)v7, a3, cchToCopy);
    }
    return (unsigned int)-2147024809;
  }
  return v6;
}
