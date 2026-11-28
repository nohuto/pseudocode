/*
 * XREFs of ?CheckWithinHalfULP@internal@tip_rapidjson@@YAHNAEBVBigInteger@12@H@Z @ 0x1800B1CF8
 * Callers:
 *     ?StrtodBigInteger@internal@tip_rapidjson@@YANNPEBD_K1H@Z @ 0x1800B3DEC (-StrtodBigInteger@internal@tip_rapidjson@@YANNPEBD_K1H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??_3BigInteger@internal@tip_rapidjson@@QEAAAEAV012@_K@Z @ 0x1800B16D8 (--_3BigInteger@internal@tip_rapidjson@@QEAAAEAV012@_K@Z.c)
 *     ?Compare@BigInteger@internal@tip_rapidjson@@QEBAHAEBV123@@Z @ 0x1800B1EE8 (-Compare@BigInteger@internal@tip_rapidjson@@QEBAHAEBV123@@Z.c)
 *     ?Difference@BigInteger@internal@tip_rapidjson@@QEBA_NAEBV123@PEAV123@@Z @ 0x1800B1FB8 (-Difference@BigInteger@internal@tip_rapidjson@@QEBA_NAEBV123@PEAV123@@Z.c)
 *     ?IsNormal@Double@internal@tip_rapidjson@@QEBA_NXZ @ 0x1800B2F58 (-IsNormal@Double@internal@tip_rapidjson@@QEBA_NXZ.c)
 *     ?MultiplyPow5@BigInteger@internal@tip_rapidjson@@QEAAAEAV123@I@Z @ 0x1800B3098 (-MultiplyPow5@BigInteger@internal@tip_rapidjson@@QEAAAEAV123@I@Z.c)
 *     _alloca_probe @ 0x18025BBD0 (_alloca_probe.c)
 *     memcpy_0 @ 0x18025BC48 (memcpy_0.c)
 */

__int64 __fastcall tip_rapidjson::internal::CheckWithinHalfULP(
        tip_rapidjson::internal *this,
        double a2,
        const struct tip_rapidjson::internal::BigInteger *a3)
{
  unsigned __int64 v3; // xmm0_8
  int v4; // r8d
  _QWORD *v5; // r9
  __int64 v6; // rsi
  int v7; // eax
  int v8; // edx
  unsigned int v9; // r12d
  unsigned int v10; // r14d
  signed int v11; // ebx
  signed int v12; // r15d
  signed int v13; // r13d
  __int64 v14; // r8
  signed int v15; // edi
  signed int v16; // eax
  struct tip_rapidjson::internal::BigInteger *v17; // rax
  struct tip_rapidjson::internal::BigInteger *v18; // rax
  struct tip_rapidjson::internal::BigInteger *v19; // rax
  unsigned __int64 v21; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v22[418]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v23[3328]; // [rsp+D40h] [rbp+C40h] BYREF
  __int64 v24; // [rsp+1A40h] [rbp+1940h]
  _QWORD v25[418]; // [rsp+1A50h] [rbp+1950h] BYREF
  _QWORD v26[418]; // [rsp+2760h] [rbp+2660h] BYREF

  v21 = v3;
  if ( tip_rapidjson::internal::Double::IsNormal((tip_rapidjson::internal::Double *)&v21) )
  {
    v6 = v21 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL;
    v7 = ((v21 >> 52) & 0x7FF) - 1075;
  }
  else
  {
    v7 = -1074;
    v6 = v21 & 0xFFFFFFFFFFFFFLL;
  }
  v8 = v7 - 1;
  v9 = v4;
  if ( v4 < 0 )
    v9 = 0;
  v10 = 0;
  v11 = v9;
  if ( v4 < 0 )
    v10 = -v4;
  v12 = v10;
  if ( v7 < 0 )
  {
    v11 = v9 - v7;
    v13 = v10;
    v12 = v10 - v7;
  }
  else
  {
    v13 = v10 + v7;
  }
  if ( v8 >= 0 )
    v12 += v8;
  v14 = v5[416];
  v24 = v14;
  v15 = v12;
  if ( v8 < 0 )
  {
    v13 -= v8;
    v11 -= v8;
  }
  v16 = v11;
  if ( v11 > v13 )
    v16 = v13;
  if ( v16 <= v12 )
    v15 = v16;
  memcpy_0(v23, v5, 8 * v14);
  v17 = tip_rapidjson::internal::BigInteger::MultiplyPow5((tip_rapidjson::internal::BigInteger *)v23, v9);
  tip_rapidjson::internal::BigInteger::operator<<=(v17, (unsigned int)(v11 - v15));
  v22[0] = v6;
  v22[416] = 1LL;
  v18 = tip_rapidjson::internal::BigInteger::MultiplyPow5((tip_rapidjson::internal::BigInteger *)v22, v10);
  tip_rapidjson::internal::BigInteger::operator<<=(v18, (unsigned int)(v13 - v15));
  v25[416] = 1LL;
  v25[0] = 1LL;
  v19 = tip_rapidjson::internal::BigInteger::MultiplyPow5((tip_rapidjson::internal::BigInteger *)v25, v10);
  tip_rapidjson::internal::BigInteger::operator<<=(v19, (unsigned int)(v12 - v15));
  v26[0] = 0LL;
  v26[416] = 1LL;
  tip_rapidjson::internal::BigInteger::Difference(
    (tip_rapidjson::internal::BigInteger *)v23,
    (const struct tip_rapidjson::internal::BigInteger *)v22,
    (struct tip_rapidjson::internal::BigInteger *)v26);
  return tip_rapidjson::internal::BigInteger::Compare(
           (tip_rapidjson::internal::BigInteger *)v26,
           (const struct tip_rapidjson::internal::BigInteger *)v25);
}
