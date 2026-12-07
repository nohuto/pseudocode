/*
 * XREFs of MNSetupAnimationDC
 * Callers:
 *     FinalUserInit
 *     MNAllocMenuState
 * Callees:
 *     GetDPIMetrics
 *     GreSelectFontInternal
 */

__int64 __fastcall MNSetupAnimationDC(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 *DPIMetrics; // rax

  result = GreCreateCompatibleDC(*(_QWORD *)(gpDispInfo + 56LL));
  *(_QWORD *)(a1 + 136) = result;
  if ( result )
  {
    DPIMetrics = (__int64 *)GetDPIMetrics(v4, v3, v5);
    GreSelectFontInternal(*(_QWORD *)(a1 + 136), *DPIMetrics, 1);
    GreSetDCOwnerEx(*(_QWORD *)(a1 + 136), 2147483666LL, 0LL, 0LL);
    return 1LL;
  }
  return result;
}
