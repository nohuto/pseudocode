/*
 * XREFs of ?recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z @ 0x1800DEE60
 * Callers:
 *     ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x1800D8DB4 (-RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ReadProcessMemory @ 0x1800597D0 (ReadProcessMemory.c)
 *     TestReport @ 0x180078B70 (TestReport.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800D1ACC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x1800D830C (-PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall tip2::details::recover_test_data(
        tip2::details *this,
        void *const a2,
        const struct TestRecoveryInfo **a3,
        struct tip2::details::TestData *a4)
{
  unsigned int v6; // ebx
  const struct TestRecoveryInfo *v8; // rdi
  int v9; // eax
  void *v10; // rdx
  void *v11; // rdx
  _BYTE v12[128]; // [rsp+30h] [rbp-D0h] BYREF
  void *v13; // [rsp+B0h] [rbp-50h] BYREF
  char v14; // [rsp+B8h] [rbp-48h]
  int v15; // [rsp+B9h] [rbp-47h] BYREF
  char v16; // [rsp+BDh] [rbp-43h]
  char v17; // [rsp+BEh] [rbp-42h] BYREF
  char v18; // [rsp+8B9h] [rbp+7B9h] BYREF
  int *v19; // [rsp+8C0h] [rbp+7C0h]
  char *v20; // [rsp+8C8h] [rbp+7C8h]
  char *v21; // [rsp+8D0h] [rbp+7D0h]
  wil::details::in1diag3 *retaddr; // [rsp+918h] [rbp+818h]

  if ( !ReadProcessMemory(this, a2, a3, 0x48uLL, 0LL) )
  {
    v6 = -2147024891;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65,
      (int)"mincore\\testinproduction\\include\\tip_recovery.h",
      (const char *)0x80070005LL);
    return v6;
  }
  v8 = a3[6];
  a3[6] = 0LL;
  if ( (*((_DWORD *)a3 + 15) & 0x100) == 0 )
  {
    memset_0(v12, 0, 0x78uLL);
    v13 = 0LL;
    v19 = &v15;
    v14 = 0;
    v21 = &v18;
    v15 = -2143256512;
    v20 = &v17;
    v16 = 0;
    v9 = tip2::details::PopulateRecoveryReportingInfo(
           (tip2::details *)v12,
           (struct TipReportingInfo *)a3,
           (const struct tip2::details::TestData *)&v13,
           a4,
           v8);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D,
        (int)"mincore\\testinproduction\\include\\tip_recovery.h",
        (const char *)(unsigned int)v9);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        &v13,
        v10);
      return v6;
    }
    TestReport((tip2::details *)v12);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
      &v13,
      v11);
  }
  return 0LL;
}
