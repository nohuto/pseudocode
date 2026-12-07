/*
 * XREFs of ?KernelMapVisualRelativePoint@@YAJ_J0PEBUVisualPoint@@PEAU1@@Z
 * Callers:
 *     NtMapVisualRelativePoints
 * Callees:
 *     ?GetTransformFromInputSink@@YAJPEAXPEAUtagINPUT_TRANSFORM@@@Z
 *     ?InverseTransformPoint@@YA?AUTransformedPoint@@AEBU1@AEBUtagINPUT_TRANSFORM@@@Z
 *     ?MapVisualRelativePoint@InputSink@InputTraceLogging@@SAXPEAX0AEBUtagINPUT_TRANSFORM@@1UVisualPoint@@2@Z
 *     ?TransformPoint@@YA?AUTransformedPoint@@AEBU1@AEBUtagINPUT_TRANSFORM@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall KernelMapVisualRelativePoint(
        char *a1,
        char *a2,
        const struct VisualPoint *a3,
        struct VisualPoint *a4)
{
  int TransformFromInputSink; // ebx
  unsigned __int64 v10; // [rsp+30h] [rbp-69h] BYREF
  float v11; // [rsp+38h] [rbp-61h] BYREF
  struct tagINPUT_TRANSFORM v12; // [rsp+40h] [rbp-59h] BYREF
  struct tagINPUT_TRANSFORM v13; // [rsp+80h] [rbp-19h] BYREF

  *(_QWORD *)a4 = *(_QWORD *)a3;
  TransformFromInputSink = 0;
  memset(&v13, 0, sizeof(v13));
  if ( (unsigned __int64)(a1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    TransformFromInputSink = GetTransformFromInputSink(a1, &v13);
    if ( TransformFromInputSink < 0 )
    {
      return (unsigned int)TransformFromInputSink;
    }
    v10 = _mm_unpacklo_ps((__m128)*(unsigned int *)a4, (__m128)*((unsigned int *)a4 + 1)).m128_u64[0];
    *(_QWORD *)a4 = *(_QWORD *)TransformPoint(&v11, (float *)&v10, &v13._11);
  }
  memset(&v12, 0, sizeof(v12));
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
LABEL_7:
    InputTraceLogging::InputSink::MapVisualRelativePoint(
      (__int64)a1,
      (__int64)a2,
      (__int64)&v13,
      (__int64)&v12,
      *(_QWORD *)a3,
      *(_QWORD *)a4);
    return (unsigned int)TransformFromInputSink;
  }
  TransformFromInputSink = GetTransformFromInputSink(a2, &v12);
  if ( TransformFromInputSink >= 0 )
  {
    v10 = _mm_unpacklo_ps((__m128)*(unsigned int *)a4, (__m128)*((unsigned int *)a4 + 1)).m128_u64[0];
    *(_QWORD *)a4 = *(_QWORD *)InverseTransformPoint((__int64)&v11, (float *)&v10, &v12._11);
    goto LABEL_7;
  }
  return (unsigned int)TransformFromInputSink;
}
