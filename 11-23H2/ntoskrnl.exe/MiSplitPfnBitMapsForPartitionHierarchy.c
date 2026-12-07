/*
 * XREFs of MiSplitPfnBitMapsForPartitionHierarchy
 * Callers:
 *     MiActOnPartitionNodePages
 *     MiAddPhysicalMemory
 * Callees:
 *     MiSplitPfnBitMaps
 */

__int64 __fastcall MiSplitPfnBitMapsForPartitionHierarchy(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // rsi
  __int64 i; // rbx
  __int64 result; // rax

  v3 = a3;
  v4 = a2;
  for ( i = a1; ; a1 = i )
  {
    result = MiSplitPfnBitMaps(a1, a2, a3);
    if ( !(_DWORD)result )
    {
      break;
    }
    if ( (_UNKNOWN *)i == &MiSystemPartition )
    {
      return 1LL;
    }
    a3 = v3;
    a2 = v4;
    i = **(_QWORD **)(*(_QWORD *)(i + 200) + 64LL);
  }
  return result;
}
