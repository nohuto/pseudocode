/*
 * XREFs of ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 * Callers:
 *     GreExtCreateRegion
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bMerge@RGNOBJ@@QEAAHAEAV1@0E@Z
 *     ?iComplexity@RGNCOREOBJ@@QEBAJXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 */

__int64 __fastcall RGNMEMOBJ::iReduce(RGNMEMOBJ *this, struct RGNOBJ *a2)
{
  unsigned int v2; // ebx
  struct _RECTL si128; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  v7 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v7, 0x70uLL);
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v7);
  if ( v7
    && (si128 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm),
        RGNOBJ::vSet((RGNOBJ *)&v7, &si128),
        *(__m128i *)(*(_QWORD *)this + 56LL) = _mm_load_si128((const __m128i *)&_xmm),
        (unsigned int)RGNOBJ::bMerge(this, (struct RGNOBJ *)&v7, a2, 8u)) )
  {
    v8 = (*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL);
    v2 = RGNCOREOBJ::iComplexity((RGNCOREOBJ *)&v8);
  }
  else
  {
    RGNOBJ::vSet(this);
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v7);
  return v2;
}
