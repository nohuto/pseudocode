/*
 * XREFs of AlepAllocateCloneAcceptRedirectLayerData @ 0x1C0166050
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall AlepAllocateCloneAcceptRedirectLayerData(__int64 a1, _OWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  _OWORD *v6; // rcx
  _OWORD *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  result = WfpPoolAllocNonPaged(144LL, 0x6C726141u, (__int64 *)&v7);
  if ( !result )
  {
    v6 = v7;
    *v7 = *a2;
    v6[1] = a2[1];
    v6[2] = a2[2];
    v6[3] = a2[3];
    v6[4] = a2[4];
    v6[5] = a2[5];
    v6[6] = a2[6];
    v6[7] = a2[7];
    *((_DWORD *)v6 + 33) = 1;
    *((_BYTE *)v6 + 128) = 1;
    *((_DWORD *)v6 + 34) = 1819435329;
    *a3 = v6;
  }
  return result;
}
