/*
 * XREFs of ?cSpSubtract@@YAKPEBU_RECTL@@0PEAU1@@Z
 * Callers:
 *     ?vSpRedrawUncoveredArea@@YAXPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?vSpSmallUnderlayCopy@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@12JJPEAU_RECTL@@3@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall cSpSubtract(const struct _RECTL *a1, const struct _RECTL *a2, struct _RECTL *a3)
{
  LONG top; // eax
  struct _RECTL *v7; // rbx
  LONG right; // [rsp+20h] [rbp-20h] BYREF
  LONG v10; // [rsp+24h] [rbp-1Ch]
  LONG left; // [rsp+28h] [rbp-18h]
  LONG bottom; // [rsp+2Ch] [rbp-14h]

  top = a2->top;
  right = 0x80000000;
  v10 = 0x80000000;
  left = 0x7FFFFFFF;
  bottom = top;
  v7 = a3;
  if ( (unsigned int)bIntersect((__int64)&right, (__int64)a1, (__int64)a3) )
  {
    ++v7;
  }
  v10 = a2->top;
  left = a2->left;
  bottom = a2->bottom;
  if ( (unsigned int)bIntersect((__int64)&right, (__int64)a1, (__int64)v7) )
  {
    ++v7;
  }
  right = a2->right;
  left = 0x7FFFFFFF;
  if ( (unsigned int)bIntersect((__int64)&right, (__int64)a1, (__int64)v7) )
  {
    ++v7;
  }
  v10 = a2->bottom;
  right = 0x80000000;
  bottom = 0x7FFFFFFF;
  if ( (unsigned int)bIntersect((__int64)&right, (__int64)a1, (__int64)v7) )
  {
    ++v7;
  }
  return (unsigned int)(v7 - a3);
}
