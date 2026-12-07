/*
 * XREFs of InsertSimpleAllocation
 * Callers:
 *     AddToIndex
 *     InsertWithBufferSplit
 * Callees:
 *     memmove
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

LARGE_INTEGER __fastcall InsertSimpleAllocation(__int64 a1, __int64 a2, const void **a3, __int64 Bcb, __int64 a5)
{
  LARGE_INTEGER *v9; // r13
  unsigned __int16 *v10; // r15
  __int64 v11; // r8
  const void *v12; // rdx
  LARGE_INTEGER result; // rax
  LARGE_INTEGER v14; // [rsp+88h] [rbp-20h] BYREF

  v9 = *(LARGE_INTEGER **)(Bcb + 8);
  v10 = *(unsigned __int16 **)(Bcb + 24);
  v11 = *(unsigned int *)(a2 + 720);
  v14.QuadPart = v9[2].QuadPart << *(_BYTE *)(a2 + 725);
  if ( v14.QuadPart + v11 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x63000505C3LL,
      Bcb,
      (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x505C3u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 329155LL);
    __debugbreak();
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 272), &v14, v11, *(_DWORD *)(a1 + 12) & 1, (PVOID *)Bcb) )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329169LL);
    __debugbreak();
    JUMPOUT(0x1C0152DCDLL);
  }
  memmove((char *)v10 + *((unsigned __int16 *)a3 + 4), v10, (size_t)&v9[3] + (unsigned int)v9[3].HighPart - (_QWORD)v10);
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
    {
      memmove((char *)v10 + *(unsigned __int16 *)a3, v12, *((unsigned __int16 *)a3 + 1));
    }
    v10[6] &= ~0x8000u;
  }
  v9[3].HighPart += *((unsigned __int16 *)a3 + 4);
  result = NtfsWriteLog(
             a1,
             a2,
             *(void **)Bcb,
             14,
             (unsigned __int64 *)v10,
             v10[4],
             15,
             0LL,
             0,
             v9[2].QuadPart << *(_BYTE *)(a2 + 725),
             0,
             (unsigned __int16)v10 - (unsigned __int16)v9,
             *(_DWORD *)(a2 + 720));
  v9[1] = result;
  if ( a5 )
  {
    *(_DWORD *)a5 = *(_DWORD *)(a2 + 660);
    *(_DWORD *)(a5 + 4) = *(_DWORD *)(Bcb + 24) - *(_DWORD *)(Bcb + 8);
    *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(Bcb + 8) + 8LL);
    result = *(LARGE_INTEGER *)(Bcb + 8);
    *(_QWORD *)(a5 + 16) = *(_QWORD *)(result.QuadPart + 16);
  }
  return result;
}
