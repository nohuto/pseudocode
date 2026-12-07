/*
 * XREFs of ?GetInputViewRect@TouchKeyboardExperienceManager@@UEAAJIPEAURect@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetViewRect@TouchKeyboardExperienceManager@@AEAAJIPEAUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall TouchKeyboardExperienceManager::GetInputViewRect(
        RTL_SRWLOCK *this,
        int a2,
        struct Windows::Foundation::Rect *a3)
{
  int ViewRect; // eax
  unsigned int v5; // edi
  __int64 result; // rax
  __m128i v7; // xmm3
  __m128i v8; // xmm2
  unsigned int v9; // eax
  __m128i v10; // xmm1
  struct tagRECT v11; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ViewRect = TouchKeyboardExperienceManager::GetViewRect(this - 25, a2, &v11);
  v5 = ViewRect;
  if ( ViewRect >= 0 )
  {
    v7 = _mm_cvtsi32_si128(v11.top);
    v8 = _mm_cvtsi32_si128(v11.right - v11.left);
    v9 = v11.bottom - v11.top;
    *(float *)a3 = (float)v11.left;
    v10 = _mm_cvtsi32_si128(v9);
    result = 0LL;
    *((_DWORD *)a3 + 1) = _mm_cvtepi32_ps(v7).m128_u32[0];
    *((_DWORD *)a3 + 2) = _mm_cvtepi32_ps(v8).m128_u32[0];
    *((_DWORD *)a3 + 3) = _mm_cvtepi32_ps(v10).m128_u32[0];
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6338LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)ViewRect);
    return v5;
  }
  return result;
}
