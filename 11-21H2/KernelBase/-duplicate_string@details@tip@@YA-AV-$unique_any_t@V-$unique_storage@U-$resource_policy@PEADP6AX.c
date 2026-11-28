/*
 * XREFs of ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDAEAW4TestFlags@@@Z @ 0x180032538
 * Callers:
 *     ?TestQueryDataHelper@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAHAEAUStoredTestData@23@W4TestQueryOptions@@IAEAUTestInfo@@AEAUStoredProps@23@AEA_N@Z @ 0x180003154 (-TestQueryDataHelper@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAHAE.c)
 *     ??$CreateTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180003B80 (--$CreateTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestSto.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x18002ABC8 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__.c)
 *     ?TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x180031094 (-TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID.c)
 *     ?TestUnlockData@ProcessTestManager@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x180031BEC (-TestUnlockData@ProcessTestManager@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAE.c)
 *     ??$CreateTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180031DF4 (--$CreateTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4TestS.c)
 *     ?TestQueryDataHelper@ProcessTestManager@details@tip@@AEAAHAEAUProcessTestData@23@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x180033318 (-TestQueryDataHelper@ProcessTestManager@details@tip@@AEAAHAEAUProcessTestData@23@W4TestQueryOpti.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x180140508 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTI.c)
 * Callees:
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1800325E8 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXP.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     CoTaskMemFree @ 0x180075F3C (CoTaskMemFree.c)
 */

void **__fastcall tip::details::duplicate_string(void **a1, __int64 a2, _DWORD *a3)
{
  void **v5; // rax
  void **v6; // rsi
  void *v7; // r14
  void *v8; // r15
  ULONG LastError; // ebx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  if ( a2 )
  {
    v5 = (void **)wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                    &pv,
                    a2,
                    -1LL);
    v6 = v5;
    if ( a1 != v5 )
    {
      v7 = *a1;
      v8 = *v5;
      if ( *a1 )
      {
        LastError = GetLastError();
        CoTaskMemFree(v7);
        RtlSetLastWin32Error(LastError);
      }
      *a1 = v8;
      *v6 = 0LL;
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( !*a1 )
      *a3 |= 0x100000u;
  }
  return a1;
}
