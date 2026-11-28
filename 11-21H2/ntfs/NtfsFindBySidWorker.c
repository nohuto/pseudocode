/*
 * XREFs of NtfsFindBySidWorker @ 0x1C0226B20
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsWalkUpTree @ 0x1C00F23C0 (NtfsWalkUpTree.c)
 */

__int64 __fastcall NtfsFindBySidWorker(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  PVOID v11[10]; // [rsp+30h] [rbp-58h] BYREF

  memset(v11, 0, 0x44uLL);
  if ( *(_DWORD *)(a2 + 256) != a3[4] )
    return 0LL;
  memset(v11, 0, 0x48uLL);
  LODWORD(v11[0]) = 1;
  v7 = a3[5];
  if ( v7 == *(_DWORD *)(a2 + 8) )
  {
    v11[2] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2uLL, 0x6646744Eu);
    LODWORD(v11[1]) = 131074;
    *(_WORD *)v11[2] = 92;
  }
  else
  {
    LOBYTE(v11[4]) = v7 == 5;
    v11[3] = *(PVOID *)(a3 + 5);
    v8 = NtfsWalkUpTree(
           a1,
           a2,
           (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD *, __int64))NtfsBuildRelativeName,
           (__int64)v11,
           0);
    if ( v8 && v8 != -2147483642 )
      goto LABEL_11;
  }
  v9 = (LOWORD(v11[1]) + 11) & 0xFFFFFFF8;
  if ( v9 > a3[2] )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x122E32u);
    goto LABEL_12;
  }
  **(_DWORD **)a3 = LOWORD(v11[1]) - 2;
  memmove((void *)(*(_QWORD *)a3 + 4LL), (char *)v11[2] + 2, LOWORD(v11[1]) - 2LL);
  a3[3] += v9;
  a3[2] -= v9;
  *(_QWORD *)a3 += v9;
LABEL_11:
  v10 = 0;
LABEL_12:
  if ( v11[2] )
    ExFreePoolWithTag(v11[2], 0);
  return v10;
}
