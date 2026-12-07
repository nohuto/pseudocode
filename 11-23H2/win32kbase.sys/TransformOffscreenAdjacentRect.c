/*
 * XREFs of TransformOffscreenAdjacentRect
 * Callers:
 *     TransformRectBetweenCoordinateSpaces
 * Callees:
 *     __security_check_cookie
 *     FindAdjacentMonitor
 *     TransformRectBetweenCoordinateSpacesPerMonitor
 */

__int64 __fastcall TransformOffscreenAdjacentRect(
        LONG *a1,
        __int32 *a2,
        struct tagRECT *a3,
        unsigned int a4,
        unsigned int a5)
{
  LONG left; // r8d
  LONG top; // ecx
  LONG right; // ecx
  LONG bottom; // ecx
  __int64 AdjacentMonitor; // rax
  unsigned int v14; // r8d
  __int32 v15; // eax
  __int32 v16; // edx
  __int32 v17; // ecx
  __int32 v18; // edx
  __int32 v19; // ecx
  bool v20; // cc
  __int32 v21; // eax
  __int32 v22; // ecx
  __int64 result; // rax
  __m128i v24; // [rsp+30h] [rbp-48h] BYREF

  left = *a1;
  v24 = 0LL;
  if ( left >= a3->left )
  {
    left = a3->left;
  }
  *a1 = left;
  top = a1[1];
  if ( top >= a3->top )
  {
    top = a3->top;
  }
  a1[1] = top;
  right = a1[2];
  if ( right <= a3->right )
  {
    right = a3->right;
  }
  a1[2] = right;
  bottom = a1[3];
  if ( bottom <= a3->bottom )
  {
    bottom = a3->bottom;
  }
  a1[3] = bottom;
  AdjacentMonitor = FindAdjacentMonitor(a3, a5);
  v14 = TransformRectBetweenCoordinateSpacesPerMonitor(&v24, a3, a4, a5, AdjacentMonitor);
  v15 = a2[2];
  v16 = v24.m128i_i32[0];
  if ( *a2 < v24.m128i_i32[0] )
  {
    v16 = *a2;
  }
  v17 = a2[1];
  *a2 = v16;
  v18 = v24.m128i_i32[1];
  if ( v17 < v24.m128i_i32[1] )
  {
    v18 = v17;
  }
  v19 = v24.m128i_i32[2];
  v20 = v15 <= v24.m128i_i32[2];
  a2[1] = v18;
  if ( !v20 )
  {
    v19 = v15;
  }
  v21 = a2[3];
  a2[2] = v19;
  v22 = v24.m128i_i32[3];
  if ( v21 > v24.m128i_i32[3] )
  {
    v22 = v21;
  }
  result = v14;
  a2[3] = v22;
  return result;
}
