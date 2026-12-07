/*
 * XREFs of LfsCaptureClientRestartArea
 * Callers:
 *     LfsRestartLogFile
 * Callees:
 *     LfsReadRestartArea
 *     memset
 */

__int64 __fastcall LfsCaptureClientRestartArea(_QWORD *a1, _DWORD *a2, _QWORD *a3, _DWORD *a4)
{
  PVOID v7; // r14
  __int64 v8; // r15
  __int64 v9; // rbx
  _DWORD *PoolWithTag; // rsi
  __int64 v11; // rcx
  _DWORD *v12; // r15
  int restarted; // ebx
  _QWORD v15[8]; // [rsp+38h] [rbp-40h] BYREF
  char v16; // [rsp+88h] [rbp+10h] BYREF
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp+18h] BYREF
  _DWORD *v18; // [rsp+98h] [rbp+20h]

  v18 = a4;
  LODWORD(NumberOfBytes) = 0;
  v7 = 0LL;
  v16 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v8 = *(unsigned __int16 *)(a1[25] + 12LL);
  if ( (_WORD)v8 == 0xFFFF )
  {
    return 0LL;
  }
  v9 = a1[26] + 160 * v8;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x40uLL, ' sfL');
  memset(PoolWithTag, 0, 0x40uLL);
  *PoolWithTag = 4196353;
  *((_QWORD *)PoolWithTag + 3) = a1;
  v11 = a1[57];
  *((_QWORD *)PoolWithTag + 7) = v11;
  ++*(_DWORD *)(v11 + 112);
  *((_WORD *)PoolWithTag + 16) = *(_WORD *)(v9 + 20);
  *((_WORD *)PoolWithTag + 17) = v8;
  PoolWithTag[12] = v9 - *((_DWORD *)a1 + 52);
  v12 = v18;
  restarted = LfsReadRestartArea((__int64)PoolWithTag, (unsigned int *)&NumberOfBytes, 0LL, &v16, v15, v18);
  if ( restarted == -1073741789 )
  {
    v7 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)NumberOfBytes, 'rsfL');
    restarted = LfsReadRestartArea((__int64)PoolWithTag, (unsigned int *)&NumberOfBytes, v7, &v16, v15, v12);
  }
  if ( restarted >= 0 && !v16 )
  {
    *a3 = v7;
    *a2 = NumberOfBytes;
  }
  *((_QWORD *)PoolWithTag + 3) = 0LL;
  ExFreePoolWithTag(PoolWithTag, 0);
  --*(_DWORD *)(a1[57] + 112LL);
  return (unsigned int)restarted;
}
