/*
 * XREFs of ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x1800D8DB4
 * Callers:
 *     TestRecoverResults @ 0x1800DFEF0 (TestRecoverResults.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     ReadProcessMemory @ 0x1800597D0 (ReadProcessMemory.c)
 *     TestQueryData @ 0x1800787F0 (TestQueryData.c)
 *     TestOpen @ 0x180085650 (TestOpen.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1800CE9CC (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@Y.c)
 *     ??$recover_vector@PEAUTestData@details@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@PEAUTestData@details@tip2@@@1@@Z @ 0x1800D0DF8 (--$recover_vector@PEAUTestData@details@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV-$vector_nothrow@PEA.c)
 *     ??$recover_vector@UAggregateReport@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1800D0EBC (--$recover_vector@UAggregateReport@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV-$vector_nothrow@UAggreg.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x1800DE028 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ?recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z @ 0x1800DEE60 (-recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

__int64 __fastcall tip2::details::RecoverResults(
        tip2::details **this,
        const struct TestRecoveryInfo *a2,
        const struct tip2::details::TestRecoveryContext *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  tip2::details *v7; // rcx
  tip2::details *v8; // rcx
  tip2::details *v9; // rcx
  __int64 v10; // rdx
  PVOID v11; // rsi
  void **v12; // rdi
  void **v13; // r15
  void *v14; // rdx
  tip2::details *v15; // rcx
  void *v16; // rdx
  int v17; // r14d
  HANDLE ProcessHeap; // rax
  tip2::details *v19; // rcx
  PVOID v20; // rdi
  HANDLE v21; // rax
  __int64 v22; // rdx
  void *v23; // rdx
  HANDLE v24; // rax
  void **v25; // rdi
  void **v26; // r15
  void *v27; // rdx
  tip2::details *v28; // rcx
  __int64 v29; // rax
  void *v30; // rdx
  HANDLE v31; // rax
  SIZE_T *lpNumberOfBytesRead; // [rsp+20h] [rbp-89h]
  PVOID P[2]; // [rsp+30h] [rbp-79h] BYREF
  __int128 v34; // [rsp+40h] [rbp-69h]
  __int128 v35; // [rsp+50h] [rbp-59h]
  __int128 Buffer; // [rsp+60h] [rbp-49h] BYREF
  const void *v37; // [rsp+70h] [rbp-39h]
  int v38; // [rsp+80h] [rbp-29h] BYREF
  __int16 v39; // [rsp+84h] [rbp-25h]
  unsigned int v40; // [rsp+88h] [rbp-21h]
  __int128 v41; // [rsp+8Ch] [rbp-1Dh] BYREF
  int v42; // [rsp+9Ch] [rbp-Dh]
  __int64 v43; // [rsp+A0h] [rbp-9h]
  int v44; // [rsp+A8h] [rbp-1h]
  PVOID v45; // [rsp+B0h] [rbp+7h]
  __int64 v46; // [rsp+B8h] [rbp+Fh]
  int v47; // [rsp+C0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  if ( !this )
  {
    v4 = -2147418113;
    v5 = 117LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"mincore\\testinproduction\\include\\tip_recovery.h",
      (const char *)v4);
    return v4;
  }
  v7 = *this;
  v37 = 0LL;
  Buffer = 0LL;
  if ( !ReadProcessMemory(v7, &tip2::details::g_recoveryContext, &Buffer, 0x18uLL, 0LL) )
  {
    v4 = -2147024891;
    v5 = 122LL;
    goto LABEL_3;
  }
  if ( (_QWORD)Buffer )
  {
    v8 = *this;
    P[0] = 0LL;
    P[1] = 0LL;
    *(_QWORD *)&v34 = 0LL;
    if ( !tip2::details::recover_vector<tip2::AggregateReport>(v8, (const void *)Buffer, (__int64)P) )
    {
      v4 = -2147024891;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x80,
        (int)"mincore\\testinproduction\\include\\tip_recovery.h",
        (const char *)0x80070005LL);
      fc::vector_nothrow<fc::change_sequence>::clear(P);
      return v4;
    }
    if ( (_QWORD)v34 )
      tip2::details::SaveLatestAggregateResults<tip2::details::TipRegistryAggregateResultsStorage>((__int64)P);
    fc::vector_nothrow<fc::change_sequence>::clear(P);
  }
  if ( *((_QWORD *)&Buffer + 1) )
  {
    v9 = *this;
    P[0] = 0LL;
    P[1] = 0LL;
    *(_QWORD *)&v34 = 0LL;
    if ( !tip2::details::recover_vector<tip2::details::TestData *>(v9, *((const void **)&Buffer + 1), P) )
    {
      v10 = 139LL;
      goto LABEL_26;
    }
    v11 = P[0];
    v12 = (void **)P[0];
    v13 = (void **)((char *)P[0] + 8 * v34);
    if ( P[0] != v13 )
    {
      while ( 1 )
      {
        v14 = *v12;
        v15 = *this;
        v38 = 0;
        v42 = 0;
        v41 = 0LL;
        v39 = 1;
        v40 = 0;
        v43 = 0LL;
        v44 = 0;
        v45 = 0LL;
        v46 = 0LL;
        v47 = 0;
        v17 = tip2::details::recover_test_data(
                v15,
                v14,
                &v38,
                (struct tip2::details::TestData *)this,
                (const struct TestRecoveryInfo *)lpNumberOfBytesRead);
        if ( v17 < 0 )
          break;
        if ( v45 )
          tip2::details_abi::RtlFreeFastFailOnErr(v45, v16);
        if ( ++v12 == v13 )
          goto LABEL_21;
      }
      v22 = 143LL;
      goto LABEL_29;
    }
LABEL_21:
    if ( v11 )
    {
      ProcessHeap = GetProcessHeap();
      RtlFreeHeap(ProcessHeap, 0, v11);
    }
  }
  if ( !v37 )
    return 0LL;
  v19 = *this;
  P[0] = 0LL;
  P[1] = 0LL;
  *(_QWORD *)&v34 = 0LL;
  if ( !tip2::details::recover_vector<tip2::details::TestData *>(v19, v37, P) )
  {
    v10 = 150LL;
LABEL_26:
    v4 = -2147024891;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"mincore\\testinproduction\\include\\tip_recovery.h",
      (const char *)0x80070005LL);
    v20 = P[0];
    if ( P[0] )
    {
      v21 = GetProcessHeap();
      RtlFreeHeap(v21, 0, v20);
    }
    return v4;
  }
  v11 = P[0];
  v25 = (void **)P[0];
  v26 = (void **)((char *)P[0] + 8 * v34);
  if ( P[0] == v26 )
  {
LABEL_39:
    if ( v11 )
    {
      v31 = GetProcessHeap();
      RtlFreeHeap(v31, 0, v11);
    }
    return 0LL;
  }
  while ( 1 )
  {
    v27 = *v25;
    v28 = *this;
    v38 = 0;
    v42 = 0;
    v41 = 0LL;
    v39 = 1;
    v40 = 0;
    v43 = 0LL;
    v44 = 0;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0;
    v17 = tip2::details::recover_test_data(
            v28,
            v27,
            &v38,
            (struct tip2::details::TestData *)this,
            (const struct TestRecoveryInfo *)lpNumberOfBytesRead);
    if ( v17 < 0 )
      break;
    *(_OWORD *)P = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v29 = TestOpen((wil *)v40, 0x200003u, 2u, (__int64)&v41, P);
    TestQueryData(v29, 0xAu, v34, P);
    if ( v45 )
      tip2::details_abi::RtlFreeFastFailOnErr(v45, v30);
    if ( ++v25 == v26 )
      goto LABEL_39;
  }
  v22 = 154LL;
LABEL_29:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (int)"mincore\\testinproduction\\include\\tip_recovery.h",
    (const char *)(unsigned int)v17);
  if ( v45 )
    tip2::details_abi::RtlFreeFastFailOnErr(v45, v23);
  if ( v11 )
  {
    v24 = GetProcessHeap();
    RtlFreeHeap(v24, 0, v11);
  }
  return (unsigned int)v17;
}
