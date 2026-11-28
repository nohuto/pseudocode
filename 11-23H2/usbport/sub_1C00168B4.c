/*
 * XREFs of sub_1C00168B4 @ 0x1C00168B4
 * Callers:
 *     sub_1C00029DC @ 0x1C00029DC (sub_1C00029DC.c)
 *     sub_1C0012D90 @ 0x1C0012D90 (sub_1C0012D90.c)
 *     sub_1C00189F0 @ 0x1C00189F0 (sub_1C00189F0.c)
 *     sub_1C003586C @ 0x1C003586C (sub_1C003586C.c)
 *     sub_1C0041530 @ 0x1C0041530 (sub_1C0041530.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

void __fastcall sub_1C00168B4(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  _m_prefetchw((const void *)(v1 + 1864));
  if ( _InterlockedOr((volatile signed __int32 *)(v1 + 1864), 1u) == 4 )
  {
    IoCancelIrp(*(PIRP *)(v1 + 1832));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 1864), 4, 5) == 7 )
      IofCompleteRequest(*(PIRP *)(v1 + 1832), 0);
  }
}
