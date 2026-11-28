/*
 * XREFs of GetLocaleInfoNativeDigits @ 0x1801034B8
 * Callers:
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetStringFromArrayInPool @ 0x180051AD0 (GetStringFromArrayInPool.c)
 */

const wchar_t *__fastcall GetLocaleInfoNativeDigits(__int64 a1, __int64 a2)
{
  int v4; // r8d
  _WORD *StringFromArrayInPool; // rax
  int v6; // r8d
  wchar_t *v7; // r10
  _WORD *v8; // r11
  const wchar_t *result; // rax

  v4 = 0;
  while ( 1 )
  {
    StringFromArrayInPool = (_WORD *)GetStringFromArrayInPool(a2, *(_DWORD *)(a1 + 84), v4);
    if ( *StringFromArrayInPool != 1 )
      break;
    v4 = v6 + 1;
    *v8 = StringFromArrayInPool[1];
    if ( v4 >= 10 )
    {
      if ( v4 == 10 )
      {
        *v7 = 10;
        result = v7;
        v7[11] = 0;
        return result;
      }
      return L"\n0123456789";
    }
  }
  return L"\n0123456789";
}
