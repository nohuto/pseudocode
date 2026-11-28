/*
 * XREFs of ?ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z @ 0x180104390
 * Callers:
 *     SHELL32_CPL_CategoryIdArrayFromVariant @ 0x180104320 (SHELL32_CPL_CategoryIdArrayFromVariant.c)
 * Callees:
 *     ?ParseAppletCategoryString@@YAJPEBGPEAJIPEAI@Z @ 0x180104450 (-ParseAppletCategoryString@@YAJPEBGPEAJIPEAI@Z.c)
 */

__int64 __fastcall ExtractAppletCategories(const struct tagVARIANT *a1, int *a2, __int64 a3, unsigned int *a4)
{
  const unsigned __int16 *v6; // rax
  unsigned int v7; // r8d
  int v8; // eax
  LONG v10; // eax

  *a4 = 0;
  if ( a1->vt != 8 )
  {
    if ( a1->vt != 19 && a1->vt != 3 )
      goto LABEL_5;
    v10 = VariantToInt32WithDefault(a1, 0);
    if ( v10 > -3 && (unsigned int)v10 > 0xB )
    {
LABEL_15:
      *a4 = 0;
      goto LABEL_5;
    }
    switch ( v10 )
    {
      case 4:
        *a2 = 2;
        break;
      case 10:
        *a2 = 5;
        break;
      case 11:
        goto LABEL_15;
      default:
        *a2 = v10;
        break;
    }
    *a4 = 1;
    goto LABEL_5;
  }
  v6 = VariantToStringWithDefault(a1, &pszStart);
  if ( v6 )
    v8 = ParseAppletCategoryString(v6, a2, v7, a4);
  else
    v8 = -2147467259;
  if ( v8 < 0 )
    goto LABEL_20;
LABEL_5:
  if ( !*a4 )
  {
LABEL_20:
    *a2 = 0;
    *a4 = 1;
  }
  return 0LL;
}
