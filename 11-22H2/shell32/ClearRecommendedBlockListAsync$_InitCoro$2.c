/*
 * XREFs of ClearRecommendedBlockListAsync$_InitCoro$2 @ 0x18014B53C
 * Callers:
 *     ?ClearRecommendedBlockListAsync@@YA?AUfire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@2@@Z @ 0x18014B778 (-ClearRecommendedBlockListAsync@@YA-AUfire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerEx.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _ClearRecommendedBlockListAsync_::_5_::_parameters_::_parameters_ @ 0x18014B3BC (_ClearRecommendedBlockListAsync_--_5_--_parameters_--_parameters_.c)
 *     ClearRecommendedBlockListAsync$_ResumeCoro$1 @ 0x18014B640 (ClearRecommendedBlockListAsync$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ClearRecommendedBlockListAsync__InitCoro_2(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // r11
  _DWORD *v5; // r8
  _BYTE *v6; // r10

  ClearRecommendedBlockListAsync_::_5_::_parameters_::_parameters_((_QWORD *)(a3 + 34), a4);
  *(_QWORD *)v4 = ClearRecommendedBlockListAsync__ResumeCoro_1;
  *(_DWORD *)(v4 + 8) = *v5 != 0 ? 2 : 65538;
  *v6 = 0;
  *(_BYTE *)(v4 + 33) = 0;
  return ClearRecommendedBlockListAsync__ResumeCoro_1(v4);
}
