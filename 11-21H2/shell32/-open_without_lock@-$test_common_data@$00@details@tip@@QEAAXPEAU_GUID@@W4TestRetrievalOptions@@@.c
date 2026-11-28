/*
 * XREFs of ?open_without_lock@?$test_common_data@$00@details@tip@@QEAAXPEAU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180244FD0
 * Callers:
 *     ??0?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrievalOptions@@@Z @ 0x18021F254 (--0-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrievalOptions.c)
 * Callees:
 *     ?TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z @ 0x1800E9110 (-TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z.c)
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800EC0D8 (-wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1?TestClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180220260 (--1-$unique_storage@U-$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1-TestClose@@YAX0@ZU-$integr.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1?TestClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHTIPTEST__@@@Z @ 0x180245270 (-reset@-$unique_storage@U-$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1-TestClose@@YAX0@ZU-$in.c)
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x180246078 (-update_from_test_info@-$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip::details::test_common_data<1>::open_without_lock(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  int *v6; // rax
  char v7; // bp
  unsigned int v8; // r14d
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  __int64 v11; // rax
  struct TestInfo *v12; // rdx
  __int64 v13; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v14[3]; // [rsp+38h] [rbp-60h] BYREF

  v3 = a3;
  memset(v14, 0, sizeof(v14));
  v6 = *(int **)(a1 + 8);
  v7 = *((_BYTE *)v6 + 16);
  v8 = *v6;
  ProcAddress = (FARPROC)`TestOpen'::`2'::s_pfnTestOpen;
  if ( `TestOpen'::`2'::s_pfnTestOpen
    || (KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle(),
        ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestOpen"),
        (`TestOpen'::`2'::s_pfnTestOpen = (__int64)ProcAddress) != 0) )
  {
    LOBYTE(a3) = v7;
    v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64, _OWORD *))ProcAddress)(v8, v3, a3, a2, v14);
    v13 = v11;
    if ( v11 )
    {
      *(_OWORD *)(a1 + 80) = v14[0];
      v13 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>::reset(
        a1 + 120,
        v11);
      tip::details::test_common_data<1>::update_from_test_info(a1, v14);
    }
  }
  else
  {
    v13 = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>(&v13);
  tip::details::TestInfoDelete((LPVOID *)v14, v12);
}
