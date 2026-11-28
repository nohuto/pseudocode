/*
 * XREFs of sub_18003A6A0 @ 0x18003A6A0
 * Callers:
 *     LCIDToLocaleName @ 0x18003A370 (LCIDToLocaleName.c)
 *     GetGeoInfoW @ 0x18003A410 (GetGeoInfoW.c)
 *     GetShortPathNameW @ 0x18003D590 (GetShortPathNameW.c)
 *     Internal_EnumSystemLocales @ 0x18003EDF0 (Internal_EnumSystemLocales.c)
 *     GetStringScripts @ 0x180072270 (GetStringScripts.c)
 *     sub_180081E18 @ 0x180081E18 (sub_180081E18.c)
 *     GetUserDefaultGeoName @ 0x180089D90 (GetUserDefaultGeoName.c)
 *     VerLanguageNameW @ 0x1800B0ED0 (VerLanguageNameW.c)
 *     sub_18012B0A4 @ 0x18012B0A4 (sub_18012B0A4.c)
 *     sub_1801491E8 @ 0x1801491E8 (sub_1801491E8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18003A6A0(_WORD *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // r9
  __int64 v6; // r8
  __int16 v7; // ax
  _WORD *v8; // rax
  __int64 result; // rax

  v4 = a2;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    if ( !a2 )
      return result;
LABEL_13:
    *a1 = 0;
    return result;
  }
  if ( a4 > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    goto LABEL_13;
  }
  v5 = a4 - a2;
  v6 = a3 - (_QWORD)a1;
  do
  {
    if ( !(v5 + v4) )
      break;
    v7 = *(_WORD *)((char *)a1 + v6);
    if ( !v7 )
      break;
    *a1++ = v7;
    --v4;
  }
  while ( v4 );
  v8 = a1 - 1;
  if ( v4 )
    v8 = a1;
  *v8 = 0;
  return v4 == 0 ? 0x8007007A : 0;
}
