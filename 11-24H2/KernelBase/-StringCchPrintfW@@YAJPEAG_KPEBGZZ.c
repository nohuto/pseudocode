/*
 * XREFs of ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800664F8
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180066234 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x180087630 (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x1800B0D10 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800FAEE4 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA-AV-$uniqu.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180100D30 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x180106808 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x18011C70C (-OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z @ 0x1801736D8 (-HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z.c)
 *     ?OpenRootKey@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180173E28 (-OpenRootKey@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV-$unique_any_t@V-.c)
 *     ??$create_global_mutex_name@I@details@fc@@YAJPEAG_KPEBGI@Z @ 0x180178E9C (--$create_global_mutex_name@I@details@fc@@YAJPEAG_KPEBGI@Z.c)
 *     ?get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z @ 0x18017DC48 (-get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 StringCchPrintfW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, ...)
{
  unsigned __int64 v4; // rsi
  unsigned int v5; // edi
  int v6; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v4 = a2 - 1;
    v5 = 0;
    v6 = _vsnwprintf(a1, a2 - 1, a3, Args);
    if ( v6 < 0 || v6 > v4 )
    {
      v5 = -2147024774;
    }
    else if ( v6 != v4 )
    {
      return v5;
    }
    a1[v4] = 0;
    return v5;
  }
  v5 = -2147024809;
  if ( a2 )
    *a1 = 0;
  return v5;
}
