/*
 * XREFs of ProcessorpSelectProcessorSetFromPartitions
 * Callers:
 *     ProcessorpFindIdtEntriesApic
 * Callees:
 *     IntpArbGetNextAffinity
 *     IntPartAllocateAndZeroMemory
 *     IntPartArbInit
 *     ProcessorpSelectGroup
 */

__int64 __fastcall ProcessorpSelectProcessorSetFromPartitions(__int16 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 result; // rax
  USHORT v9; // cx
  __int64 v10; // r14
  _QWORD *v11; // rax
  int NextAffinity; // ecx
  __int16 v13; // ax
  __int64 v14; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+28h] [rbp-10h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  if ( a1 != 6 )
  {
    return 3221225485LL;
  }
  ProcessorpSelectGroup(a2, 0, a4, &v14);
  v7 = v14;
  if ( *(_WORD *)(v14 + 32) )
  {
    return 3221225485LL;
  }
  if ( !ProcessorpDefaultIntPartitionArtiber )
  {
    result = IntPartArbInit(v6);
    if ( (_DWORD)result == 259 )
    {
      if ( *(_BYTE *)a4 )
      {
        return 3221226021LL;
      }
      v9 = *(_WORD *)(v7 + 32);
      *(_OWORD *)a3 = 0LL;
      *(_WORD *)(a3 + 8) = v9;
      *(_QWORD *)a3 = KeQueryGroupAffinity(v9);
      result = 0LL;
      *(_BYTE *)a4 = 1;
      *(_QWORD *)(a4 + 24) = v7;
      return result;
    }
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  if ( !*(_BYTE *)a4 )
  {
    v10 = ProcessorpDefaultIntPartitionArtiber;
    v11 = IntPartAllocateAndZeroMemory(*(unsigned __int8 *)(*(_QWORD *)ProcessorpDefaultIntPartitionArtiber + 2LL) + 20LL);
    if ( v11 )
    {
      *v11 = v10;
    }
    *(_QWORD *)(a4 + 32) = v11;
  }
  NextAffinity = IntpArbGetNextAffinity(*(__int64 ***)(a4 + 32), &v15);
  if ( !*(_BYTE *)a4 )
  {
    *(_BYTE *)a4 = 1;
    *(_QWORD *)(a4 + 24) = v7;
  }
  if ( NextAffinity >= 0 )
  {
    v13 = *(_WORD *)(v7 + 32);
    *(_OWORD *)a3 = 0LL;
    *(_WORD *)(a3 + 8) = v13;
    *(_QWORD *)a3 = v15;
  }
  return (unsigned int)NextAffinity;
}
