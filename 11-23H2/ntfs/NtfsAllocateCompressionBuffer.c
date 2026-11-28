/*
 * XREFs of NtfsAllocateCompressionBuffer @ 0x1C0020E3C
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C001F644 (NtfsPrepareComplexBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x1C0022168 (NtfsPlanComplexIoRuns.c)
 * Callees:
 *     NtfsBuildZeroMdl @ 0x1C00156B0 (NtfsBuildZeroMdl.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00212B0 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0021D98 (NtfsDeleteMdlAndBuffer.c)
 */

__int64 __fastcall NtfsAllocateCompressionBuffer(
        _BOOL8 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        ULONG *a5,
        unsigned __int8 a6)
{
  ULONG *v6; // r15
  ULONG *v7; // rsi
  _QWORD *v9; // r14
  __int64 v11; // r8
  __int64 v13; // rbp
  __int64 result; // rax
  PMDL v15; // rcx
  PMDL v16; // rax
  struct _MDL *v17; // [rsp+88h] [rbp+20h] BYREF

  v6 = a5;
  v7 = (ULONG *)(a4 + 40);
  v9 = (_QWORD *)(a4 + 32);
  v11 = *(unsigned int *)(a4 + 40);
  v13 = a1;
  v17 = 0LL;
  if ( *a5 > (unsigned int)v11 || (a1 = *v9 == 0LL, a6 != a1) )
  {
    if ( *(_QWORD *)(a4 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 40LL) = v11;
      NtfsDeleteMdlAndBuffer(*(_QWORD *)(a2 + 184), *(_QWORD *)(a3 + 8), *v9);
      *(_QWORD *)(a3 + 8) = *(_QWORD *)(a4 + 48);
      *(_QWORD *)(a3 + 112) = *(_QWORD *)(a4 + 56);
      *(_QWORD *)(a4 + 48) = 0LL;
      *v9 = 0LL;
    }
    *v7 = *v6;
    if ( a6 )
    {
      v16 = NtfsBuildZeroMdl(a1, *v6);
      v15 = v16;
      if ( !v16 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v13, 0xC000009A, 0xC0E79u);
        NtfsRaiseStatusInternal(v13, -1073741670, 0, 0, 790137LL);
      }
      *v7 = v16->ByteCount;
    }
    else
    {
      LOWORD(v11) = 2 - ((*(_DWORD *)(a2 + 496) & 8) != 0);
      NtfsCreateMdlAndBuffer(v13, 0LL, v11, 516LL, v7, &v17, v9);
      v15 = v17;
    }
    *(_QWORD *)(a4 + 48) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a4 + 56) = *(_QWORD *)(a3 + 112);
    *(_QWORD *)(a3 + 8) = v15;
    *(_QWORD *)(a3 + 112) = *v9;
  }
  result = *v7;
  *v6 = result;
  return result;
}
