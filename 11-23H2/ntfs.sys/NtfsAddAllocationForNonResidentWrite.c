/*
 * XREFs of NtfsAddAllocationForNonResidentWrite
 * Callers:
 *     NtfsCommonWrite
 * Callees:
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     SetFlagInterlocked
 */

void __fastcall NtfsAddAllocationForNonResidentWrite(
        __int64 a1,
        _FILE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6)
{
  __int64 *v8; // rcx
  int *v11; // r8
  __int64 v12; // r9
  int v13; // ecx
  unsigned __int64 v14; // rbx
  int v15; // r8d
  __int64 v16; // rbx
  __int64 v17; // r9
  __int64 v18; // rbx

  v8 = (__int64 *)(a3 + 40);
  if ( *(__int16 *)(a3 + 444) >= 0 )
  {
    v11 = (int *)(a3 + 436);
LABEL_3:
    v12 = *(_QWORD *)(a3 + 24);
    goto LABEL_4;
  }
  v11 = (int *)(a3 + 436);
  v12 = a5 & -*v11;
  if ( v12 <= *v8 )
  {
    goto LABEL_3;
  }
LABEL_4:
  if ( (*(_DWORD *)(a3 + 192) & 0x80000) != 0 )
  {
    if ( a5 - *v8 > (unsigned int)(2 * *v11) )
    {
      v12 = a5 & -*v11;
    }
  }
  else
  {
    v13 = *v11;
    if ( *v11 )
    {
      v15 = 0;
      v14 = -v13 & (a6 + v13 - 1);
      goto LABEL_7;
    }
  }
  v14 = a6;
  v15 = 1;
LABEL_7:
  v16 = v14 - v12;
  NtfsAddAllocation(
    a1,
    a2,
    a3,
    v12 >> *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL) + 488LL),
    (v16 + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 96LL)
                                                                                             + 488LL),
    v15,
    a4);
  SetFlagInterlocked((unsigned int *)(a3 + 192), 1u);
  if ( *(__int16 *)(a3 + 444) < 0 && v16 < 0x40000 )
  {
    v17 = *(_QWORD *)(a3 + 24);
    v18 = v16 << 8;
    if ( *(_QWORD *)(*(_QWORD *)(a3 + 184) + 7856LL) - v17 > v18 )
    {
      NtfsAddSparseAllocation(a1, a2, a3, v17, v18);
    }
  }
}
