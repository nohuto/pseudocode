/*
 * XREFs of NtfsAddAllocationForNonResidentWrite @ 0x1C0027AB0
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 * Callees:
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsAddSparseAllocation @ 0x1C0164304 (NtfsAddSparseAllocation.c)
 */

__int64 __fastcall NtfsAddAllocationForNonResidentWrite(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6)
{
  __int64 *v8; // rcx
  int *v10; // r8
  __int64 v11; // r9
  int v12; // ecx
  unsigned __int64 v13; // rbx
  int v14; // r8d
  __int64 v15; // rbx
  __int64 result; // rax
  __int64 v17; // rbx

  v8 = (__int64 *)(a3 + 40);
  if ( *(__int16 *)(a3 + 444) >= 0 )
  {
    v10 = (int *)(a3 + 436);
LABEL_3:
    v11 = *(_QWORD *)(a3 + 24);
    goto LABEL_4;
  }
  v10 = (int *)(a3 + 436);
  v11 = a5 & -*v10;
  if ( v11 <= *v8 )
    goto LABEL_3;
LABEL_4:
  if ( (*(_DWORD *)(a3 + 192) & 0x80000) != 0 )
  {
    if ( a5 - *v8 > (unsigned int)(2 * *v10) )
      v11 = a5 & -*v10;
  }
  else
  {
    v12 = *v10;
    if ( *v10 )
    {
      v14 = 0;
      v13 = -v12 & (a6 + v12 - 1);
      goto LABEL_7;
    }
  }
  v13 = a6;
  v14 = 1;
LABEL_7:
  v15 = v13 - v11;
  NtfsAddAllocation(
    a1,
    (v15 + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL)
                                                                                             + 488LL),
    v14,
    a4);
  result = SetFlagInterlocked((unsigned int *)(a3 + 192), 1u);
  if ( *(__int16 *)(a3 + 444) < 0 && v15 < 0x40000 )
  {
    result = *(_QWORD *)(a3 + 184);
    v17 = v15 << 8;
    if ( *(_QWORD *)(result + 7856) - *(_QWORD *)(a3 + 24) > v17 )
      return NtfsAddSparseAllocation(a1, v17);
  }
  return result;
}
