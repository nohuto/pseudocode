/*
 * XREFs of ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x180174C68
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180175358 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18008297C (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z @ 0x180102158 (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z.c)
 *     ?reserve@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@QEAAX_K@Z @ 0x180111468 (-reserve@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@QEAAX_K@Z.c)
 *     ?reserve@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@QEAAX_K@Z @ 0x180112204 (-reserve@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@QEAAX_K@Z.c)
 *     ?reserve@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@QEAAX_K@Z @ 0x180123B8C (-reserve@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@QEAAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180125204 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x180170034 (--$_Emplace_reallocate@AEBE@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 *     ??$_Emplace_reallocate@AEBG@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAPEAGQEAGAEBG@Z @ 0x180170124 (--$_Emplace_reallocate@AEBG@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@AEAAPEAGQEAGAEBG@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180172108 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1801721C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_Optional_destruct_base@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$0A@@std@@QEAA@XZ @ 0x180172428 (--1-$_Optional_destruct_base@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$0A@@.c)
 *     ?ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip2@@SAXPEBIPEBEPEBG0000GV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x180175F14 (-ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip2@@SAXPEBIPEBEPEBG0000GV-$basic.c)
 */

char __fastcall tip2::details::TipTelemetryReporter::ReportAggregateResults(_QWORD *a1, __int64 **a2, __int64 a3)
{
  __int64 v3; // rdx
  _QWORD *v4; // rsi
  __int64 v5; // r8
  const char *v6; // r9
  const char *v7; // r9
  _DWORD *v8; // rbx
  _BYTE *v9; // rdi
  char *v10; // r14
  _WORD *v11; // r15
  _BYTE *v12; // r12
  _BYTE *v13; // r13
  _BYTE *v14; // rsi
  char *v15; // r8
  _WORD *v16; // r8
  _DWORD *v17; // r8
  _DWORD *v18; // r8
  char *v19; // rcx
  _DWORD *v20; // r8
  _DWORD *v21; // r8
  __int64 v22; // rcx
  const char *v23; // r9
  _DWORD *v24; // rdx
  PVOID v25; // r14
  __int64 v26; // rax
  PVOID v27; // r13
  unsigned __int64 v28; // rdi
  PVOID v29; // r12
  PVOID v30; // r15
  PVOID v31; // rsi
  char *v32; // rbx
  __int64 v33; // r8
  signed __int64 v34; // r12
  _QWORD *v35; // r13
  int v36; // r14d
  signed __int64 v37; // r15
  int v38; // esi
  __int16 v39; // ax
  unsigned __int64 v40; // rcx
  __int64 v41; // rax
  _DWORD *v43; // [rsp+50h] [rbp-B0h]
  char *v44; // [rsp+50h] [rbp-B0h]
  __int16 v45; // [rsp+58h] [rbp-A8h]
  PVOID v46[2]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD *v47; // [rsp+70h] [rbp-90h]
  PVOID P[2]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE *v49; // [rsp+88h] [rbp-78h]
  PVOID v50[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE *v51; // [rsp+A0h] [rbp-60h]
  PVOID v52[2]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v53; // [rsp+B8h] [rbp-48h]
  PVOID v54[2]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE *v55; // [rsp+D0h] [rbp-30h]
  PVOID v56[2]; // [rsp+D8h] [rbp-28h] BYREF
  char *v57; // [rsp+E8h] [rbp-18h]
  _QWORD *v58; // [rsp+F0h] [rbp-10h]
  __int64 **v59; // [rsp+F8h] [rbp-8h]
  __int64 v60; // [rsp+100h] [rbp+0h]
  PVOID v61[2]; // [rsp+108h] [rbp+8h] BYREF
  PVOID v62; // [rsp+118h] [rbp+18h]
  signed __int64 v63; // [rsp+120h] [rbp+20h]
  signed __int64 v64; // [rsp+128h] [rbp+28h]
  signed __int64 v65; // [rsp+130h] [rbp+30h]
  _BYTE v66[32]; // [rsp+138h] [rbp+38h] BYREF
  char v67; // [rsp+158h] [rbp+58h]
  char v68[80]; // [rsp+160h] [rbp+60h] BYREF

  v59 = a2;
  v3 = (__int64)(a1[1] - *a1) >> 3;
  v4 = a1;
  v58 = a1;
  *(_OWORD *)v50 = 0LL;
  *(_OWORD *)v56 = 0LL;
  v60 = a3;
  v51 = 0LL;
  v57 = 0LL;
  *(_OWORD *)v46 = 0LL;
  v47 = 0LL;
  *(_OWORD *)v54 = 0LL;
  v55 = 0LL;
  *(_OWORD *)v52 = 0LL;
  v53 = 0LL;
  *(_OWORD *)v61 = 0LL;
  v62 = 0LL;
  *(_OWORD *)P = 0LL;
  v49 = 0LL;
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::reserve(
    (__int64)v50,
    0xAAAAAAAAAAAAAAABuLL * v3);
  std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::reserve(
    (__int64)v56,
    0xAAAAAAAAAAAAAAABuLL * ((__int64)(v4[1] - *v4) >> 3),
    v5,
    v6);
  std::vector<unsigned short,tip2::details_abi::allocator<unsigned short>>::reserve(
    (__int64)v46,
    0xAAAAAAAAAAAAAAABuLL * ((__int64)(v4[1] - *v4) >> 3));
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::reserve(
    (__int64)v54,
    0xAAAAAAAAAAAAAAABuLL * ((__int64)(v4[1] - *v4) >> 3));
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::reserve(
    (__int64)v52,
    0xAAAAAAAAAAAAAAABuLL * ((__int64)(v4[1] - *v4) >> 3));
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::reserve(
    (__int64)v61,
    0xAAAAAAAAAAAAAAABuLL * ((__int64)(v4[1] - *v4) >> 3));
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::reserve(
    (__int64)P,
    0xAAAAAAAAAAAAAAABuLL * ((__int64)(v4[1] - *v4) >> 3));
  v8 = (_DWORD *)*v4;
  v43 = (_DWORD *)v4[1];
  if ( (_DWORD *)*v4 != v43 )
  {
    v9 = v50[1];
    v10 = (char *)v56[1];
    v11 = v46[1];
    v12 = v54[1];
    v13 = v52[1];
    v14 = P[1];
    do
    {
      if ( v9 == v51 )
      {
        std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
          (__int64)v50,
          v9,
          v8);
        v9 = v50[1];
      }
      else
      {
        *(_DWORD *)v9 = *v8;
        v9 += 4;
        v50[1] = v9;
      }
      v15 = (char *)(v8 + 1);
      if ( v10 == v57 )
      {
        std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::_Emplace_reallocate<unsigned char const &>(
          (__int64)v56,
          (__int64)v10,
          v15,
          v7);
        v10 = (char *)v56[1];
      }
      else
      {
        *v10++ = *v15;
        v56[1] = v10;
      }
      v16 = (_WORD *)v8 + 3;
      if ( v11 == v47 )
      {
        std::vector<unsigned short,tip2::details_abi::allocator<unsigned short>>::_Emplace_reallocate<unsigned short const &>(
          (__int64)v46,
          (__int64)v11,
          v16,
          v7);
        v11 = v46[1];
      }
      else
      {
        *v11++ = *v16;
        v46[1] = v11;
      }
      v17 = v8 + 2;
      if ( v12 == v55 )
      {
        std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
          (__int64)v54,
          v12,
          v17);
        v12 = v54[1];
      }
      else
      {
        *(_DWORD *)v12 = *v17;
        v12 += 4;
        v54[1] = v12;
      }
      v18 = v8 + 3;
      if ( v13 == v53 )
      {
        std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
          (__int64)v52,
          v13,
          v18);
        v13 = v52[1];
      }
      else
      {
        *(_DWORD *)v13 = *v18;
        v13 += 4;
        v52[1] = v13;
      }
      v19 = (char *)v61[1];
      v20 = v8 + 4;
      if ( v61[1] == v62 )
      {
        std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
          (__int64)v61,
          (_BYTE *)v61[1],
          v20);
      }
      else
      {
        *(_DWORD *)v61[1] = *v20;
        v61[1] = v19 + 4;
      }
      v21 = v8 + 5;
      if ( v14 == v49 )
      {
        std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
          (__int64)P,
          v14,
          v21);
        v14 = P[1];
      }
      else
      {
        *(_DWORD *)v14 = *v21;
        v14 += 4;
        P[1] = v14;
      }
      v8 += 6;
    }
    while ( v8 != v43 );
    v4 = v58;
  }
  v22 = v4[1];
  v23 = (const char *)0xAAAAAAAAAAAAAAABLL;
  v24 = (_DWORD *)*v4;
  v25 = v50[0];
  v26 = v22 - *v4;
  v27 = v54[0];
  v28 = 0LL;
  v29 = v52[0];
  v30 = v61[0];
  v31 = P[0];
  if ( 0xAAAAAAAAAAAAAAABuLL * (v26 >> 3) )
  {
    v32 = (char *)v61[0];
    v44 = (char *)v46[0];
    v33 = 2500LL;
    v63 = (char *)P[0] - (char *)v61[0];
    v34 = (char *)P[0] - (char *)v61[0];
    v64 = (char *)v52[0] - (char *)v61[0];
    v35 = v58;
    v36 = (int)v56[0];
    v37 = (char *)v52[0] - (char *)v61[0];
    v38 = LODWORD(v54[0]) - LODWORD(v61[0]);
    v65 = (char *)v50[0] - (char *)v61[0];
    do
    {
      v67 = 0;
      v39 = 2500;
      v40 = 0xAAAAAAAAAAAAAAABuLL * ((v22 - (__int64)v24) >> 3) - v28;
      if ( v40 < 0x9C4 )
        v39 = v40;
      v45 = v39;
      if ( *(_BYTE *)(v60 + 32) )
      {
        std::string::string((__int64)v66, v60);
        v67 = 1;
      }
      v41 = std::wstring::wstring((__int64)v68, v59, v33, v23);
      tip2::details::TestInProductionTelemetry::ReportTestAggregateMetrics(
        (_DWORD)v32 + v65,
        v36 + v28,
        (_DWORD)v44,
        (_DWORD)v32 + v38,
        (__int64)&v32[v37],
        (__int64)v32,
        (__int64)&v32[v34],
        v45,
        v41,
        (__int64)v66);
      v22 = v35[1];
      v23 = (const char *)0xAAAAAAAAAAAAAAABLL;
      v24 = (_DWORD *)*v35;
      v44 += 5000;
      v33 = 2500LL;
      v28 += 2500LL;
      v32 += 10000;
    }
    while ( v28 < 0xAAAAAAAAAAAAAAABuLL * ((v22 - *v35) >> 3) );
    v31 = P[0];
    v25 = v50[0];
    v30 = v61[0];
    v29 = v52[0];
    v27 = v54[0];
  }
  if ( v31 )
    tip2::details_abi::RtlFreeFastFailOnErr(v31, v24);
  if ( v30 )
    tip2::details_abi::RtlFreeFastFailOnErr(v30, v24);
  if ( v29 )
    tip2::details_abi::RtlFreeFastFailOnErr(v29, v24);
  if ( v27 )
    tip2::details_abi::RtlFreeFastFailOnErr(v27, v24);
  if ( v46[0] )
    tip2::details_abi::RtlFreeFastFailOnErr(v46[0], v24);
  if ( v56[0] )
    tip2::details_abi::RtlFreeFastFailOnErr(v56[0], v24);
  if ( v25 )
    tip2::details_abi::RtlFreeFastFailOnErr(v25, v24);
  std::wstring::_Tidy_deallocate((__int64)v59);
  std::_Optional_destruct_base<std::string,0>::~_Optional_destruct_base<std::string,0>(v60);
  return 1;
}
