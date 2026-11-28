/*
 * XREFs of ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z @ 0x1801310E8
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180371820 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x180024DD8 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ @ 0x18002561C (-start@-$test_common_data@$0A@@details@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800C1044 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?CheckDataObjectAsync@DragTrayShellHostHandler@@AEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUIDataObject@@@Z @ 0x18013048C (-CheckDataObjectAsync@DragTrayShellHostHandler@@AEAA-AU-$IAsyncOperation@_N@Foundation@Windows@w.c)
 *     ?ensure_data@?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_DragTrayShellHostHandlerTest@@@details@tip@@@std@@XZ @ 0x180133A28 (-ensure_data@-$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_m.c)
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180287710 (-has_ever_started@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 */

void __fastcall DragTrayShellHostHandler::Initialize(
        DragTrayShellHostHandler *this,
        struct IDataObject *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v4; // rbx
  __int64 v6; // rcx
  _QWORD *v8; // rax
  __int64 *v9; // rax
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v4 = (_QWORD *)((char *)this + 80);
    v6 = *((_QWORD *)this + 10);
    if ( v6 && (unsigned __int8)tip::details::test_common_data<1>::has_ever_started(v6 + 8, a2, a3, a4) )
      std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(v4);
    v8 = (_QWORD *)tip::tip_test<_tip_DragTrayShellHostHandlerTest>::ensure_data(v4);
    tip::details::test_common_data<0>::start(*v8 + 8LL, &v10);
    v9 = (__int64 *)DragTrayShellHostHandler::CheckDataObjectAsync((__int64)this, (__int64)&v11, (__int64)a2);
    winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 3, v9);
    if ( v11 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v11);
  }
}
