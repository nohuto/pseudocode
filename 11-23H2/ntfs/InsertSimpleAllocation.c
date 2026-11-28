/*
 * XREFs of InsertSimpleAllocation @ 0x1C01234E4
 * Callers:
 *     InsertWithBufferSplit @ 0x1C011BB30 (InsertWithBufferSplit.c)
 *     AddToIndex @ 0x1C01231A4 (AddToIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall InsertSimpleAllocation(__int64 a1, __int64 a2, const void **a3, __int64 Bcb, __int64 a5)
{
  __int64 v9; // r13
  unsigned __int16 *v10; // r15
  __int64 v11; // r8
  const void *v12; // rdx
  __int64 result; // rax
  LARGE_INTEGER v14; // [rsp+88h] [rbp-20h] BYREF

  v9 = *(_QWORD *)(Bcb + 8);
  v10 = *(unsigned __int16 **)(Bcb + 24);
  v11 = *(unsigned int *)(a2 + 720);
  v14.QuadPart = *(_QWORD *)(v9 + 16) << *(_BYTE *)(a2 + 725);
  if ( v14.QuadPart + v11 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329155, Bcb, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505C3u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 329155LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 272), &v14, v11, *(_DWORD *)(a1 + 12) & 1, (PVOID *)Bcb) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329169LL);
  memmove((char *)v10 + *((unsigned __int16 *)a3 + 4), v10, v9 + 24 + *(unsigned int *)(v9 + 28) - (_QWORD)v10);
  if ( *((__int16 *)a3 + 6) >= 0 )
  {
    memmove(v10, a3, *((unsigned __int16 *)a3 + 4));
  }
  else
  {
    memmove(v10, a3, 0x10uLL);
    memmove(v10 + 8, a3[2], *((unsigned __int16 *)a3 + 5));
    v12 = a3[3];
    if ( v12 )
      memmove((char *)v10 + *(unsigned __int16 *)a3, v12, *((unsigned __int16 *)a3 + 1));
    v10[6] &= ~0x8000u;
  }
  *(_DWORD *)(v9 + 28) += *((unsigned __int16 *)a3 + 4);
  result = NtfsWriteLog(
             a1,
             a2,
             *(_QWORD *)Bcb,
             14,
             (__int64)v10,
             v10[4],
             15,
             0LL,
             0,
             *(_QWORD *)(v9 + 16) << *(_BYTE *)(a2 + 725),
             0,
             (unsigned __int16)v10 - (unsigned __int16)v9,
             *(_DWORD *)(a2 + 720));
  *(_QWORD *)(v9 + 8) = result;
  if ( a5 )
  {
    *(_DWORD *)a5 = *(_DWORD *)(a2 + 660);
    *(_DWORD *)(a5 + 4) = *(_DWORD *)(Bcb + 24) - *(_DWORD *)(Bcb + 8);
    *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(Bcb + 8) + 8LL);
    result = *(_QWORD *)(Bcb + 8);
    *(_QWORD *)(a5 + 16) = *(_QWORD *)(result + 16);
  }
  return result;
}
