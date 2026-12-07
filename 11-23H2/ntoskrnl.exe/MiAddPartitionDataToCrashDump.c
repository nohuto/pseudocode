/*
 * XREFs of MiAddPartitionDataToCrashDump
 * Callers:
 *     MmAddPrivateDataToCrashDump
 * Callees:
 *     MiAddPartitionToCrashDump
 *     MmAddRangeToCrashDump
 */

__int64 __fastcall MiAddPartitionDataToCrashDump(__int64 a1)
{
  unsigned int v1; // edi
  int v3; // r8d
  unsigned int v4; // r10d
  unsigned int v5; // edx
  int v6; // r11d
  char *v7; // rsi
  unsigned int v8; // r14d
  __int64 v9; // rdx
  char *v10; // rdx
  __int64 i; // r9
  unsigned __int64 v12; // rax
  unsigned int SizeOfBitMap; // edx

  v1 = 0;
  v3 = MmAddRangeToCrashDump(a1, qword_140C67488, 8LL);
  if ( v3 < 0 )
  {
    return (unsigned int)v3;
  }
  v3 = MmAddRangeToCrashDump(a1, (unsigned __int64)qword_140C67468, 16LL);
  if ( v3 < 0 )
  {
    return (unsigned int)v3;
  }
  v3 = MmAddRangeToCrashDump(
         a1,
         (unsigned __int64)qword_140C67468->Buffer,
         8 * (((unsigned __int64)qword_140C67468->SizeOfBitMap >> 6) + ((qword_140C67468->SizeOfBitMap & 0x3F) != 0)));
  if ( v3 < 0 )
  {
    return (unsigned int)v3;
  }
  do
  {
    v4 = v1 < qword_140C67468->SizeOfBitMap ? v1 : 0;
    v5 = qword_140C67468->SizeOfBitMap - 1;
    v6 = ((__int64)qword_140C67468->Buffer & 4) != 0LL ? 0x20 : 0;
    v7 = (char *)qword_140C67468->Buffer - (((__int64)qword_140C67468->Buffer & 4) != 0 ? 4 : 0);
    while ( 1 )
    {
      v8 = v6 + v5;
      if ( v5 - v4 == -1 )
      {
        goto LABEL_6;
      }
      v10 = &v7[8 * ((unsigned __int64)(v6 + v4) >> 6)];
      for ( i = ~*(_QWORD *)v10 | ((1LL << ((v6 + v4) & 0x3F)) - 1); i == -1; i = ~*(_QWORD *)v10 )
      {
        v10 += 8;
        if ( v10 > &v7[8 * ((unsigned __int64)v8 >> 6)] )
        {
          goto LABEL_6;
        }
      }
      _BitScanForward64(&v12, ~i);
      v9 = (unsigned int)v12 + ((unsigned int)((v10 - v7) >> 3) << 6);
      if ( (unsigned int)v9 > v8 )
      {
LABEL_6:
        v9 = 0xFFFFFFFFLL;
        goto LABEL_13;
      }
      if ( (_DWORD)v9 != -1 )
      {
        break;
      }
LABEL_13:
      if ( !v4 )
      {
        goto LABEL_18;
      }
      SizeOfBitMap = v1 + 1;
      if ( v1 + 1 > qword_140C67468->SizeOfBitMap )
      {
        SizeOfBitMap = qword_140C67468->SizeOfBitMap;
      }
      v5 = SizeOfBitMap - 1;
      v4 = 0;
    }
    v9 = (unsigned int)(v9 - v6);
LABEL_18:
    if ( (unsigned int)v9 < v1 )
    {
      break;
    }
    if ( (_DWORD)v9 == -1 )
    {
      break;
    }
    v1 = v9 + 1;
    v3 = MiAddPartitionToCrashDump(a1, *(unsigned __int16 **)(qword_140C67488 + 8 * v9));
  }
  while ( v3 >= 0 );
  if ( v3 >= 0 )
  {
    if ( !stru_140C67EA0.Buffer
      || (v3 = MmAddRangeToCrashDump(
                 a1,
                 (unsigned __int64)stru_140C67EA0.Buffer,
                 8 * ((stru_140C67EA0.SizeOfBitMap >> 6) + ((stru_140C67EA0.SizeOfBitMap & 0x3F) != 0))),
          v3 >= 0) )
    {
      if ( qword_140C67EB0 )
      {
        return (unsigned int)MmAddRangeToCrashDump(a1, qword_140C67EB0, 0x2000000LL);
      }
    }
  }
  return (unsigned int)v3;
}
