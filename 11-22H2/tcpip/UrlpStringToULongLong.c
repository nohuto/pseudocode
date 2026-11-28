/*
 * XREFs of UrlpStringToULongLong @ 0x1C02516BC
 * Callers:
 *     RtlCookUrl @ 0x1C02505B0 (RtlCookUrl.c)
 * Callees:
 *     UrlpHexToWord @ 0x1C017C018 (UrlpHexToWord.c)
 *     UrlpIsSafeType @ 0x1C017C048 (UrlpIsSafeType.c)
 */

unsigned __int64 __fastcall UrlpStringToULongLong(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 **a5)
{
  unsigned __int16 **v5; // rbx
  unsigned __int64 v6; // r8
  __int16 v7; // r9
  unsigned __int16 *v8; // r10
  unsigned int v9; // r11d
  int v10; // ebp
  __int64 v11; // r9
  unsigned int v12; // edi
  unsigned __int16 *v13; // r11
  __int16 v14; // si
  unsigned __int16 v15; // ax
  int v16; // r9d
  __int64 v17; // r11
  char v19; // [rsp+40h] [rbp+8h] BYREF

  v5 = (unsigned __int16 **)&v19;
  if ( a5 )
    v5 = a5;
  *v5 = a1;
  if ( !UrlpIsSafeType(*a1, 0x10u) )
    return 0LL;
  v10 = v6 + 1;
  if ( (_WORD)v6 + 48 == v7 && (_WORD)v9 != (_WORD)v10 )
    return 0LL;
  v11 = 0LL;
  v12 = v9;
  if ( v9 )
  {
    v13 = v8;
    while ( 1 )
    {
      *v5 = &v8[v11];
      v14 = *v13;
      if ( !UrlpIsSafeType(*v13, 0x10u) )
        break;
      v15 = UrlpHexToWord(v14);
      if ( v6 >= 0x1999999999999999LL && (v6 > 0x1999999999999999LL || v15 > 5u) )
        break;
      v11 = (unsigned int)(v10 + v16);
      v13 = (unsigned __int16 *)(v17 + 2);
      v6 = v15 + 10 * v6;
      if ( (unsigned int)v11 >= v12 )
        goto LABEL_13;
    }
  }
  else
  {
LABEL_13:
    *v5 = &v8[v11];
  }
  return v6;
}
