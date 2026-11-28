/*
 * XREFs of ??$CreateTestInVector@UStoredTestData@details@tip2@@@details@tip2@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x1800BBC6C
 * Callers:
 *     ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x1800DB6C0 (-TestCreate@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTE.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800680D8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     CoCreateGuid @ 0x18006CC38 (CoCreateGuid.c)
 *     ??$make_unique@UStoredTestData@details@tip2@@$$V$0A@@std@@YA?AV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@0@XZ @ 0x1800D03F0 (--$make_unique@UStoredTestData@details@tip2@@$$V$0A@@std@@YA-AV-$unique_ptr@UStoredTestData@deta.c)
 *     ??1?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x1800D1AA0 (--1-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStoredTestData@details@tip2@@@s.c)
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800DE1DC (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ?push_back@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N$$QEAV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@Z @ 0x1800DED90 (-push_back@-$vector_nothrow@V-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStore.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180132C64 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall tip2::details::CreateTestInVector<tip2::details::StoredTestData>(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        GUID *pguid)
{
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rbx
  _QWORD *v11; // rax
  void *v12; // rdx
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+28h] [rbp-20h] BYREF
  PVOID P[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( CoCreateGuid(pguid) < 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v9);
  std::make_unique<tip2::details::StoredTestData,,0>(&v14);
  v10 = v14;
  *(GUID *)(v14 + 12) = *pguid;
  *(_DWORD *)(v10 + 8) = a1;
  *(_BYTE *)(v10 + 4) = 2;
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
  tip2::vector_nothrow<std::unique_ptr<tip2::details::StoredTestData>>::push_back(a3, &v14);
  std::unique_ptr<tip2::details::StoredTestData>::~unique_ptr<tip2::details::StoredTestData>(&v14);
  return v10;
}
