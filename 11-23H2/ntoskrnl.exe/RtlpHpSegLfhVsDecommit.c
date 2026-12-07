/*
 * XREFs of RtlpHpSegLfhVsDecommit
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHpScheduleCompaction
 *     RtlpHpSegDescriptorValidate
 *     RtlpHpSegPageRangeCommit
 */

__int64 __fastcall RtlpHpSegLfhVsDecommit(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  int v4; // ebp
  __int64 result; // rax
  __int64 v7; // r14
  __int64 v8; // r15
  unsigned int v9; // ebp
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rsi

  v4 = a2;
  result = RtlpHpSegDescriptorValidate(a1, a2);
  v7 = a3 >> 12;
  v8 = result;
  v9 = (v4
      - (unsigned int)((result - (result & *(_QWORD *)a1)) >> 5 << *(_BYTE *)(a1 + 8))
      - ((unsigned int)result & *(_DWORD *)a1)) >> 12;
  if ( (*(_BYTE *)(a1 + 13) & 8) != 0 )
  {
    return RtlpHpSegPageRangeCommit(a1, v8, v9, -(int)v7, 0, 0LL);
  }
  v10 = *(__int16 *)(a1 + 22);
  v11 = *(_QWORD *)(v10 + a1 + 8) >> *(_BYTE *)(a1 + 11);
  if ( v11 <= 8 )
  {
    v11 = 8LL;
  }
  v12 = *(_QWORD *)(v10 + a1 + 8) >> *(_BYTE *)(a1 + 12);
  if ( v12 <= 8 )
  {
    v12 = 8LL;
  }
  v13 = v7 + *(_QWORD *)(v10 + a1 + 16) + *(_QWORD *)(v10 + a1 + 24);
  if ( v13 > v11 )
  {
    result = RtlpHpScheduleCompaction(*(_QWORD **)(a1 + 56));
    if ( (int)result < 0 )
    {
      return RtlpHpSegPageRangeCommit(a1, v8, v9, -(int)v7, 0, 0LL);
    }
  }
  if ( v13 > v12 )
  {
    return RtlpHpSegPageRangeCommit(a1, v8, v9, -(int)v7, 0, 0LL);
  }
  return result;
}
