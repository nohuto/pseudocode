/*
 * XREFs of NtfsAddAllocationForNonResidentWrite @ 0x1C00273D4
 * Callers:
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 * Callees:
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsAddSparseAllocation @ 0x1C0152554 (NtfsAddSparseAllocation.c)
 */

__int64 __fastcall NtfsAddAllocationForNonResidentWrite(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6)
{
  __int64 v9; // r9
  unsigned int *v10; // rsi
  int v11; // ecx
  unsigned __int64 v12; // rbx
  int v13; // r8d
  __int64 v14; // rbx
  __int64 result; // rax
  int v16; // r8d
  __int64 v17; // rbx

  if ( *(__int16 *)(a3 + 444) >= 0 || (v9 = a5 & -*(_DWORD *)(a3 + 436), v9 <= *(_QWORD *)(a3 + 40)) )
    v9 = *(_QWORD *)(a3 + 24);
  v10 = (unsigned int *)(a3 + 192);
  if ( (*(_DWORD *)(a3 + 192) & 0x80000) != 0 )
  {
    v16 = *(_DWORD *)(a3 + 436);
    if ( a5 - *(_QWORD *)(a3 + 40) > (unsigned int)(2 * v16) )
      v9 = a5 & -v16;
  }
  else
  {
    v11 = *(_DWORD *)(a3 + 436);
    if ( v11 )
    {
      v13 = 0;
      v12 = -v11 & (a6 + v11 - 1);
      goto LABEL_6;
    }
  }
  v12 = a6;
  v13 = 1;
LABEL_6:
  v14 = v12 - v9;
  NtfsAddAllocation(
    a1,
    (v14 + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL)
                                                                                             + 488LL),
    v13,
    a4);
  result = SetFlagInterlocked(v10, 1u);
  if ( *(__int16 *)(a3 + 444) < 0 && v14 < 0x40000 )
  {
    result = *(_QWORD *)(a3 + 184);
    v17 = v14 << 8;
    if ( *(_QWORD *)(result + 7840) - *(_QWORD *)(a3 + 24) > v17 )
      return NtfsAddSparseAllocation(a1, v17);
  }
  return result;
}
