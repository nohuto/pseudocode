/*
 * XREFs of ?CalculateTBNFrameFrom3Vertices@@YA?AUD2DQuaternion@@PEAPEBUD2D_POINT_2F@@0AEBVCMILMatrix@@1@Z
 * Callers:
 *     ?CalculateTBNFrameFrom3Vertices@@YA?AUD2DQuaternion@@PEBUD2D_POINT_2F@@AEBV?$StridedSpan@$$CBU?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@AEBVCMILMatrix@@2@Z
 *     ?FillLightingData@CCpuClipAntialiasDrawListEntry@@QEBAXAEBUBounds@CCpuClipAntialiasSink@@_NAEBVCMILMatrix@@AEBV?$StridedSpan@U?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@@@Z
 * Callees:
 *     ?Transform3DVector@CMILMatrix@@QEBA?AUD2D_VECTOR_3F@@AEBU2@@Z
 *     __security_check_cookie
 *     CalculateTBNFrame
 *     EncodeTBNFrameToQuaternion
 *     sqrtf_0
 */

struct D2DQuaternion *__fastcall CalculateTBNFrameFrom3Vertices(
        struct D2DQuaternion *a1,
        _QWORD *a2,
        _QWORD *a3,
        CMILMatrix *a4,
        CMILMatrix *a5)
{
  struct D2D_VECTOR_3F *v7; // rax
  __int64 v8; // xmm0_8
  CMILMatrix *v9; // rcx
  struct D2D_VECTOR_3F *v10; // rax
  __int64 v11; // xmm0_8
  struct D2D_VECTOR_3F *v12; // rax
  float y; // xmm8_4
  float x; // xmm7_4
  float z; // xmm6_4
  __int64 v16; // xmm0_8
  float v17; // xmm7_4
  float v18; // xmm8_4
  float v19; // xmm6_4
  float v20; // xmm8_4
  float v21; // xmm6_4
  float v22; // xmm7_4
  struct D2D_VECTOR_3F v24; // [rsp+38h] [rbp-51h] BYREF
  struct D2D_VECTOR_3F v25; // [rsp+48h] [rbp-41h] BYREF
  struct D2D_VECTOR_3F v26; // [rsp+58h] [rbp-31h] BYREF
  struct D2D_VECTOR_3F v27; // [rsp+68h] [rbp-21h] BYREF

  v25.x = 0.0;
  v25.y = 0.0;
  v25.z = 1.0;
  CalculateTBNFrame(a2, a3, &v25.x, &v27.x, (__int64)&v26);
  v7 = CMILMatrix::Transform3DVector(a4, &v24, &v27);
  v8 = *(_QWORD *)&v7->x;
  *(FLOAT *)&v7 = v7->z;
  *(_QWORD *)&v27.x = v8;
  LODWORD(v27.z) = (_DWORD)v7;
  v10 = CMILMatrix::Transform3DVector(v9, &v24, &v26);
  v11 = *(_QWORD *)&v10->x;
  *(FLOAT *)&v10 = v10->z;
  *(_QWORD *)&v26.x = v11;
  LODWORD(v26.z) = (_DWORD)v10;
  v12 = CMILMatrix::Transform3DVector(a5, &v24, &v25);
  y = v27.y;
  x = v27.x;
  z = v27.z;
  v16 = *(_QWORD *)&v12->x;
  *(FLOAT *)&v12 = v12->z;
  *(_QWORD *)&v25.x = v16;
  LODWORD(v25.z) = (_DWORD)v12;
  *(float *)&v16 = sqrtf_0((float)((float)(y * y) + (float)(x * x)) + (float)(z * z));
  v27.x = x * (float)(1.0 / *(float *)&v16);
  v17 = v26.x;
  v27.y = y * (float)(1.0 / *(float *)&v16);
  v18 = v26.y;
  v27.z = z * (float)(1.0 / *(float *)&v16);
  v19 = v26.z;
  *(float *)&v16 = sqrtf_0((float)((float)(v18 * v18) + (float)(v17 * v17)) + (float)(v19 * v19));
  v26.y = v18 * (float)(1.0 / *(float *)&v16);
  v20 = v25.y;
  v26.x = v17 * (float)(1.0 / *(float *)&v16);
  v26.z = v19 * (float)(1.0 / *(float *)&v16);
  v21 = v25.x;
  v22 = v25.z;
  *(float *)&v16 = sqrtf_0((float)((float)(v20 * v20) + (float)(v21 * v21)) + (float)(v22 * v22));
  v25.x = (float)(1.0 / *(float *)&v16) * v21;
  v25.y = (float)(1.0 / *(float *)&v16) * v20;
  v25.z = (float)(1.0 / *(float *)&v16) * v22;
  EncodeTBNFrameToQuaternion(a1, &v27.x, &v26.x, &v25.x);
  return a1;
}
