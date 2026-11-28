/*
 * XREFs of NtfsProcessCorruptLogRecord @ 0x1C020ECFC
 * Callers:
 *     NtfsCorruptLogReadRecord @ 0x1C020DFE0 (NtfsCorruptLogReadRecord.c)
 *     NtfsCorruptLogWriteRecord @ 0x1C020E7A0 (NtfsCorruptLogWriteRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsProcessCorruptLogRecord(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7,
        char a8)
{
  int v8; // r10d
  __int64 v10; // rdi
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // r9
  __int64 v14; // r12
  unsigned int v15; // ebx
  __int64 v16; // rcx
  unsigned int v18; // ecx
  unsigned int v19[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+48h] [rbp-8h]
  __int64 v21; // [rsp+70h] [rbp+20h] BYREF

  v21 = a1;
  v8 = a3[4];
  v10 = a6;
  if ( v8 )
  {
    v11 = 44LL;
    if ( v8 != 2 )
      v11 = 40LL;
  }
  else
  {
    v11 = 40LL;
  }
  v12 = a5;
  v13 = v11 + (a4 & 0xFFFFFFFFFFFFLL);
  v14 = *a3 * (((unsigned int)(a3[1] + 1) >> 1) + 1);
  v21 = v13;
  if ( !a5 )
    return 0LL;
  v15 = a5;
  if ( a7 )
    v15 = a7;
  while ( 1 )
  {
    v16 = *(_QWORD *)(a2 + 272);
    LOBYTE(v13) = 1;
    if ( !a8 )
      break;
    CcCopyWriteEx(v16, &v21, v15, v13, v10, 0LL);
LABEL_12:
    v12 -= v15;
    v10 += v15;
    v21 = v14;
    v15 = a5 - v15;
    if ( !v12 )
      return 0LL;
  }
  v19[1] = 0;
  v19[0] = 0;
  v20 = 0LL;
  CcCopyReadEx(v16, &v21, v15, v13, v10, v19, 0LL);
  if ( (v19[0] & 0x80000000) == 0 )
    goto LABEL_12;
  v18 = v19[0];
  if ( NtfsStatusDebugFlags
    && ((v19[0] - 294) & 0xFFFFFFFA) != 0
    && v19[0] < 0xFFFFFFED
    && v19[0] != -1073741608
    && v19[0] != -1073741802
    && v19[0] != -1073741807
    && v19[0] + 2147483643 > 1 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v19[0], 0x430E2Du);
    return v19[0];
  }
  return v18;
}
