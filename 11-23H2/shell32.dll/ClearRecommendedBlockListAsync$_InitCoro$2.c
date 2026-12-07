/*
 * XREFs of ClearRecommendedBlockListAsync$_InitCoro$2
 * Callers:
 *     ?ClearRecommendedBlockListAsync@@YA?AUfire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@2@@Z
 * Callees:
 *     __security_check_cookie
 *     _ClearRecommendedBlockListAsync_::_5_::_parameters_::_parameters_
 *     ClearRecommendedBlockListAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=2
void __fastcall ClearRecommendedBlockListAsync__InitCoro_2(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // r11
  _DWORD *v5; // r8
  _BYTE *v6; // r10

  ClearRecommendedBlockListAsync_::_5_::_parameters_::_parameters_((_QWORD *)(a3 + 34), a4);
  *(_QWORD *)v4 = ClearRecommendedBlockListAsync__ResumeCoro_1;
  *(_DWORD *)(v4 + 8) = *v5 != 0 ? 2 : 65538;
  *v6 = 0;
  *(_BYTE *)(v4 + 33) = 0;
  ClearRecommendedBlockListAsync__ResumeCoro_1(v4);
}
