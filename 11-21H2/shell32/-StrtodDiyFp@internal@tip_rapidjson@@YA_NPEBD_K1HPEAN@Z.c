/*
 * XREFs of ?StrtodDiyFp@internal@tip_rapidjson@@YA_NPEBD_K1HPEAN@Z @ 0x180233C94
 * Callers:
 *     ?StrtodFullPrecision@internal@tip_rapidjson@@YANNHPEBD_K1H@Z @ 0x1802340D8 (-StrtodFullPrecision@internal@tip_rapidjson@@YANNHPEBD_K1H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x18010A0E8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18010A150 (_Init_thread_header.c)
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x1801ED758 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ??DDiyFp@internal@tip_rapidjson@@QEBA?AU012@AEBU012@@Z @ 0x1802209C0 (--DDiyFp@internal@tip_rapidjson@@QEBA-AU012@AEBU012@@Z.c)
 *     ?ToDouble@DiyFp@internal@tip_rapidjson@@QEBANXZ @ 0x1802344AC (-ToDouble@DiyFp@internal@tip_rapidjson@@QEBANXZ.c)
 */

char __fastcall tip_rapidjson::internal::StrtodDiyFp(
        tip_rapidjson::internal *this,
        const char *a2,
        int a3,
        int a4,
        double *a5)
{
  char v5; // di
  unsigned __int64 v10; // r10
  const char *v11; // r9
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  int v14; // ebx
  unsigned __int64 v15; // rsi
  __int64 v16; // rax
  int v17; // r15d
  int v18; // ebx
  int v19; // r11d
  unsigned __int64 *v20; // rax
  unsigned __int64 v21; // r10
  __m128i v22; // xmm0
  int v23; // edx
  unsigned __int64 v24; // r10
  int v25; // r8d
  int v26; // eax
  __int64 v27; // r9
  int v28; // edx
  unsigned __int64 v29; // r10
  __int64 v30; // rbx
  unsigned __int64 v31; // rax
  __int64 v32; // r10
  unsigned __int64 v33; // r8
  unsigned __int64 v34; // r9
  int v36; // ecx
  __int128 v37; // [rsp+20h] [rbp-50h] BYREF
  _BYTE pExceptionObject[32]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v39; // [rsp+50h] [rbp-20h] BYREF

  v5 = 0;
  v10 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    while ( v10 <= 0x1999999999999999LL )
    {
      if ( v10 == 0x1999999999999999LL && *((char *)this + (_QWORD)v11) > 53 )
        goto LABEL_8;
      v12 = (unsigned int)(*((char *)this + (_QWORD)v11++) - 48);
      v10 = v12 + 10 * v10;
      if ( v11 >= a2 )
        goto LABEL_9;
    }
    if ( *((char *)this + (_QWORD)v11) < 53 )
      goto LABEL_9;
LABEL_8:
    ++v10;
  }
LABEL_9:
  _BitScanReverse64(&v13, v10);
  *(_QWORD *)&v37 = v10 << (63 - (unsigned __int8)v13);
  DWORD2(v37) = v13 - 63;
  v14 = a4 + a3 - (_DWORD)v11;
  v15 = (unsigned __int64)(v11 != a2 ? 4 : 0) << (63 - (unsigned __int8)v13);
  v16 = (unsigned int)(v14 + 348) >> 3;
  LODWORD(v13) = `tip_rapidjson::internal::GetCachedPowerByIndex'::`2'::kCachedPowers_E[v16];
  v17 = 8 * v16 - 348;
  *(_QWORD *)&v39 = `tip_rapidjson::internal::GetCachedPowerByIndex'::`2'::kCachedPowers_F[v16];
  DWORD2(v39) = v13;
  if ( v17 != v14 )
  {
    if ( __TSS0__L___StrtodDiyFp_internal_tip_rapidjson__YA_NPEBD_K1HPEAN_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                              + (unsigned int)tls_index)
                                                                                            + 4LL) )
    {
      Init_thread_header(&__TSS0__L___StrtodDiyFp_internal_tip_rapidjson__YA_NPEBD_K1HPEAN_Z_4HA);
      if ( __TSS0__L___StrtodDiyFp_internal_tip_rapidjson__YA_NPEBD_K1HPEAN_Z_4HA == -1 )
      {
        dword_18075AAC8 = -60;
        `tip_rapidjson::internal::StrtodDiyFp'::`11'::kPow10 = 0xA000000000000000uLL;
        dword_18075AAD8 = -57;
        qword_18075AAD0 = 0xC800000000000000uLL;
        qword_18075AAE0 = 0xFA00000000000000uLL;
        qword_18075AAF0 = 0x9C40000000000000uLL;
        qword_18075AB00 = 0xC350000000000000uLL;
        qword_18075AB10 = 0xF424000000000000uLL;
        qword_18075AB20 = 0x9896800000000000uLL;
        dword_18075AAE8 = -54;
        dword_18075AAF8 = -50;
        dword_18075AB08 = -47;
        dword_18075AB18 = -44;
        dword_18075AB28 = -40;
        Init_thread_footer(&__TSS0__L___StrtodDiyFp_internal_tip_rapidjson__YA_NPEBD_K1HPEAN_Z_4HA);
      }
    }
    v18 = v14 - v17;
    if ( (unsigned int)(v18 - 1) > 6 )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    v37 = *(_OWORD *)tip_rapidjson::internal::DiyFp::operator*(
                       (unsigned __int64 *)&v37,
                       (__int64)pExceptionObject,
                       (unsigned __int64 *)&`TestClose'::`2'::s_pfnTestClose[2 * v18]);
    if ( (unsigned __int64)&a2[v19] > 0x13 )
      v15 += 4LL;
  }
  v20 = (unsigned __int64 *)tip_rapidjson::internal::DiyFp::operator*(
                              (unsigned __int64 *)&v37,
                              (__int64)pExceptionObject,
                              (unsigned __int64 *)&v39);
  v21 = *v20;
  v22 = *(__m128i *)v20;
  _BitScanReverse64((unsigned __int64 *)&v20, *v20);
  v23 = _mm_cvtsi128_si32(_mm_srli_si128(v22, 8));
  v24 = v21 << (63 - (unsigned __int8)v20);
  *(_QWORD *)&v39 = v24;
  v25 = v23 + (_DWORD)v20 - 63;
  DWORD2(v39) = v25;
  v37 = v39;
  v26 = v25 + 64;
  v27 = (v15 + (v15 != 0) + 8LL) << ((unsigned __int8)v23 - (unsigned __int8)v25);
  if ( v25 + 64 < -1021 )
  {
    if ( v26 > -1074 )
    {
      v28 = -1010 - v26;
      if ( (unsigned int)(-1010 - v26 + 3) < 0x40 )
        goto LABEL_18;
    }
    else
    {
      v28 = 64;
    }
    v36 = v28 - 60;
    v27 >>= (unsigned __int8)v28 - 60;
    v28 = 60;
    LODWORD(v27) = v27 + 9;
    v29 = v24 >> v36;
    v25 = v36 + DWORD2(v37);
    goto LABEL_19;
  }
  v28 = 11;
LABEL_18:
  v29 = v37;
LABEL_19:
  v30 = (unsigned int)v27;
  DWORD2(v37) = v25 + v28;
  *(_QWORD *)&v37 = v29 >> v28;
  if ( 8 * (v29 & ((1LL << v28) - 1)) >= (unsigned __int64)(unsigned int)v27 + 8 * (1LL << ((unsigned __int8)v28 - 1)) )
  {
    v31 = (v29 >> v28) + 1;
    *(_QWORD *)&v37 = v31;
    if ( (v31 & 0x20000000000000LL) != 0 )
    {
      *(_QWORD *)&v37 = v31 >> 1;
      DWORD2(v37) = v25 + v28 + 1;
    }
  }
  *a5 = tip_rapidjson::internal::DiyFp::ToDouble((tip_rapidjson::internal::DiyFp *)&v37);
  if ( v32 - v30 >= v33 || v33 >= v34 )
    return 1;
  return v5;
}
