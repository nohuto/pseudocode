/*
 * XREFs of VirtualizeMultiMonDigitizerSize
 * Callers:
 *     _GetPointerDeviceRects
 *     MiPGetPhysicalRect
 *     RemapHimetricPointsForMultiMonDigitizers
 * Callees:
 *     ExpandedMonitorSpace
 *     GetScreenRect
 */

char __fastcall VirtualizeMultiMonDigitizerSize(__int64 a1)
{
  INT v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  __m128i *ScreenRect; // rax
  __m128i v6; // xmm6
  INT v7; // eax
  INT v8; // r8d
  INT v9; // ecx
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __m128i v12; // [rsp+30h] [rbp-28h] BYREF

  LOBYTE(v2) = W32GetCurrentThreadDpiAwarenessContext() & 0xF;
  if ( (_BYTE)v2 != 2 )
  {
    v11 = 0LL;
    ExpandedMonitorSpace((__int64 *)&v11, v3, v4);
    ScreenRect = GetScreenRect(&v12);
    v6 = *ScreenRect;
    v7 = EngMulDiv(
           *(_DWORD *)(a1 + 8),
           _mm_cvtsi128_si32(_mm_srli_si128(*ScreenRect, 8)) - _mm_cvtsi128_si32(*ScreenRect),
           DWORD2(v11) - v11);
    v8 = HIDWORD(v11) - DWORD1(v11);
    v9 = *(_DWORD *)(a1 + 12);
    *(_DWORD *)(a1 + 8) = v7;
    v2 = EngMulDiv(v9, _mm_cvtsi128_si32(_mm_srli_si128(v6, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v6, 4)), v8);
    *(_DWORD *)(a1 + 12) = v2;
  }
  return v2;
}
