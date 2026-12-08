/*
 * XREFs of TransformIvSpatialInputPoint
 * Callers:
 *     EditionTransformIvTouchInput
 *     EditionTransformPointForIvSpatialInput
 *     TransformIvSpatialInputRect
 * Callees:
 *     __security_check_cookie
 *     LogicalToPhysicalInPlaceRect
 */

__int64 __fastcall TransformIvSpatialInputPoint(__int64 a1, __int128 *a2, __int64 a3, __int64 a4)
{
  __int128 v4; // xmm0
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v4 = *a2;
  *(_QWORD *)a4 = a3;
  v7 = v4;
  LogicalToPhysicalInPlaceRect(a1, (tagRECT *)&v7);
  *(_DWORD *)a4 += v7;
  result = DWORD1(v7);
  *(_DWORD *)(a4 + 4) += DWORD1(v7);
  return result;
}
