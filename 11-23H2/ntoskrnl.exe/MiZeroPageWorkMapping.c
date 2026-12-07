/*
 * XREFs of MiZeroPageWorkMapping
 * Callers:
 *     MiPageListCollision
 *     MiReleaseLargeZeroingVa
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiFlushTbList
 *     MiGetLeafVa
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiVaIsUltra
 *     MiWriteLargePte
 */

char __fastcall MiZeroPageWorkMapping(unsigned int a1, unsigned __int64 a2, char a3)
{
  __int64 v4; // rdi
  unsigned __int64 LeafVa; // rsi
  __int64 v7; // r10
  int v8; // r9d
  int v9; // eax
  _QWORD v11[24]; // [rsp+20h] [rbp-E8h] BYREF

  v4 = a1;
  memset(v11, 0, 0xB8uLL);
  LeafVa = MiGetLeafVa(a2);
  MiWriteLargePte(LeafVa, 0LL, v4, 0);
  v7 = 1LL;
  v8 = 2;
  if ( (a3 & 2) == 0 || (LOBYTE(v9) = MiVaIsUltra(LeafVa), !v9) && (unsigned int)v4 <= (unsigned int)v7 )
  {
    v11[3] = 0LL;
    LODWORD(v11[1]) = 20;
    if ( (unsigned int)v4 <= (unsigned int)v7 )
    {
      MiInsertLargeTbFlushEntry((__int64)v11, v8 - v4, a2);
    }
    else
    {
      if ( (_DWORD)v4 != 3 )
      {
        v7 = MiLargePageSizes[v4];
      }
      MiInsertTbFlushEntry((__int64)v11, LeafVa, v7, 0);
    }
    LOBYTE(v9) = MiFlushTbList(v11);
  }
  return v9;
}
