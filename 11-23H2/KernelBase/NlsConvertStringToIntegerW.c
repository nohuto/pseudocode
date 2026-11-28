/*
 * XREFs of NlsConvertStringToIntegerW @ 0x180064640
 * Callers:
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     QueryRegDefaultSortingVersion @ 0x18006443C (QueryRegDefaultSortingVersion.c)
 *     GetThreadUILanguage @ 0x180064530 (GetThreadUILanguage.c)
 *     GetDateFormatEx @ 0x1800818E0 (GetDateFormatEx.c)
 *     SetLocaleInfoHelper @ 0x180137E88 (SetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsConvertStringToIntegerW(__int16 *a1, int a2, int a3, unsigned int *a4)
{
  unsigned int v4; // r10d
  __int16 *v7; // r11
  int v8; // r9d
  int v9; // r8d
  unsigned int v10; // ecx
  __int16 v11; // dx
  unsigned __int16 v12; // ax
  unsigned int v13; // edi

  v4 = 0;
  v7 = a1;
  if ( !a1 || !a4 || !a3 || !*a1 )
    return 0LL;
  *a4 = 0;
  v8 = 11;
  if ( a3 != -1 )
    v8 = a3;
  v9 = 0;
  if ( v8 <= 0 )
    return 1LL;
  v10 = 0;
  while ( 1 )
  {
    v11 = *v7++;
    v12 = v11 - 48;
    if ( (unsigned __int16)(v11 - 48) <= 9u )
      goto LABEL_10;
    if ( a2 != 16 )
      break;
    if ( (unsigned __int16)(v11 - 65) <= 5u )
    {
      v12 = v11 - 55;
      goto LABEL_10;
    }
    if ( (unsigned __int16)(v11 - 97) > 5u )
      break;
    v12 = v11 - 87;
LABEL_10:
    v13 = v10;
    if ( a2 == 16 )
      v10 = v12 | (16 * v10);
    else
      v10 = v12 + 10 * v10;
    *a4 = v10;
    if ( v10 < v13 )
      return 0LL;
    if ( ++v9 >= v8 )
      return 1LL;
  }
  LOBYTE(v4) = v11 == 0;
  return v4;
}
