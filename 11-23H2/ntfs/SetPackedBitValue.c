/*
 * XREFs of SetPackedBitValue @ 0x1C0048D8C
 * Callers:
 *     NtfsReserveClusters @ 0x1C0006050 (NtfsReserveClusters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetPackedBitValue(__int64 a1, unsigned int a2, int a3, unsigned int a4)
{
  int v4; // edi
  unsigned int v5; // r10d
  int v6; // r11d
  unsigned __int64 v7; // rbx
  unsigned int v8; // r8d
  int v9; // eax
  int v10; // edx
  __int64 result; // rax

  if ( a2 )
  {
    v4 = 0;
    v5 = a2;
    v6 = ((_BYTE)a3 * (_BYTE)a2) & 0x1F;
    v7 = (unsigned __int64)(a3 * a2) >> 5;
    do
    {
      v8 = v5;
      if ( v5 >= 32 - v6 )
        v8 = 32 - v6;
      v9 = (1 << v8) - 1;
      v10 = v9 & (a4 >> v4);
      v4 += v8;
      result = *(_DWORD *)(a1 + 4 * v7) & (unsigned int)~(v9 << v6);
      *(_DWORD *)(a1 + 4 * v7) = result | (v10 << v6);
      v5 -= v8;
    }
    while ( v5 );
  }
  return result;
}
