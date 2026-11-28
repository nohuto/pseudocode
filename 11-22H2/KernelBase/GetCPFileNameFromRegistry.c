/*
 * XREFs of GetCPFileNameFromRegistry @ 0x180084290
 * Callers:
 *     IsValidCodePage @ 0x18003A1D0 (IsValidCodePage.c)
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_18003ED08 @ 0x18003ED08 (sub_18003ED08.c)
 *     sub_1800406EC @ 0x1800406EC (sub_1800406EC.c)
 *     sub_180084374 @ 0x180084374 (sub_180084374.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall GetCPFileNameFromRegistry(ULONG a1, _WORD *a2, unsigned int a3)
{
  char *v5; // r8
  _BOOL8 result; // rax
  char *v7; // [rsp+30h] [rbp-2D8h] BYREF
  WCHAR v8[64]; // [rsp+40h] [rbp-2C8h] BYREF
  char v9; // [rsp+C0h] [rbp-248h] BYREF

  result = 0;
  if ( sub_18003ED08(a1, 0xAu, 0, v8, 0x40u) >= 0 )
  {
    if ( (unsigned int)sub_180084374() )
    {
      v7 = &v9;
      if ( !(unsigned int)sub_1800406EC(qword_180383BC0, v8, (void **)&v7, 0x214u, 1, 0LL) )
      {
        v5 = &v7[*((unsigned int *)v7 + 2)];
        if ( *(_WORD *)v5 )
        {
          if ( !a2 || !a3 || (int)sub_180022D30(a2, a3, (__int64)v5) >= 0 )
            return 1;
        }
      }
    }
  }
  return result;
}
