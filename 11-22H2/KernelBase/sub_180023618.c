/*
 * XREFs of sub_180023618 @ 0x180023618
 * Callers:
 *     sub_180021310 @ 0x180021310 (sub_180021310.c)
 *     sub_18005B4B0 @ 0x18005B4B0 (sub_18005B4B0.c)
 * Callees:
 *     WideCharToMultiByte @ 0x18003A7E0 (WideCharToMultiByte.c)
 */

__int64 __fastcall sub_180023618(LPCWCH lpWideCharStr, int a2, _DWORD *a3)
{
  const WCHAR *v5; // rdi
  unsigned int v6; // r8d
  int v7; // ebp
  int v9; // eax

  v5 = lpWideCharStr;
  v6 = 0;
  *a3 = 0;
  if ( *lpWideCharStr )
  {
    v7 = a2 & 0x40000;
    do
    {
      ++*a3;
      if ( v7 && ((*v5 & 0xFF80) != 0 || !*v5) )
      {
        v9 = WideCharToMultiByte(0xFDE9u, 0, v5, 1, 0LL, 0, 0LL, 0LL);
        *a3 += v9 + 2 * v9 - 1;
      }
      else
      {
        if ( ((a2 & 0x80000) == 0
           || (*v5 & 0xFF80) != 0
           || !*v5
           || (unsigned __int16)(*v5 - 32) <= 0x5Fu && (word_1802CBBA0[*v5 - 32] & 0x11) != 0)
          && (*v5 > 0xFFu || (unsigned __int16)(*v5 - 32) <= 0x5Fu && (word_1802CBBA0[*v5 - 32] & 9) != 0)
          && ((a2 & 0x1000) == 0 || *v5 != 37) )
        {
          goto LABEL_14;
        }
        *a3 += 2;
      }
      v6 = 1;
LABEL_14:
      ++v5;
    }
    while ( *v5 );
  }
  ++*a3;
  return v6;
}
