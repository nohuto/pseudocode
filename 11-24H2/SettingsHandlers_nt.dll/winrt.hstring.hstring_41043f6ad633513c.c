/*
 * XREFs of ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ??$hstring_convert@I@impl@winrt@@YA?AUhstring@1@I@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?get@?$runtime_class_name@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@SA?AUhstring@3@XZ
 *     ?get@?$runtime_class_name@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@SA?AUhstring@3@XZ
 *     ?GetRuntimeClassName@?$implements@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@U?$IVectorView@Uhstring@winrt@@@5673@U?$IIterable@Uhstring@winrt@@@5673@@winrt@@EEBA?AUhstring@2@XZ
 *     ?GetRuntimeClassName@?$implements@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@U?$IVectorView@UUri@Foundation@Windows@winrt@@@5673@U?$IIterable@UUri@Foundation@Windows@winrt@@@5673@@winrt@@EEBA?AUhstring@2@XZ
 *     ?GetRuntimeClassName@?$implements@Uiterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@winrt@@EEBA?AUhstring@2@XZ
 *     ?GetRuntimeClassName@?$implements@Uiterator@?$iterable_base@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUri@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@winrt@@EEBA?AUhstring@2@XZ
 *     ?GetRuntimeClassName@?$implements@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@UIAsyncInfo@678@@winrt@@EEBA?AUhstring@2@XZ
 *     ?GetRuntimeClassName@?$implements@UWidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@UIAnalyticsInformation@Widgets@Shell@UI@WindowsUdk@winrt@@UIStringable@Foundation@Windows@winrt@@@winrt@@EEBA?AUhstring@2@XZ
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 *     ?SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@I@Z
 *     ?SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1
 * Callees:
 *     _CxxThrowException_0
 *     _o___std_exception_copy_0
 *     memcpy_s_0
 *     WINRT_IMPL_GetProcessHeap
 *     WINRT_IMPL_HeapAlloc
 */

_QWORD *__fastcall winrt::hstring::hstring(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r14
  char *v3; // rbx
  const void *v4; // r12
  HANDLE ProcessHeap; // rax
  char *v7; // rax
  char *v8; // rsi
  const char *v10; // [rsp+20h] [rbp-40h] BYREF
  char v11; // [rsp+28h] [rbp-38h]
  int v12; // [rsp+29h] [rbp-37h]
  __int16 v13; // [rsp+2Dh] [rbp-33h]
  char v14; // [rsp+2Fh] [rbp-31h]
  void **pExceptionObject; // [rsp+30h] [rbp-30h] BYREF
  __int128 v16; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v17[3]; // [rsp+48h] [rbp-18h] BYREF

  v2 = *(unsigned int *)(a2 + 8);
  v3 = 0LL;
  v4 = *(const void **)a2;
  if ( (_DWORD)v2 )
  {
    if ( (unsigned __int64)(2 * v2 + 32) > 0xFFFFFFFF )
    {
      pExceptionObject = &std::exception::`vftable';
      v10 = "length";
      v11 = 1;
      v12 = 0;
      v13 = 0;
      v14 = 0;
      v16 = 0LL;
      o___std_exception_copy_0((__int64)&v10, (__int64)&v16);
      pExceptionObject = &std::logic_error::`vftable';
      throw (std::invalid_argument *)&pExceptionObject;
    }
    ProcessHeap = WINRT_IMPL_GetProcessHeap();
    v7 = (char *)WINRT_IMPL_HeapAlloc(ProcessHeap, 0, 2 * v2 + 32);
    v8 = v7;
    if ( !v7 )
    {
      v17[2] = 0LL;
      v17[1] = "bad allocation";
      v17[0] = &std::bad_alloc::`vftable';
      throw (std::bad_alloc *)v17;
    }
    *(_DWORD *)v7 = 0;
    *((_QWORD *)v7 + 2) = v7 + 28;
    *((_DWORD *)v7 + 1) = v2;
    _InterlockedExchange((volatile __int32 *)v7 + 6, 1);
    *(_WORD *)&v7[2 * v2 + 28] = 0;
    memcpy_s_0(v7 + 28, 2 * v2, v4, 2 * v2);
    v3 = v8;
  }
  *a1 = v3;
  return a1;
}
