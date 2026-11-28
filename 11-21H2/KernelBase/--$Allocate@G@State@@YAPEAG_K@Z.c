/*
 * XREFs of ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18001AF6C
 * Callers:
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180001008 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800054A0 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     _lambda_b61b9a50bbcff6b28497f5c973d898d2_::operator() @ 0x18000A404 (_lambda_b61b9a50bbcff6b28497f5c973d898d2_--operator().c)
 *     _lambda_e82c1e76ea5fabff537ce3160d71ccc1_::operator() @ 0x18000C4F4 (_lambda_e82c1e76ea5fabff537ce3160d71ccc1_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

PVOID __fastcall State::Allocate<unsigned short>(unsigned __int64 a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( is_mul_ok(a1, 2uLL) )
    return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (a1 * (unsigned __int128)2uLL) >> 64, 2 * a1);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x17,
    (int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateHeap.hpp",
    (const char *)0x80070216LL);
  return 0LL;
}
