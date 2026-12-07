/*
 * XREFs of KappxParsePackageFullNameFromToken
 * Callers:
 *     ?RegQueryControllerInstallKey@DisjointExperienceConfig@DefaultMultiScreenConfig@@YAJPEAGKPEAK@Z
 * Callees:
 *     KappxParseString
 *     KappxSafeSearch
 *     memmove
 */

__int64 __fastcall KappxParsePackageFullNameFromToken(const void **a1, __int64 a2, __int64 a3)
{
  char *Pool2; // rax
  char *v7; // r14
  unsigned __int16 v9; // di
  unsigned __int16 v10; // di
  char *v11; // r15
  int v12; // ebp
  unsigned __int16 v13; // ax
  __int64 v14; // rsi
  __int64 v15; // r8
  int v16; // ebx

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned __int16 *)a1, 'XppA');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v9 = *(_WORD *)a1;
  memmove(Pool2, a1[1], *(unsigned __int16 *)a1);
  v10 = v9 >> 1;
  v11 = v7;
  v12 = 0;
  while ( 1 )
  {
    v13 = KappxSafeSearch((__int64)v11, v10, 95);
    v14 = v13;
    if ( v13 == v10 && v12 != 4 )
    {
      break;
    }
    if ( !v12 )
    {
      v15 = a2;
      goto LABEL_14;
    }
    if ( v12 != 1 && v12 != 2 )
    {
      if ( v12 == 3 )
      {
        v15 = 0LL;
      }
      else
      {
        v15 = a3;
      }
LABEL_14:
      v16 = KappxParseString(v11, v13, v15);
      if ( v16 < 0 )
      {
        goto LABEL_16;
      }
      goto LABEL_15;
    }
    v16 = 0;
LABEL_15:
    v11 += 2 * v14 + 2;
    v10 += -1 - v14;
    if ( (unsigned int)++v12 >= 5 )
    {
      goto LABEL_16;
    }
  }
  v16 = -2147483643;
LABEL_16:
  ExFreePoolWithTag(v7, 'XppA');
  return (unsigned int)v16;
}
