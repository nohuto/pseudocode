/*
 * XREFs of AlepDuplicateBindRedirectLayerData @ 0x1C0157110
 * Callers:
 *     AlepAllocateCloneBindRedirectLayerData @ 0x1C0156810 (AlepAllocateCloneBindRedirectLayerData.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall AlepDuplicateBindRedirectLayerData(_OWORD *a1, _QWORD *a2)
{
  __int64 result; // rax
  _OWORD *v5; // rdx
  _OWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v6 = 0LL;
  if ( *((_BYTE *)a1 + 152) )
  {
    v6 = a1;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 39);
    v5 = v6;
  }
  else
  {
    result = WfpPoolAllocNonPaged(160LL, 0x6C726241u, (__int64 *)&v6);
    if ( result )
      return result;
    v5 = v6;
    *v6 = *a1;
    v5[1] = a1[1];
    v5[2] = a1[2];
    v5[3] = a1[3];
    v5[4] = a1[4];
    v5[5] = a1[5];
    v5[6] = a1[6];
    v5[7] = a1[7];
    v5[8] = a1[8];
    v5[9] = a1[9];
    *((_DWORD *)v5 + 39) = 1;
    *((_BYTE *)v5 + 152) = 1;
  }
  *a2 = v5;
  return result;
}
