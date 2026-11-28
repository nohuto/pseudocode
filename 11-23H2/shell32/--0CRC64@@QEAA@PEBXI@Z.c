/*
 * XREFs of ??0CRC64@@QEAA@PEBXI@Z @ 0x1805C5A4C
 * Callers:
 *     ?HashAppID@@YAJPEBGPEAGI@Z @ 0x1805C64A4 (-HashAppID@@YAJPEBGPEAGI@Z.c)
 * Callees:
 *     <none>
 */

CRC64 *__fastcall CRC64::CRC64(CRC64 *this, unsigned __int8 *a2, unsigned int a3)
{
  unsigned __int64 v3; // r9
  __int64 v5; // r11
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  CRC64 *result; // rax

  v3 = -1LL;
  if ( a3 > 4 )
  {
    v5 = ((a3 - 5) >> 2) + 1;
    do
    {
      a3 -= 4;
      v6 = CRC64_LOOKUP_TABLE[(unsigned __int8)v3 ^ (unsigned __int64)*a2] ^ (v3 >> 8);
      v7 = CRC64_LOOKUP_TABLE[(unsigned __int8)v6 ^ (unsigned __int64)a2[1]] ^ (v6 >> 8);
      v8 = CRC64_LOOKUP_TABLE[(unsigned __int8)v7 ^ (unsigned __int64)a2[2]] ^ (v7 >> 8);
      v9 = a2[3];
      a2 += 4;
      v3 = CRC64_LOOKUP_TABLE[(unsigned __int8)v8 ^ v9] ^ (v8 >> 8);
      --v5;
    }
    while ( v5 );
  }
  for ( ; a3; --a3 )
  {
    v10 = *a2++;
    v3 = CRC64_LOOKUP_TABLE[(unsigned __int8)v3 ^ v10] ^ (v3 >> 8);
  }
  result = this;
  *(_QWORD *)this = v3;
  return result;
}
