/*
 * XREFs of ??$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x1800BBB50
 * Callers:
 *     ?TestCreate@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x1800DB7CC (-TestCreate@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4Test.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800680D8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     CoCreateGuid @ 0x18006CC38 (CoCreateGuid.c)
 *     ??$make_unique@UProcessTestData@details@tip2@@$$V$0A@@std@@YA?AV?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@0@XZ @ 0x1800D0364 (--$make_unique@UProcessTestData@details@tip2@@$$V$0A@@std@@YA-AV-$unique_ptr@UProcessTestData@de.c)
 *     ??1?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x1800D1A74 (--1-$unique_ptr@UProcessTestData@details@tip2@@U-$default_delete@UProcessTestData@details@tip2@@.c)
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800DE1DC (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N_K@Z @ 0x1800DF148 (-reserve@-$vector_nothrow@V-$unique_ptr@UProcessTestData@details@tip2@@U-$default_delete@UProces.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180132C64 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall tip2::details::CreateTestInVector<tip2::details::ProcessTestData>(
        int a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        unsigned int a5,
        GUID *pguid)
{
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdi
  _QWORD *v11; // rax
  void *v12; // rdx
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+28h] [rbp-20h] BYREF
  PVOID P[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( CoCreateGuid(pguid) < 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v9);
  std::make_unique<tip2::details::ProcessTestData,,0>(&v18);
  v10 = v18;
  *(GUID *)(v18 + 12) = *pguid;
  *(_DWORD *)(v10 + 8) = a1;
  *(_BYTE *)(v10 + 4) = 1;
  v11 = (_QWORD *)tip2::details::duplicate_string(P, a4, a5, v10 + 60);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)(v10 + 48),
    v11);
  if ( P[0] )
    tip2::details_abi::RtlFreeFastFailOnErr(P[0], v12);
  *(_DWORD *)v10 = 1;
  *(_DWORD *)(v10 + 56) = 1;
  *(_DWORD *)(v10 + 40) = a5;
  PerformanceCounter.QuadPart = 0LL;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  *(LARGE_INTEGER *)(v10 + 32) = PerformanceCounter;
  v13 = a3[1];
  if ( a3[2] < v13 )
    goto LABEL_8;
  v14 = 2 * v13;
  if ( !v13 )
    v14 = 10LL;
  if ( (unsigned __int8)tip2::vector_nothrow<std::unique_ptr<tip2::details::ProcessTestData>>::reserve(a3, v14) )
  {
LABEL_8:
    v15 = a3[2];
    v16 = *a3;
    v18 = 0LL;
    *(_QWORD *)(v16 + 8 * v15) = v10;
    ++a3[2];
  }
  std::unique_ptr<tip2::details::ProcessTestData>::~unique_ptr<tip2::details::ProcessTestData>(&v18);
  return v10;
}
