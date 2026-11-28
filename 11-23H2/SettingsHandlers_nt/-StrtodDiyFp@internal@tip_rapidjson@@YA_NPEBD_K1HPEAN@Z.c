/*
 * XREFs of ?StrtodDiyFp@internal@tip_rapidjson@@YA_NPEBD_K1HPEAN@Z @ 0x1800B3E8C
 * Callers:
 *     ?StrtodFullPrecision@internal@tip_rapidjson@@YANNHPEBD_K1H@Z @ 0x1800B42CC (-StrtodFullPrecision@internal@tip_rapidjson@@YANNHPEBD_K1H@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D62C (_CxxThrowException_0.c)
 *     _Init_thread_footer @ 0x18000FC88 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000FCF0 (_Init_thread_header.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18005ED04 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ??DDiyFp@internal@tip_rapidjson@@QEBA?AU012@AEBU012@@Z @ 0x1800B1528 (--DDiyFp@internal@tip_rapidjson@@QEBA-AU012@AEBU012@@Z.c)
 */

char __fastcall tip_rapidjson::internal::StrtodDiyFp(
        tip_rapidjson::internal *this,
        const char *a2,
        int a3,
        int a4,
        __int64 *a5)
{
  char v5; // bl
  unsigned __int64 v8; // r10
  const char *i; // r11
  __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  int v12; // edi
  unsigned __int64 v13; // rbp
  __int64 v14; // rax
  int v15; // r14d
  int v16; // edi
  int v17; // r10d
  __m128i *v18; // rax
  __int64 v19; // r11
  __m128i v20; // xmm0
  unsigned __int64 v21; // r11
  int v22; // r9d
  __int64 v23; // r10
  int v24; // ecx
  int v25; // r8d
  int v26; // edx
  char v27; // cl
  int v28; // eax
  unsigned __int64 v29; // rdx
  __int64 v30; // r9
  __int64 v31; // r11
  __int64 v32; // r8
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // r10
  __int64 v35; // rax
  __int128 v37; // [rsp+20h] [rbp-58h] BYREF
  __int64 v38; // [rsp+30h] [rbp-48h] BYREF
  int v39; // [rsp+38h] [rbp-40h]
  _BYTE pExceptionObject[32]; // [rsp+40h] [rbp-38h] BYREF

  v5 = 0;
  v8 = 0LL;
  for ( i = 0LL; i < a2; v8 = v10 + 10 * v8 )
  {
    if ( v8 > 0x1999999999999999LL || v8 == 0x1999999999999999LL && *((char *)this + (_QWORD)i) > 53 )
      break;
    v10 = (unsigned int)(*((char *)this + (_QWORD)i++) - 48);
  }
  if ( i < a2 && *((char *)this + (_QWORD)i) >= 53 )
    ++v8;
  _BitScanReverse64(&v11, v8);
  *(_QWORD *)&v37 = v8 << (63 - (unsigned __int8)v11);
  DWORD2(v37) = v11 - 63;
  v12 = a4 + a3 - (_DWORD)i;
  v13 = (unsigned __int64)(i != a2 ? 4 : 0) << (63 - (unsigned __int8)v11);
  v14 = (unsigned int)(v12 + 348) >> 3;
  LODWORD(v11) = `tip_rapidjson::internal::GetCachedPowerByIndex'::`2'::kCachedPowers_E[v14];
  v15 = 8 * v14 - 348;
  v38 = `tip_rapidjson::internal::GetCachedPowerByIndex'::`2'::kCachedPowers_F[v14];
  v39 = v11;
  if ( v15 != v12 )
  {
    if ( __TSS0__L___StrtodDiyFp_internal_tip_rapidjson__YA_NPEBD_K1HPEAN_Z_4HA[0] > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                                 + (unsigned int)tls_index)
                                                                                               + 4LL) )
    {
      Init_thread_header(__TSS0__L___StrtodDiyFp_internal_tip_rapidjson__YA_NPEBD_K1HPEAN_Z_4HA);
      if ( __TSS0__L___StrtodDiyFp_internal_tip_rapidjson__YA_NPEBD_K1HPEAN_Z_4HA[0] == -1 )
      {
        dword_180382758 = -60;
        `tip_rapidjson::internal::StrtodDiyFp'::`11'::kPow10 = 0xA000000000000000uLL;
        dword_180382768 = -57;
        qword_180382760 = 0xC800000000000000uLL;
        qword_180382770 = 0xFA00000000000000uLL;
        qword_180382780 = 0x9C40000000000000uLL;
        qword_180382790 = 0xC350000000000000uLL;
        qword_1803827A0 = 0xF424000000000000uLL;
        qword_1803827B0 = 0x9896800000000000uLL;
        dword_180382778 = -54;
        dword_180382788 = -50;
        dword_180382798 = -47;
        dword_1803827A8 = -44;
        dword_1803827B8 = -40;
        Init_thread_footer(__TSS0__L___StrtodDiyFp_internal_tip_rapidjson__YA_NPEBD_K1HPEAN_Z_4HA);
      }
    }
    v16 = v12 - v15;
    if ( (unsigned int)(v16 - 1) > 6 )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    v37 = *(_OWORD *)tip_rapidjson::internal::DiyFp::operator*(
                       (unsigned __int64 *)&v37,
                       (__int64)pExceptionObject,
                       (unsigned __int64 *)&__TSS0__L___StrtodDiyFp_internal_tip_rapidjson__YA_NPEBD_K1HPEAN_Z_4HA[4 * v16]);
    if ( (unsigned __int64)&a2[v17] > 0x13 )
      v13 += 4LL;
  }
  v18 = (__m128i *)tip_rapidjson::internal::DiyFp::operator*(
                     (unsigned __int64 *)&v37,
                     (__int64)pExceptionObject,
                     (unsigned __int64 *)&v38);
  v19 = v18->m128i_i64[0];
  v20 = _mm_srli_si128(*v18, 8);
  _BitScanReverse64((unsigned __int64 *)&v18, v18->m128i_i64[0]);
  v21 = v19 << (63 - (unsigned __int8)v18);
  v22 = _mm_cvtsi128_si32(v20) + (_DWORD)v18 - 63;
  v23 = (v13 + (v13 != 0) + 8LL) << (63 - (unsigned __int8)v18);
  v24 = v22 + 64;
  if ( v22 + 64 < -1021 )
  {
    if ( v24 > -1074 )
    {
      v25 = -1074 - v22;
      v26 = -1074 - v22;
      if ( (unsigned int)(-1074 - v24 + 67) < 0x40 )
        goto LABEL_20;
    }
    else
    {
      v26 = 64;
      LOBYTE(v25) = 64;
    }
    v27 = v25 - 60;
    v23 >>= (unsigned __int8)v25 - 60;
    v25 = 60;
    LODWORD(v23) = v23 + 9;
    v21 >>= v27;
    v22 = v26 + v22 - 60;
    goto LABEL_20;
  }
  v25 = 11;
LABEL_20:
  v28 = v22 + v25;
  v29 = v21 >> v25;
  v30 = v21 & ((1LL << v25) - 1);
  v31 = (unsigned int)v23;
  v32 = 8 * (1LL << ((unsigned __int8)v25 - 1));
  v33 = 8 * v30;
  v34 = (unsigned int)v23 + v32;
  if ( v33 >= v34 && (++v29 & 0x20000000000000LL) != 0 )
  {
    v29 >>= 1;
    ++v28;
  }
  if ( v28 != -1074 || (v29 & 0x10000000000000LL) != 0 )
    v35 = v28 + 1075;
  else
    v35 = 0LL;
  *a5 = (v35 << 52) | v29 & 0xFFFFFFFFFFFFFLL;
  if ( v32 - v31 >= v33 || v33 >= v34 )
    return 1;
  return v5;
}
