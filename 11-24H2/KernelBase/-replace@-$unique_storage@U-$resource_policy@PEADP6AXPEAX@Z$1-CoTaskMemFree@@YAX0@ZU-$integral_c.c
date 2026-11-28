/*
 * XREFs of ?replace@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x18008241C
 * Callers:
 *     ??$CreateTestInVector@UStoredTestData@details@tip2@@@details@tip2@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x1800825D0 (--$CreateTestInVector@UStoredTestData@details@tip2@@@details@tip2@@YAPEAUStoredTestData@01@IW4Te.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18008297C (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::replace(
        void **a1,
        void **a2)
{
  void *v2; // rbp
  void *v4; // rcx
  ULONG LastErrorValue; // ebx

  v2 = *a2;
  v4 = *a1;
  if ( v4 )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    tip2::details_abi::RtlFreeFastFailOnErr(v4, a2);
    RtlSetLastWin32Error(LastErrorValue);
  }
  *a1 = v2;
  *a2 = 0LL;
}
