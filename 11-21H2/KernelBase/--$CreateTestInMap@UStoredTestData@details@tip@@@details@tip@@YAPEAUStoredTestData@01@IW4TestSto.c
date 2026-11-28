/*
 * XREFs of ??$CreateTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180003B80
 * Callers:
 *     ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x180002CEC (-TestCreate@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST.c)
 * Callees:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@details_abi@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180005D60 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U-$all.c)
 *     ??$_Try_emplace@AEBI$$V@?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@_N@1@AEBI@Z @ 0x180005FC8 (--$_Try_emplace@AEBI$$V@-$map@IU-$TestCase@UStoredTestData@details@tip@@@details@tip@@U-$less@I@.c)
 *     CoCreateGuid @ 0x180031DB8 (CoCreateGuid.c)
 *     ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDAEAW4TestFlags@@@Z @ 0x180032538 (-duplicate_string@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     CoTaskMemFree @ 0x180075F3C (CoTaskMemFree.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x1801018C4 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall tip::details::CreateTestInMap<tip::details::StoredTestData>(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        GUID *pguid)
{
  GUID *v6; // rbx
  wil::details::in1diag3 *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rdi
  _QWORD *v12; // rax
  void **v13; // r15
  _QWORD *v14; // r14
  void *v15; // rsi
  void *v16; // rbp
  __int64 result; // rax
  ULONG LastError; // ebx
  LARGE_INTEGER PerformanceCounter; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v21[24]; // [rsp+38h] [rbp-30h] BYREF
  int v22; // [rsp+70h] [rbp+8h] BYREF

  v22 = a1;
  v6 = pguid;
  if ( CoCreateGuid(pguid) < 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v9);
  v10 = (_QWORD *)std::map<unsigned int,tip::details::TestCase<tip::details::StoredTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>>>::_Try_emplace<unsigned int const &,>(
                    a3,
                    pv,
                    &v22);
  v11 = *(_QWORD *)std::map<_GUID,tip::details::StoredTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::StoredTestData>>>::_Try_emplace<_GUID const &,>(
                     *v10 + 40LL,
                     v21,
                     v6);
  *(GUID *)(v11 + 60) = *v6;
  *(_DWORD *)(v11 + 56) = v22;
  *(_BYTE *)(v11 + 52) = 2;
  v12 = (_QWORD *)tip::details::duplicate_string(pv, a4, v11 + 108);
  v13 = (void **)(v11 + 96);
  v14 = v12;
  if ( (_QWORD *)(v11 + 96) != v12 )
  {
    v15 = *v13;
    v16 = (void *)*v12;
    if ( *v13 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v15);
      RtlSetLastWin32Error(LastError);
    }
    *v13 = v16;
    *v14 = 0LL;
  }
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  *(_DWORD *)(v11 + 88) = a5;
  *(_DWORD *)(v11 + 48) = 1;
  *(_DWORD *)(v11 + 104) = 1;
  PerformanceCounter.QuadPart = 0LL;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  result = v11 + 48;
  *(LARGE_INTEGER *)(v11 + 80) = PerformanceCounter;
  return result;
}
