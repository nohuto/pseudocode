/*
 * XREFs of ?ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z @ 0x1803B2C08
 * Callers:
 *     ?CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z @ 0x1803B14DC (-CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z.c)
 * Callees:
 *     ?ParseAppletCategoryString@@YAJPEBGPEAJIPEAI@Z @ 0x1803BAD20 (-ParseAppletCategoryString@@YAJPEBGPEAJIPEAI@Z.c)
 */

__int64 __fastcall ExtractAppletCategories(const struct tagVARIANT *a1, int *a2, __int64 a3, unsigned int *a4)
{
  LONG v6; // eax
  const unsigned __int16 *v7; // rax
  unsigned int v8; // r8d
  int v9; // eax

  *a4 = 0;
  if ( a1->vt == 3 )
    goto LABEL_4;
  if ( a1->vt != 8 )
  {
    if ( a1->vt != 19 )
      goto LABEL_19;
LABEL_4:
    v6 = VariantToInt32WithDefault(a1, 0);
    if ( v6 <= -3 || (unsigned int)v6 <= 0xB )
    {
      if ( v6 == 4 )
      {
        *a2 = 2;
LABEL_18:
        *a4 = 1;
        goto LABEL_19;
      }
      if ( v6 == 10 )
      {
        *a2 = 5;
        goto LABEL_18;
      }
      if ( v6 != 11 )
      {
        *a2 = v6;
        goto LABEL_18;
      }
    }
    *a4 = 0;
    goto LABEL_19;
  }
  v7 = VariantToStringWithDefault(a1, &pszStart);
  if ( v7 )
    v9 = ParseAppletCategoryString(v7, a2, v8, a4);
  else
    v9 = -2147467259;
  if ( v9 < 0 )
    goto LABEL_20;
LABEL_19:
  if ( !*a4 )
  {
LABEL_20:
    *a2 = 0;
    *a4 = 1;
  }
  return 0LL;
}
