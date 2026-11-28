/*
 * XREFs of ?open_without_lock@?$test_common_data@$00@details@tip@@QEAAXPEAU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180385540
 * Callers:
 *     ??$?0PEAU_GUID@@AEAW4TestRetrievalOptions@@@?$_Ref_count_obj2@V?$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@std@@QEAA@$$QEAPEAU_GUID@@AEAW4TestRetrievalOptions@@@Z @ 0x1801238F4 (--$-0PEAU_GUID@@AEAW4TestRetrievalOptions@@@-$_Ref_count_obj2@V-$test_merged_data@U_tip_PreviewP.c)
 *     ??0?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrievalOptions@@@Z @ 0x18036749C (--0-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrievalOptions.c)
 *     ??0?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180367548 (--0-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrie.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1?TestClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHTIPTEST__@@@Z @ 0x18002579C (-reset@-$unique_storage@U-$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1-TestClose@@YAX0@ZU-$in.c)
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x180069BFC (-update_from_test_info@-$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800C3664 (-wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
  __int128 v12; // [rsp+30h] [rbp-68h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-58h]
  __int128 v14; // [rsp+50h] [rbp-48h]

  v3 = a3;
  v12 = 0LL;
  *(_OWORD *)pv = 0LL;
  v14 = 0LL;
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
    v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64, __int128 *))ProcAddress)(v8, v3, a3, a2, &v12);
    if ( v11 )
    {
      *(_OWORD *)(a1 + 112) = v12;
      wil::details::unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>::reset(
        (__int64 *)(a1 + 152),
        v11);
      tip::details::test_common_data<1>::update_from_test_info((_QWORD *)a1, (__int64)&v12);
    }
  }
  CoTaskMemFree(pv[1]);
}
