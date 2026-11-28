/*
 * XREFs of ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x18002CE40
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002E24C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     WideCharToMultiByte @ 0x180041390 (WideCharToMultiByte.c)
 */

__int64 __fastcall GetEscapeStringSize(LPCWCH lpWideCharStr, int a2, unsigned int *a3)
{
  unsigned int v4; // r8d
  const WCHAR *v6; // rbx
  int v7; // ebp
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v11; // eax

  v4 = 0;
  v6 = lpWideCharStr;
  *a3 = 0;
  if ( *lpWideCharStr )
  {
    v7 = a2 & 0x40000;
    do
    {
      ++*a3;
      if ( v7 && ((*v6 & 0xFF80) != 0 || !*v6) )
      {
        v11 = WideCharToMultiByte(0xFDE9u, 0, v6, 1, 0LL, 0, 0LL, 0LL);
        *a3 += v11 + 2 * v11 - 1;
      }
      else
      {
        if ( (a2 & 0x80000) == 0
          || (v8 = *v6, (v8 & 0xFF80) != 0)
          || !(_WORD)v8
          || (unsigned __int16)(v8 - 32) <= 0x5Fu && (byte_1802A5AB0[2 * v8 - 64] & 0x11) != 0 )
        {
          v9 = *v6;
          if ( ((unsigned __int16)v9 > 0xFFu
             || (unsigned __int16)(v9 - 32) <= 0x5Fu && (byte_1802A5AB0[2 * v9 - 64] & 9) != 0)
            && ((a2 & 0x1000) == 0 || (_DWORD)v9 != 37) )
          {
            goto LABEL_16;
          }
        }
        *a3 += 2;
      }
      v4 = 1;
LABEL_16:
      ++v6;
    }
    while ( *v6 );
  }
  ++*a3;
  return v4;
}
