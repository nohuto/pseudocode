/*
 * XREFs of NlsConvertStringToIntegerW @ 0x1800337A4
 * Callers:
 *     QueryRegDefaultSortingVersion @ 0x1800336BC (QueryRegDefaultSortingVersion.c)
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     GetDateFormatEx @ 0x180070EB0 (GetDateFormatEx.c)
 *     SetLocaleInfoHelper @ 0x180105358 (SetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsConvertStringToIntegerW(__int16 *a1, int a2, int a3, unsigned int *a4)
{
  unsigned int v4; // r10d
  __int16 *v7; // r11
  int v8; // r9d
  int v9; // edi
  unsigned int v10; // r8d
  __int16 v11; // cx
  unsigned __int16 v12; // ax
  int v13; // edx
  unsigned int v14; // ecx
  unsigned __int16 v16; // cx

  v4 = 0;
  v7 = a1;
  if ( !a1 || !a4 || !a3 || !*a1 )
    return 0LL;
  *a4 = 0;
  v8 = 11;
  v9 = 0;
  if ( a3 != -1 )
    v8 = a3;
  if ( v8 <= 0 )
    return 1LL;
  v10 = 0;
  while ( 1 )
  {
    v11 = *v7++;
    v12 = v11 - 48;
    if ( (unsigned __int16)(v11 - 48) > 9u )
      break;
    v13 = v12;
    if ( a2 != 16 )
    {
      v14 = v12 + 10 * v10;
      goto LABEL_12;
    }
LABEL_11:
    v14 = v13 | (16 * v10);
LABEL_12:
    *a4 = v14;
    if ( v14 < v10 )
      return 0LL;
    ++v9;
    v10 = v14;
    if ( v9 >= v8 )
      return 1LL;
  }
  if ( a2 != 16 )
    goto LABEL_23;
  if ( (unsigned __int16)(v11 - 65) <= 5u )
  {
    v16 = v11 - 55;
LABEL_22:
    v13 = v16;
    goto LABEL_11;
  }
  if ( (unsigned __int16)(v11 - 97) <= 5u )
  {
    v16 = v11 - 87;
    goto LABEL_22;
  }
LABEL_23:
  LOBYTE(v4) = v11 == 0;
  return v4;
}
