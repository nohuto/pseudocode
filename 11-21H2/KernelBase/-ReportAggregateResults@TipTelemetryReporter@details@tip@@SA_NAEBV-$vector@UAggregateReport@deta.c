/*
 * XREFs of ?ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@@Z @ 0x18013FF64
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x18005FCFC (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z @ 0x1800844A0 (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x18013E774 (--$_Emplace_reallocate@AEBE@-$vector@EU-$allocator@E@details_abi@tip@@@std@@QEAAPEAEQEAEAEBE@Z.c)
 *     ??$_Emplace_reallocate@AEBG@?$vector@GU?$allocator@G@details_abi@tip@@@std@@QEAAPEAGQEAGAEBG@Z @ 0x18013E864 (--$_Emplace_reallocate@AEBG@-$vector@GU-$allocator@G@details_abi@tip@@@std@@QEAAPEAGQEAGAEBG@Z.c)
 *     ?ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip@@SAXPEBIPEBEPEBG0000G@Z @ 0x180140384 (-ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip@@SAXPEBIPEBEPEBG0000G@Z.c)
 *     ?_Reallocate_exactly@?$vector@EU?$allocator@E@details_abi@tip@@@std@@AEAAX_K@Z @ 0x180140D84 (-_Reallocate_exactly@-$vector@EU-$allocator@E@details_abi@tip@@@std@@AEAAX_K@Z.c)
 *     ?_Reallocate_exactly@?$vector@GU?$allocator@G@details_abi@tip@@@std@@AEAAX_K@Z @ 0x180140DF0 (-_Reallocate_exactly@-$vector@GU-$allocator@G@details_abi@tip@@@std@@AEAAX_K@Z.c)
 *     ?reserve@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAX_K@Z @ 0x180140F60 (-reserve@-$vector@IU-$allocator@I@details_abi@tip@@@std@@QEAAX_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801412B4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

char __fastcall tip::details::TipTelemetryReporter::ReportAggregateResults(const char **a1)
{
  __int64 v1; // rdx
  const char **v2; // rdi
  const char *v3; // rax
  const char *v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  char *v7; // rbx
  _BYTE *v8; // rsi
  char *v9; // r15
  _BYTE *v10; // r12
  _BYTE *v11; // r13
  _BYTE *v12; // r14
  _BYTE *v13; // rdi
  char *v14; // r8
  _WORD *v15; // r8
  _DWORD *v16; // r8
  _DWORD *v17; // r8
  char *v18; // rcx
  _DWORD *v19; // r8
  _DWORD *v20; // r8
  const unsigned int *v21; // rbx
  __int64 v22; // rdx
  const unsigned __int16 *v23; // r11
  signed __int64 v24; // r12
  unsigned __int64 v25; // rsi
  signed __int64 v26; // r13
  signed __int64 v27; // r15
  signed __int64 v28; // rcx
  const unsigned __int8 *v29; // r14
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  unsigned __int16 v32; // r10
  PVOID v33; // rsi
  PVOID v34; // r14
  PVOID v35; // r12
  PVOID v36; // r13
  PVOID P[2]; // [rsp+40h] [rbp-99h] BYREF
  _BYTE *v39; // [rsp+50h] [rbp-89h]
  PVOID v40[2]; // [rsp+58h] [rbp-81h] BYREF
  _BYTE *v41; // [rsp+68h] [rbp-71h]
  PVOID v42[2]; // [rsp+70h] [rbp-69h] BYREF
  _BYTE *v43; // [rsp+80h] [rbp-59h]
  PVOID v44[2]; // [rsp+88h] [rbp-51h] BYREF
  _BYTE *v45; // [rsp+98h] [rbp-41h]
  PVOID v46[2]; // [rsp+A0h] [rbp-39h] BYREF
  _BYTE *v47; // [rsp+B0h] [rbp-29h]
  PVOID v48[2]; // [rsp+B8h] [rbp-21h] BYREF
  char *v49; // [rsp+C8h] [rbp-11h]
  PVOID v50[2]; // [rsp+D0h] [rbp-9h] BYREF
  PVOID v51; // [rsp+E0h] [rbp+7h]
  char *v53; // [rsp+140h] [rbp+67h]
  char *v54; // [rsp+148h] [rbp+6Fh]
  signed __int64 v55; // [rsp+158h] [rbp+7Fh]

  v1 = (a1[1] - *a1) >> 3;
  v2 = a1;
  v41 = 0LL;
  v49 = 0LL;
  *(_OWORD *)v40 = 0LL;
  *(_OWORD *)v48 = 0LL;
  v43 = 0LL;
  *(_OWORD *)v42 = 0LL;
  v45 = 0LL;
  *(_OWORD *)v44 = 0LL;
  v47 = 0LL;
  *(_OWORD *)v46 = 0LL;
  v51 = 0LL;
  *(_OWORD *)v50 = 0LL;
  v39 = 0LL;
  *(_OWORD *)P = 0LL;
  std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::reserve(v40, 0xAAAAAAAAAAAAAAABuLL * v1);
  v3 = v2[1];
  v4 = *v2;
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((v3 - *v2) >> 3);
  if ( v5 )
  {
    if ( v5 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error(v4);
    std::vector<unsigned char,tip::details_abi::allocator<unsigned char>>::_Reallocate_exactly(v48);
    v3 = v2[1];
    v4 = *v2;
  }
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((v3 - v4) >> 3);
  if ( v6 )
  {
    if ( v6 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error(v4);
    std::vector<unsigned short,tip::details_abi::allocator<unsigned short>>::_Reallocate_exactly(v42);
    v3 = v2[1];
    v4 = *v2;
  }
  std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::reserve(
    v44,
    0xAAAAAAAAAAAAAAABuLL * ((v3 - v4) >> 3));
  std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::reserve(
    v46,
    0xAAAAAAAAAAAAAAABuLL * ((v2[1] - *v2) >> 3));
  std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::reserve(
    v50,
    0xAAAAAAAAAAAAAAABuLL * ((v2[1] - *v2) >> 3));
  std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::reserve(
    P,
    0xAAAAAAAAAAAAAAABuLL * ((v2[1] - *v2) >> 3));
  v7 = (char *)*v2;
  v54 = (char *)v2[1];
  if ( *v2 != v54 )
  {
    v8 = v40[1];
    v9 = (char *)v48[1];
    v10 = v42[1];
    v11 = v44[1];
    v12 = P[1];
    v13 = v46[1];
    do
    {
      if ( v8 == v41 )
      {
        std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
          (__int64)v40,
          v8,
          v7);
        v8 = v40[1];
      }
      else
      {
        *(_DWORD *)v8 = *(_DWORD *)v7;
        v8 += 4;
        v40[1] = v8;
      }
      v14 = v7 + 4;
      if ( v9 == v49 )
      {
        std::vector<unsigned char,tip::details_abi::allocator<unsigned char>>::_Emplace_reallocate<unsigned char const &>(
          (__int64)v48,
          v9,
          v14);
        v9 = (char *)v48[1];
      }
      else
      {
        *v9++ = *v14;
        v48[1] = v9;
      }
      v15 = v7 + 6;
      if ( v10 == v43 )
      {
        std::vector<unsigned short,tip::details_abi::allocator<unsigned short>>::_Emplace_reallocate<unsigned short const &>(
          (__int64)v42,
          v10,
          v15);
        v10 = v42[1];
      }
      else
      {
        *(_WORD *)v10 = *v15;
        v10 += 2;
        v42[1] = v10;
      }
      v16 = v7 + 8;
      if ( v11 == v45 )
      {
        std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
          (__int64)v44,
          v11,
          v16);
        v11 = v44[1];
      }
      else
      {
        *(_DWORD *)v11 = *v16;
        v11 += 4;
        v44[1] = v11;
      }
      v17 = v7 + 12;
      if ( v13 == v47 )
      {
        std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
          (__int64)v46,
          v13,
          v17);
        v13 = v46[1];
      }
      else
      {
        *(_DWORD *)v13 = *v17;
        v13 += 4;
        v46[1] = v13;
      }
      v18 = (char *)v50[1];
      v19 = v7 + 16;
      if ( v50[1] == v51 )
      {
        std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
          (__int64)v50,
          (_BYTE *)v50[1],
          v19);
      }
      else
      {
        *(_DWORD *)v50[1] = *v19;
        v50[1] = v18 + 4;
      }
      v20 = v7 + 20;
      if ( v12 == v39 )
      {
        std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
          (__int64)P,
          v12,
          v20);
        v12 = P[1];
      }
      else
      {
        *(_DWORD *)v12 = *v20;
        v12 += 4;
        P[1] = v12;
      }
      v7 += 24;
    }
    while ( v7 != v54 );
    v2 = a1;
  }
  v21 = (const unsigned int *)v50[0];
  v22 = 2500LL;
  v23 = (const unsigned __int16 *)v42[0];
  v24 = (char *)v46[0] - (char *)v50[0];
  v25 = 0LL;
  v26 = (char *)P[0] - (char *)v50[0];
  v27 = (char *)v44[0] - (char *)v50[0];
  v28 = (char *)v40[0] - (char *)v50[0];
  v53 = (char *)v42[0];
  v29 = (const unsigned __int8 *)v48[0];
  v55 = (char *)v40[0] - (char *)v50[0];
  while ( 1 )
  {
    v30 = 0xAAAAAAAAAAAAAAABuLL * ((v2[1] - *v2) >> 3);
    if ( v25 >= v30 )
      break;
    v31 = v30 - v25;
    v32 = 2500;
    if ( v31 < 0x9C4 )
      v32 = v31;
    tip::details::TestInProductionTelemetry::ReportTestAggregateMetrics(
      (const unsigned int *)((char *)v21 + v28),
      &v29[v25],
      v23,
      (const unsigned int *)((char *)v21 + v27),
      (const unsigned int *)((char *)v21 + v24),
      v21,
      (const unsigned int *)((char *)v21 + v26),
      v32);
    v22 = 2500LL;
    v28 = v55;
    v23 = (const unsigned __int16 *)(v53 + 5000);
    v25 += 2500LL;
    v53 += 5000;
    v21 += 2500;
  }
  v33 = v40[0];
  v34 = v42[0];
  v35 = v50[0];
  v36 = v44[0];
  if ( P[0] )
    tip::details_abi::RtlFreeFastFailOnErr(P[0], (void *)0x9C4);
  if ( v35 )
    tip::details_abi::RtlFreeFastFailOnErr(v35, (void *)v22);
  if ( v46[0] )
    tip::details_abi::RtlFreeFastFailOnErr(v46[0], (void *)v22);
  if ( v36 )
    tip::details_abi::RtlFreeFastFailOnErr(v36, (void *)v22);
  if ( v34 )
    tip::details_abi::RtlFreeFastFailOnErr(v34, (void *)v22);
  if ( v48[0] )
    tip::details_abi::RtlFreeFastFailOnErr(v48[0], (void *)v22);
  if ( v33 )
    tip::details_abi::RtlFreeFastFailOnErr(v33, (void *)v22);
  return 1;
}
