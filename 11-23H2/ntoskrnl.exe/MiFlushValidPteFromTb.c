/*
 * XREFs of MiFlushValidPteFromTb
 * Callers:
 *     MiTransformValidPteInPlace
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiFlushTbList
 *     MiGetLeafVa
 *     MiInsertLargeTbFlushEntry
 *     MiInsertRecursiveTbFlushEntries
 *     MiRealVaToFlushType
 */

__int64 __fastcall MiFlushValidPteFromTb(unsigned __int64 a1, char a2, int a3)
{
  unsigned __int64 LeafVa; // rax
  _QWORD v8[24]; // [rsp+20h] [rbp-E8h] BYREF

  memset(v8, 0, 0xB8uLL);
  LeafVa = MiGetLeafVa(a1);
  LODWORD(v8[0]) = MiRealVaToFlushType(LeafVa);
  LODWORD(v8[1]) = 20;
  WORD2(v8[0]) = 0;
  v8[2] = 0LL;
  v8[3] = 0LL;
  if ( a2 >= 0 )
  {
    MiInsertRecursiveTbFlushEntries((__int64)v8, a3, a1);
  }
  else
  {
    MiInsertLargeTbFlushEntry((__int64)v8, a3, a1);
  }
  return MiFlushTbList(v8);
}
