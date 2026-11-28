/*
 * XREFs of ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18001CB90
 * Callers:
 *     _lambda_1d8b777f6897795446ff3d46d09c7de9_::operator() @ 0x18001C160 (_lambda_1d8b777f6897795446ff3d46d09c7de9_--operator().c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18006F374 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180080644 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     _lambda_27eb8e00d244960eece535e931c18411_::operator() @ 0x18014C1B4 (_lambda_27eb8e00d244960eece535e931c18411_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

PVOID __fastcall State::Allocate<unsigned short>(unsigned __int64 a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( is_mul_ok(a1, 2uLL) )
    return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (a1 * (unsigned __int128)2uLL) >> 64, 2 * a1);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x17,
    (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateHeap.hpp",
    (const char *)0x80070216LL);
  return 0LL;
}
