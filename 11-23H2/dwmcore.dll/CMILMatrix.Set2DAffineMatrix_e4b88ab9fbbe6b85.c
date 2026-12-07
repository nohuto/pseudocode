/*
 * XREFs of ?Set2DAffineMatrix@CMILMatrix@@QEAAXAEBUfloat2@Numerics@Foundation@Windows@@M000@Z
 * Callers:
 *     _anonymous_namespace_::DecomposeMatrix
 * Callees:
 *     ??DNumerics@Foundation@Windows@@YA?AUfloat4x4@012@AEBU3012@0@Z
 *     ?make_float4x4_rotation_z@Numerics@Foundation@Windows@@YA?AUfloat4x4@123@MAEBUfloat3@123@@Z
 *     ?make_float4x4_scale@Numerics@Foundation@Windows@@YA?AUfloat4x4@123@AEBUfloat3@123@0@Z
 */

void __fastcall CMILMatrix::Set2DAffineMatrix(
        CMILMatrix *this,
        const struct Windows::Foundation::Numerics::float2 *a2,
        float a3,
        const struct Windows::Foundation::Numerics::float2 *a4,
        const struct Windows::Foundation::Numerics::float2 *a5,
        const struct Windows::Foundation::Numerics::float2 *a6)
{
  __int64 v8; // xmm0_8
  __int128 *v9; // rax
  _OWORD *v10; // rax
  __int128 v11; // xmm1
  __int64 v12; // [rsp+28h] [rbp-E0h] BYREF
  int v13; // [rsp+30h] [rbp-D8h]
  __int64 v14; // [rsp+34h] [rbp-D4h] BYREF
  int v15; // [rsp+3Ch] [rbp-CCh]
  int v16; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+4Ch] [rbp-BCh]
  int v18; // [rsp+5Ch] [rbp-ACh]
  __int128 v19; // [rsp+60h] [rbp-A8h]
  int v20; // [rsp+70h] [rbp-98h]
  int v21; // [rsp+74h] [rbp-94h]
  __int64 v22; // [rsp+78h] [rbp-90h]
  int v23; // [rsp+80h] [rbp-88h]
  int v24; // [rsp+84h] [rbp-84h]
  __m128 v25[4]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v26[4]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v27[64]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v28[80]; // [rsp+148h] [rbp+40h] BYREF

  v15 = 0;
  v13 = 1065353216;
  v14 = *(_QWORD *)a5;
  v12 = *(_QWORD *)a2;
  Windows::Foundation::Numerics::make_float4x4_scale((__int64)v26, (float *)&v12, (float *)&v14);
  v13 = 0;
  v12 = *(_QWORD *)a6;
  Windows::Foundation::Numerics::make_float4x4_rotation_z((__int64)v25, a3, (float *)&v12);
  v8 = *(_QWORD *)a4;
  v21 = 0;
  v23 = 0;
  v16 = 1065353216;
  v19 = 0LL;
  v18 = 1065353216;
  v17 = 0LL;
  v20 = 1065353216;
  v22 = v8;
  v24 = 1065353216;
  v9 = (__int128 *)Windows::Foundation::Numerics::operator*((__int64)v27, v26, v25);
  v10 = (_OWORD *)Windows::Foundation::Numerics::operator*((__int64)v28, v9, (__m128 *)&v16);
  *(_OWORD *)this = *v10;
  *((_OWORD *)this + 1) = v10[1];
  *((_OWORD *)this + 2) = v10[2];
  v11 = v10[3];
  *((_BYTE *)this + 65) &= 0xD4u;
  *((_BYTE *)this + 65) |= 0x14u;
  *((_OWORD *)this + 3) = v11;
  *((_BYTE *)this + 64) = 4;
}
