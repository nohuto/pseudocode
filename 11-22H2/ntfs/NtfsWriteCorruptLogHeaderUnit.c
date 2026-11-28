/*
 * XREFs of NtfsWriteCorruptLogHeaderUnit @ 0x1C0182B90
 * Callers:
 *     NtfsFormatCorruptLog @ 0x1C0182974 (NtfsFormatCorruptLog.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C020F08C (NtfsUpdateCorruptLogHeader.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     NtfsPreparePinWriteStream @ 0x1C011CAB0 (NtfsPreparePinWriteStream.c)
 */

__int64 __fastcall NtfsWriteCorruptLogHeaderUnit(__int64 a1, __int64 a2, __int128 **a3, LARGE_INTEGER a4, ULONG a5)
{
  __int128 *v6; // rax
  __int128 v7; // xmm0
  char *v8; // rcx
  int v9; // edx
  __int64 v10; // rbx
  __int128 *v11; // rax
  char *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-48h]
  char *v15; // [rsp+50h] [rbp-18h] BYREF
  PVOID BcbVoid; // [rsp+58h] [rbp-10h] BYREF

  BcbVoid = 0LL;
  v15 = 0LL;
  NtfsPreparePinWriteStream(a1, a2, a4, a5, v14, &BcbVoid, (PVOID *)&v15);
  v6 = *a3;
  v7 = **a3;
  if ( a3[2] )
  {
    *(_OWORD *)v15 = v7;
    v8 = v15 + 16;
    v15 += 16;
    v9 = *((_DWORD *)*a3 + 3);
    if ( v9 )
    {
      v10 = 0LL;
      if ( v9 == 2 )
        v10 = 4LL;
      memmove(v8, a3[1], (unsigned int)v10);
      v8 = &v15[v10];
      v15 += v10;
    }
    v11 = a3[2];
    *(_OWORD *)v8 = *v11;
    *((_OWORD *)v8 + 1) = v11[1];
    *((_QWORD *)v8 + 4) = *((_QWORD *)v11 + 4);
  }
  else
  {
    v12 = v15;
    *(_OWORD *)v15 = v7;
    *((_DWORD *)v12 + 4) = *((_DWORD *)v6 + 4);
  }
  CcSetDirtyPinnedData(BcbVoid, 0LL);
  if ( BcbVoid )
    CcUnpinData(BcbVoid);
  return 0LL;
}
