/*
 * XREFs of ?TransformPointerCoordinates@CTouchProcessor@@CA_NAEBUtagINPUT_TRANSFORM@@PEAUtagRIMPOINTERINFONODE@@@Z
 * Callers:
 *     ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 * Callees:
 *     ?InverseTransformPoint@@YA?AUTransformedPoint@@AEBU1@AEBUtagINPUT_TRANSFORM@@@Z
 *     ?InverseTransformRect@@YA?AUtagRECT@@AEBU1@AEBUtagINPUT_TRANSFORM@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 */

char __fastcall CTouchProcessor::TransformPointerCoordinates(
        struct tagINPUT_TRANSFORM *a1,
        struct tagRIMPOINTERINFONODE *a2)
{
  __m128i v3; // xmm1
  __m128 v5; // xmm2
  float *v6; // rax
  float *v7; // rax
  bool v8; // zf
  char v9; // dl
  int v11; // [rsp+20h] [rbp-68h]
  int v12; // [rsp+28h] [rbp-60h]
  int v13; // [rsp+30h] [rbp-58h]
  int v14; // [rsp+38h] [rbp-50h]
  struct tagRECT v15; // [rsp+60h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+20h]

  v3 = _mm_cvtsi32_si128(*((_DWORD *)a2 + 13));
  v5 = (__m128)COERCE_UNSIGNED_INT((float)*((int *)a2 + 12));
  v17 = *((_QWORD *)a2 + 6);
  v16 = _mm_unpacklo_ps(v5, _mm_cvtepi32_ps(v3)).m128_u64[0];
  v6 = (float *)InverseTransformPoint((__int64)&v15, (float *)&v16, &a1->_11);
  v16 = __PAIR64__((int)v6[1], (int)*v6);
  *((_QWORD *)a2 + 6) = v16;
  v16 = _mm_unpacklo_ps(
          (__m128)COERCE_UNSIGNED_INT((float)*((int *)a2 + 16)),
          (__m128)COERCE_UNSIGNED_INT((float)*((int *)a2 + 17))).m128_u64[0];
  v7 = (float *)InverseTransformPoint((__int64)&v15, (float *)&v16, &a1->_11);
  v8 = *((_DWORD *)a2 + 4) == 2;
  v16 = __PAIR64__((int)v7[1], (int)*v7);
  *((_QWORD *)a2 + 8) = v16;
  if ( v8 )
  {
    *(struct tagRECT *)((char *)a2 + 120) = *InverseTransformRect(&v15, (const struct tagRECT *)((char *)a2 + 120), a1);
    *(struct tagRECT *)((char *)a2 + 136) = *InverseTransformRect(&v15, (const struct tagRECT *)((char *)a2 + 136), a1);
  }
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dddd(
      WPP_GLOBAL_Control->Logger,
      v9,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *((unsigned int *)a2 + 12),
      v11,
      v12,
      v13,
      v14);
  }
  return 1;
}
