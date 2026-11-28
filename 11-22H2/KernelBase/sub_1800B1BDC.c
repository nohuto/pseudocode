/*
 * XREFs of sub_1800B1BDC @ 0x1800B1BDC
 * Callers:
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 * Callees:
 *     sub_180039FBC @ 0x180039FBC (sub_180039FBC.c)
 */

const wchar_t *__fastcall sub_1800B1BDC(__int64 a1, __int64 a2)
{
  int v4; // r8d
  _WORD *v5; // rax
  int v6; // r8d
  wchar_t *v7; // r10
  _WORD *v8; // r11
  const wchar_t *result; // rax

  v4 = 0;
  while ( 1 )
  {
    v5 = (_WORD *)sub_180039FBC(a2, *(_DWORD *)(a1 + 84), v4);
    if ( *v5 != 1 )
      break;
    v4 = v6 + 1;
    *v8 = v5[1];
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
