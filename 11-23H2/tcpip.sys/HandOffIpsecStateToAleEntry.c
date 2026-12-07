/*
 * XREFs of HandOffIpsecStateToAleEntry
 * Callers:
 *     WfpHandOffTupleStateToTemporaryAleEntry
 * Callees:
 *     memset
 *     WfpPoolAllocNonPaged
 *     WfpReportError
 */

__int64 __fastcall HandOffIpsecStateToAleEntry(_OWORD *a1, __int64 a2)
{
  void **v2; // r14
  __int64 v5; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rcx

  v2 = (void **)(a2 + 256);
  v5 = WfpPoolAllocNonPaged(0x70uLL, '5ElA', (_QWORD *)(a2 + 256));
  v6 = v5;
  if ( v5 )
  {
    WfpReportError(v5, "HandOffIpsecStateToAleEntry");
  }
  else
  {
    memset(*v2, 0, 0x70uLL);
    v7 = *v2;
    *(_OWORD *)(a2 + 168) = a1[1];
    *(_OWORD *)(a2 + 184) = a1[2];
    *(_OWORD *)(a2 + 200) = a1[3];
    *(_OWORD *)(a2 + 216) = a1[4];
    *(_OWORD *)(a2 + 232) = a1[5];
    *(_QWORD *)(a2 + 248) = *((_QWORD *)a1 + 1);
    v7[8] = *((_QWORD *)a1 + 17);
    memset(a1, 0, 0x98uLL);
  }
  return v6;
}
