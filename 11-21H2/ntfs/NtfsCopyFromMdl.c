/*
 * XREFs of NtfsCopyFromMdl @ 0x1C004CE94
 * Callers:
 *     NtfsPrepareSparseWriteBuffer @ 0x1C003C1F8 (NtfsPrepareSparseWriteBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsReservedMapBuffer @ 0x1C004F88C (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C004F91C (NtfsReservedUnmapBuffer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 */

char *__fastcall NtfsCopyFromMdl(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, char *a5)
{
  __int64 v5; // r13
  size_t v6; // r14
  __int64 v8; // r15
  unsigned int v9; // edi
  char *result; // rax
  int v11; // eax
  const void *v12; // rax
  size_t v13; // r8
  __int64 v14; // [rsp+50h] [rbp-88h] BYREF
  int v15; // [rsp+58h] [rbp-80h]
  __int64 v16; // [rsp+70h] [rbp-68h]
  __int64 v17; // [rsp+78h] [rbp-60h]

  v5 = a4;
  v6 = a3;
  v8 = *(_QWORD *)(a1 + 96);
  v9 = a3;
  if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
    result = *(char **)(a2 + 24);
  else
    result = (char *)MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( result )
    return (char *)memmove(a5, &result[v5], v6);
  v14 = 0LL;
  v15 = 64;
  v16 = 0LL;
  v17 = 0x2000LL;
  while ( v9 )
  {
    v11 = v9;
    if ( v9 > 0x1000 )
      v11 = 4096;
    v12 = (const void *)NtfsReservedMapBuffer(v8 + 5448, a2, &v14, (unsigned int)v6 + (_DWORD)v5 - v9, v11);
    v13 = v9;
    if ( v9 > 0x1000 )
      v13 = 4096LL;
    memmove(&a5[(unsigned int)v6 - v9], v12, v13);
    NtfsReservedUnmapBuffer(v8 + 5448, &v14);
    result = (char *)v9;
    v9 -= 4096;
    if ( (unsigned int)result < 0x1000 )
      v9 = 0;
  }
  return result;
}
