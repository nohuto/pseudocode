/*
 * XREFs of ?GetMouseCoordinateAbsolute@CMouseProcessor@@AEAAXJJKPEAUtagPOINT@@PEAU_SUBPIXELS@@_K2W4GetMouseCoordinateOptions@@@Z
 * Callers:
 *     ?GetMouseCoord@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUtagPOINT@@PEAU_SUBPIXELS@@@Z
 *     ?PrepareDataForIntercept@CMouseProcessor@@AEAAXAEBVMouseInputDataEx@1@_NPEAU_MouseInterceptorData@@@Z
 * Callees:
 *     ?GetPrimaryRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     ?GetUnionRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall CMouseProcessor::GetMouseCoordinateAbsolute(
        __int64 a1,
        int a2,
        int a3,
        char a4,
        struct tagPOINT *a5,
        _DWORD *a6,
        unsigned int a7,
        __int64 a8,
        char a9))(void)
{
  char v13; // si
  __m128i *UnionRegion; // rax
  __int32 v15; // r9d
  unsigned __int64 v16; // xmm0_8
  unsigned __int64 v17; // r8
  LONG v18; // eax
  __int32 v19; // ecx
  LONG x_high; // edx
  LONG v21; // ecx
  __int64 y_high; // rcx
  __int64 (*result)(void); // rax
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // rcx
  _OWORD v35[45]; // [rsp+20h] [rbp-5E8h] BYREF
  _OWORD v36[45]; // [rsp+2F0h] [rbp-318h] BYREF
  __m128i v37; // [rsp+5C0h] [rbp-48h]

  if ( (a4 & 2) != 0 )
  {
    v13 = 1;
    UnionRegion = (__m128i *)InputConfig::Mouse::GetUnionRegion(v35);
  }
  else
  {
    v13 = 0;
    UnionRegion = (__m128i *)InputConfig::Mouse::GetPrimaryRegion(v36);
  }
  v37 = *UnionRegion;
  v15 = v37.m128i_i32[0];
  v16 = _mm_srli_si128(v37, 8).m128i_u64[0];
  v17 = HIDWORD(v37.m128i_i64[0]);
  v18 = a2 * (v16 - v37.m128i_i32[0]);
  v19 = HIDWORD(v16) - v37.m128i_i32[1];
  a5->x = v18;
  if ( v18 < 0 )
  {
    *a6 = -(unsigned __int16)-(__int16)v18;
    x_high = -((unsigned int)-a5->x >> 16);
  }
  else
  {
    *a6 = (unsigned __int16)v18;
    x_high = HIWORD(a5->x);
  }
  v21 = a3 * v19;
  a5->x = x_high;
  a5->y = v21;
  if ( v21 < 0 )
  {
    a6[1] = -(unsigned __int16)-(__int16)v21;
    y_high = -((unsigned int)-a5->y >> 16);
  }
  else
  {
    a6[1] = (unsigned __int16)v21;
    y_high = HIWORD(a5->y);
  }
  a5->y = y_high;
  if ( v13 )
  {
    a5->x += v15;
    a5->y = y_high + v17;
  }
  v37.m128i_i64[0] = 0LL;
  result = 0LL;
  *(_QWORD *)(a1 + 52) = 0LL;
  if ( (a9 & 1) == 0 || (a4 & 0x20) != 0 )
  {
    result = qword_1C028EB90;
    if ( qword_1C028EB90 )
    {
      result = (__int64 (*)(void))qword_1C028EB90();
      if ( (int)result >= 0 )
      {
        result = (__int64 (*)(void))qword_1C028EB98;
        if ( qword_1C028EB98 )
        {
          result = (__int64 (*)(void))qword_1C028EB98(a5);
        }
      }
    }
  }
  if ( (a9 & 4) == 0 )
  {
    v24 = SGDGetUserSessionState(y_high) + 14368;
    v26 = *(unsigned int *)(SGDGetUserSessionState(v25) + 14364);
    *(_DWORD *)(v24 + 24 * v26) = a2 | 0xFFFF0000;
    v27 = SGDGetUserSessionState(v26) + 14368;
    v29 = *(unsigned int *)(SGDGetUserSessionState(v28) + 14364);
    *(_DWORD *)(v27 + 24 * v29 + 4) = a3 | 0xFFFF0000;
    v30 = SGDGetUserSessionState(v29) + 14368;
    *(_DWORD *)(v30 + 24LL * *(unsigned int *)(SGDGetUserSessionState(v31) + 14364) + 8) = a7;
    v32 = SGDGetUserSessionState(a7) + 14368;
    *(_QWORD *)(v32 + 24LL * *(unsigned int *)(SGDGetUserSessionState(v33) + 14364) + 16) = a8;
    LODWORD(v32) = ((unsigned __int8)*(_DWORD *)(SGDGetUserSessionState(a8) + 14364) + 1) & 0x3F;
    result = (__int64 (*)(void))SGDGetUserSessionState(v34);
    *((_DWORD *)result + 3591) = v32;
  }
  return result;
}
