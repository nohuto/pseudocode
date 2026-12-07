/*
 * XREFs of MiMakeEntireHugePfnGood
 * Callers:
 *     MiHotRemoveHugeRange
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiHugePfnPartition
 *     MiSearchNumaNodeTable
 *     MiUnlinkHugeRange
 *     RtlAvlRemoveNode
 *     RtlNumberOfSetBitsEx
 */

unsigned __int64 *__fastcall MiMakeEntireHugePfnGood(int a1)
{
  unsigned __int64 v2; // rsi
  _QWORD *v3; // r14
  __int64 v4; // rbp
  unsigned __int64 *v5; // rdi
  unsigned __int64 v6; // rax
  unsigned __int64 *result; // rax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1 & 0x3FFFFF;
  v8 = 0LL;
  v3 = (_QWORD *)(qword_140C67EB0 + 8 * v2);
  v4 = MiHugePfnPartition(v3);
  MiSearchNumaNodeTable((unsigned __int64)(unsigned int)v2 << 18);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140C673D0);
  v5 = (unsigned __int64 *)qword_140C67420;
  while ( v5 )
  {
    v6 = v5[3] & 0x3FFFFF;
    if ( v2 <= v6 )
    {
      if ( v2 >= v6 )
      {
        break;
      }
      v5 = (unsigned __int64 *)*v5;
    }
    else
    {
      v5 = (unsigned __int64 *)v5[1];
    }
  }
  if ( (*(_BYTE *)v3 & 7) == 4 )
  {
    MiUnlinkHugeRange(v4, a1);
  }
  *((_QWORD *)&v8 + 1) = v5[4];
  *(_QWORD *)&v8 = 0x40000LL;
  qword_140C67428 -= RtlNumberOfSetBitsEx(&v8);
  RtlAvlRemoveNode((unsigned __int64 *)&qword_140C67420, v5);
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C673D0);
  result = v5;
  *v3 &= ~8uLL;
  return result;
}
