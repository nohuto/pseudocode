/*
 * XREFs of ?StrtodDiyFp@internal@tip_rapidjson@@YA_NPEBD_K1HPEAN@Z @ 0x180285E90
 * Callers:
 *     ?StrtodFullPrecision@internal@tip_rapidjson@@YANNHPEBD_K1H@Z @ 0x1802862C4 (-StrtodFullPrecision@internal@tip_rapidjson@@YANNHPEBD_K1H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800EF5D8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF640 (_Init_thread_header.c)
 *     _CxxThrowException_0 @ 0x1801690A0 (_CxxThrowException_0.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18024DDD4 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ??DDiyFp@internal@tip_rapidjson@@QEBA?AU012@AEBU012@@Z @ 0x18027F250 (--DDiyFp@internal@tip_rapidjson@@QEBA-AU012@AEBU012@@Z.c)
 *     ?ToDouble@DiyFp@internal@tip_rapidjson@@QEBANXZ @ 0x180286410 (-ToDouble@DiyFp@internal@tip_rapidjson@@QEBANXZ.c)
 */

char __fastcall tip_rapidjson::internal::StrtodDiyFp(
        tip_rapidjson::internal *this,
        const char *a2,
        int a3,
        int a4,
        double *a5)
{
  char v5; // di
  unsigned __int64 v9; // r9
  const char *i; // r8
  const char *v11; // rax
  unsigned __int64 v12; // rcx
  int v13; // ebx
  unsigned __int64 v14; // r14
  __int64 v15; // rax
  int v16; // r15d
  int v17; // ebx
  int v18; // r11d
  __m128i *v19; // rax
  __int64 v20; // r10
  __m128i v21; // xmm0
  unsigned __int64 v22; // r10
  int v23; // r8d
  __int64 v24; // r9
  int v25; // ecx
  int v26; // edx
  int v27; // r11d
  char v28; // cl
  __int64 v29; // rbx
  unsigned __int64 v30; // rax
  __int64 v31; // r10
  unsigned __int64 v32; // r8
  unsigned __int64 v33; // r9
  __int128 v35; // [rsp+20h] [rbp-40h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v37; // [rsp+48h] [rbp-18h] BYREF
  int v38; // [rsp+50h] [rbp-10h]

  v5 = 0;
  v9 = 0LL;
  for ( i = 0LL; i < a2; v9 = (unsigned int)(*v11 - 48) + 10 * v9 )
  {
    if ( v9 > 0x1999999999999999LL )
      break;
    if ( v9 == 0x1999999999999999LL )
    {
      v11 = (char *)this + (_QWORD)i;
      if ( *((char *)this + (_QWORD)i) > 53 )
        break;
    }
    else
    {
      v11 = &i[(_QWORD)this];
    }
    ++i;
  }
  if ( i < a2 && *((char *)this + (_QWORD)i) >= 53 )
    ++v9;
  _BitScanReverse64(&v12, v9);
  *(_QWORD *)&v35 = v9 << (63 - (unsigned __int8)v12);
  DWORD2(v35) = v12 - 63;
  v13 = a4 + a3 - (_DWORD)i;
  v14 = (unsigned __int64)(i != a2 ? 4 : 0) << (63 - (unsigned __int8)v12);
  v15 = (unsigned int)(v13 + 348) >> 3;
  LODWORD(v12) = `tip_rapidjson::internal::GetCachedPowerByIndex'::`2'::kCachedPowers_E[v15];
  v16 = 8 * v15 - 348;
  v37 = `tip_rapidjson::internal::GetCachedPowerByIndex'::`2'::kCachedPowers_F[v15];
  v38 = v12;
  if ( v16 != v13 )
  {
    if ( __TSS0__L___StrtodDiyFp_internal_tip_rapidjson__YA_NPEBD_K1HPEAN_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                              + (unsigned int)tls_index)
                                                                                            + 4LL) )
    {
      Init_thread_header(&__TSS0__L___StrtodDiyFp_internal_tip_rapidjson__YA_NPEBD_K1HPEAN_Z_4HA);
      if ( __TSS0__L___StrtodDiyFp_internal_tip_rapidjson__YA_NPEBD_K1HPEAN_Z_4HA == -1 )
      {
        dword_18082A778 = -60;
        `tip_rapidjson::internal::StrtodDiyFp'::`11'::kPow10 = 0xA000000000000000uLL;
        dword_18082A788 = -57;
        qword_18082A780 = 0xC800000000000000uLL;
        qword_18082A790 = 0xFA00000000000000uLL;
        qword_18082A7A0 = 0x9C40000000000000uLL;
        qword_18082A7B0 = 0xC350000000000000uLL;
        qword_18082A7C0 = 0xF424000000000000uLL;
        qword_18082A7D0 = 0x9896800000000000uLL;
        dword_18082A798 = -54;
        dword_18082A7A8 = -50;
        dword_18082A7B8 = -47;
        dword_18082A7C8 = -44;
        dword_18082A7D8 = -40;
        Init_thread_footer(&__TSS0__L___StrtodDiyFp_internal_tip_rapidjson__YA_NPEBD_K1HPEAN_Z_4HA);
      }
    }
    v17 = v13 - v16;
    if ( (unsigned int)(v17 - 1) > 6 )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    v35 = *(_OWORD *)tip_rapidjson::internal::DiyFp::operator*(
                       (unsigned __int64 *)&v35,
                       (__int64)pExceptionObject,
                       (unsigned __int64 *)&``winrt::resume_after'::`2'::awaitable::fire_immediately'::`2'::handler[2 * v17]);
    if ( (unsigned __int64)&a2[v18] > 0x13 )
      v14 += 4LL;
  }
  v19 = (__m128i *)tip_rapidjson::internal::DiyFp::operator*(
                     (unsigned __int64 *)&v35,
                     (__int64)pExceptionObject,
                     (unsigned __int64 *)&v37);
  v20 = v19->m128i_i64[0];
  v21 = _mm_srli_si128(*v19, 8);
  _BitScanReverse64((unsigned __int64 *)&v19, v19->m128i_i64[0]);
  v22 = v20 << (63 - (unsigned __int8)v19);
  v23 = _mm_cvtsi128_si32(v21) + (_DWORD)v19 - 63;
  v24 = (v14 + (v14 != 0) + 8LL) << (63 - (unsigned __int8)v19);
  v25 = v23 + 64;
  if ( v23 + 64 < -1021 )
  {
    if ( v25 > -1074 )
    {
      v26 = -1074 - v23;
      v27 = -1074 - v23;
      if ( (unsigned int)(-1074 - v25 + 67) < 0x40 )
        goto LABEL_25;
    }
    else
    {
      LOBYTE(v26) = 64;
      v27 = 64;
    }
    v28 = v26 - 60;
    v24 >>= (unsigned __int8)v26 - 60;
    v26 = 60;
    LODWORD(v24) = v24 + 9;
    v22 >>= v28;
    v23 = v27 + v23 - 60;
    goto LABEL_25;
  }
  v26 = 11;
LABEL_25:
  v29 = (unsigned int)v24;
  DWORD2(v35) = v23 + v26;
  *(_QWORD *)&v35 = v22 >> v26;
  if ( 8 * (v22 & ((1LL << v26) - 1)) >= (unsigned __int64)(unsigned int)v24 + 8 * (1LL << ((unsigned __int8)v26 - 1)) )
  {
    v30 = (v22 >> v26) + 1;
    *(_QWORD *)&v35 = v30;
    if ( (v30 & 0x20000000000000LL) != 0 )
    {
      *(_QWORD *)&v35 = v30 >> 1;
      DWORD2(v35) = v23 + v26 + 1;
    }
  }
  *a5 = tip_rapidjson::internal::DiyFp::ToDouble((tip_rapidjson::internal::DiyFp *)&v35);
  if ( v31 - v29 >= v32 || v32 >= v33 )
    return 1;
  return v5;
}
