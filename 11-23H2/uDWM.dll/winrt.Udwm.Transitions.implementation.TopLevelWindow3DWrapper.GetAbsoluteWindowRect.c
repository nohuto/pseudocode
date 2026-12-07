/*
 * XREFs of ?GetAbsoluteWindowRect@TopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@QEAA?AURect@Foundation@Windows@5@XZ
 * Callers:
 *     ?GetAbsoluteWindowRect@?$produce@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITopLevelWindow3DWrapper@345@@impl@winrt@@UEAAHPEAURect@Foundation@Windows@3@@Z
 *     ?GetMaximizeSnapStartRect@TopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@QEAA?AURect@Foundation@Windows@5@XZ
 *     ?IsFullscreen@TopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@QEAA_NXZ
 * Callees:
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     __security_check_cookie
 */

__int64 __fastcall winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper::GetAbsoluteWindowRect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  LONG v5; // edx
  LONG v6; // ecx
  __m128i v7; // xmm0
  __int64 result; // rax
  __m128i v9; // xmm1
  unsigned __int32 v10; // xmm0_4
  struct tagRECT v11; // [rsp+30h] [rbp-28h] BYREF

  LOBYTE(a4) = 1;
  CTopLevelWindow::GetActualWindowRect(
    *(CTopLevelWindow **)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 336LL) + 440LL),
    &v11,
    0LL,
    a4,
    1);
  v5 = 0;
  v6 = 0;
  v7 = _mm_cvtsi32_si128(v11.left);
  result = a2;
  if ( v11.right - v11.left >= 0 )
  {
    v6 = v11.right - v11.left;
  }
  v9 = _mm_cvtsi32_si128(v11.top);
  v10 = _mm_cvtepi32_ps(v7).m128_u32[0];
  if ( v11.bottom - v11.top >= 0 )
  {
    v5 = v11.bottom - v11.top;
  }
  *(_DWORD *)a2 = v10;
  *(_DWORD *)(a2 + 4) = _mm_cvtepi32_ps(v9).m128_u32[0];
  *(float *)(a2 + 8) = (float)v6;
  *(float *)(a2 + 12) = (float)v5;
  return result;
}
