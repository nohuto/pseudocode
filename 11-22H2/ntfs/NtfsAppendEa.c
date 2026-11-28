/*
 * XREFs of NtfsAppendEa @ 0x1C0148CF8
 * Callers:
 *     NtfsBuildEaList @ 0x1C01496E4 (NtfsBuildEaList.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 */

__int64 __fastcall NtfsAppendEa(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  int v5; // eax
  int v7; // edx
  __int64 v9; // rbp
  int v10; // ecx
  unsigned int v11; // esi
  char *PoolWithTag; // r15
  void *v13; // rcx
  CHAR *v14; // rsi
  USHORT v15; // ax
  __int64 result; // rax
  _STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_DWORD *)a3;
  DestinationString = 0LL;
  v5 = *(unsigned __int8 *)(a3 + 5);
  v7 = *(unsigned __int16 *)(a3 + 6);
  v9 = (unsigned int)(v7 + v5 + 9);
  if ( !v4 )
    v4 = (v7 + v5 + 12) & 0xFFFFFFFC;
  v10 = *(_DWORD *)(a2 + 8);
  if ( v10 + v4 > *(_DWORD *)(a2 + 12) )
  {
    v11 = *(_DWORD *)(a4 + 484) & (v4 + v10 + *(_DWORD *)(a4 + 480));
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v11, 0x4546744Eu);
    memmove(PoolWithTag, *(const void **)(a2 + 16), *(unsigned int *)(a2 + 12));
    memset(&PoolWithTag[*(unsigned int *)(a2 + 12)], 0, v11 - *(_DWORD *)(a2 + 12));
    v13 = *(void **)(a2 + 16);
    if ( v13 )
      ExFreePoolWithTag(v13, 0);
    *(_QWORD *)(a2 + 16) = PoolWithTag;
    *(_DWORD *)(a2 + 12) = v11;
  }
  if ( *(char *)(a3 + 4) < 0 )
    ++*(_WORD *)(a2 + 4);
  v14 = (CHAR *)(*(_QWORD *)(a2 + 16) + *(unsigned int *)(a2 + 8));
  memmove(v14, (const void *)a3, (unsigned int)v9);
  if ( v4 > (unsigned int)v9 )
    memset(&v14[v9], 0, v4 - (unsigned int)v9);
  v15 = (unsigned __int8)v14[5];
  *(_DWORD *)v14 = v4;
  DestinationString.Length = v15;
  DestinationString.MaximumLength = v15;
  DestinationString.Buffer = v14 + 8;
  RtlUpperString(&DestinationString, &DestinationString);
  *(_DWORD *)(a2 + 8) += v4;
  result = *(unsigned __int8 *)(a3 + 5);
  *(_DWORD *)a2 += result + *(unsigned __int16 *)(a3 + 6) + 5;
  return result;
}
