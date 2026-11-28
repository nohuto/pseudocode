/*
 * XREFs of NtfsFillMdl @ 0x1C0001BFC
 * Callers:
 *     NtfsFinishBuffers @ 0x1C0002998 (NtfsFinishBuffers.c)
 *     NtfsFillIrpBuffer @ 0x1C001CD3C (NtfsFillIrpBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C004F88C (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C004F91C (NtfsReservedUnmapBuffer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 *     HviFillMemory @ 0x1C006FA44 (HviFillMemory.c)
 */

__int64 __fastcall NtfsFillMdl(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  __int64 v5; // r12
  size_t v6; // r14
  __int64 v9; // r13
  __int64 v10; // r8
  __int64 result; // rax
  unsigned int v12; // edi
  __int64 v13; // r9
  __int64 v14; // rsi
  int v15; // eax
  void *v16; // rax
  size_t v17; // r8
  _QWORD v18[8]; // [rsp+50h] [rbp-88h] BYREF

  v5 = a4;
  v6 = a3;
  v9 = *(_QWORD *)(a1 + 96);
  memset(v18, 0, sizeof(v18));
  result = (__int64)v18;
  v12 = v6;
  if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
  {
    v13 = *(_QWORD *)(a2 + 24);
  }
  else
  {
    result = (__int64)MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000010u);
    v13 = result;
  }
  if ( v13 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x10000000) != 0 )
    {
      LOBYTE(v10) = a5;
      return HviFillMemory(v13 + v5, (unsigned int)v6, v10);
    }
    else
    {
      return (__int64)memset((void *)(v13 + v5), a5, v6);
    }
  }
  else
  {
    v18[0] = 0LL;
    LODWORD(v18[1]) = 64;
    v18[4] = 0LL;
    v18[5] = 0x2000LL;
    v14 = v9 + 5448;
    while ( v12 )
    {
      v15 = v12;
      if ( v12 > 0x1000 )
        v15 = 4096;
      v16 = (void *)NtfsReservedMapBuffer(v14, a2, v18, (unsigned int)v6 + (_DWORD)v5 - v12, v15);
      v17 = v12;
      if ( v12 > 0x1000 )
        v17 = 4096LL;
      memset(v16, a5, v17);
      NtfsReservedUnmapBuffer(v14, v18);
      result = v12;
      v12 -= 4096;
      if ( (unsigned int)result < 0x1000 )
        v12 = 0;
    }
  }
  return result;
}
