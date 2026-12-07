/*
 * XREFs of ?GetSearchPaneWidthAndHeight@SearchBoxOnTaskbarSearchAppPositioner@@AEBA?AU?$pair@HH@std@@AEBUMonitorInfo@@_N@Z
 * Callers:
 *     ?GetSearchBoxOnTaskbarAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUSearchAppSizeAndBorderInfo@@AEBUMonitorInfo@@AEBUtagRECT@@_N@Z
 *     ?GetTaskbarSearchBoxRect@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AURect@Foundation@Windows@winrt@@AEBUtagRECT@@@Z
 * Callees:
 *     ?GetSharedStartSearchWindowHeight@StartSearchSharedUtils@@YANN@Z
 *     ?ScaleByDPI@ExperienceManagerUtils@@YAHHH@Z
 */

int *__fastcall SearchBoxOnTaskbarSearchAppPositioner::GetSearchPaneWidthAndHeight(
        __int64 a1,
        int *a2,
        __m128i *a3,
        char a4)
{
  double v4; // xmm1_8
  int v8; // eax
  int v9; // ebx
  int v10; // r14d
  StartSearchSharedUtils *v11; // rcx
  double SharedStartSearchWindowHeight; // xmm0_8
  int v13; // eax
  int *result; // rax

  v8 = ExperienceManagerUtils::ScaleByDPI((ExperienceManagerUtils *)0x320, a3[3].m128i_i32[2]);
  v9 = a3[3].m128i_i32[2];
  v10 = v8;
  MulDiv(_mm_srli_si128(a3[16LL], 8).m128i_i32[1] - HIDWORD(a3[1].m128i_i64[0]), 96, v9);
  SharedStartSearchWindowHeight = StartSearchSharedUtils::GetSharedStartSearchWindowHeight(v11, v4);
  v13 = ExperienceManagerUtils::ScaleByDPI(
          (ExperienceManagerUtils *)(unsigned int)((int)SharedStartSearchWindowHeight + 24),
          v9);
  if ( a4 )
  {
    v13 += a3[4].m128i_i32[2] - a3[4].m128i_i32[0];
  }
  a2[1] = v13;
  result = a2;
  *a2 = v10;
  return result;
}
