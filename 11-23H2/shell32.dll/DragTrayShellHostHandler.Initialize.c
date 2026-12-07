/*
 * XREFs of ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?CheckDataObjectAsync@DragTrayShellHostHandler@@AEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUIDataObject@@@Z
 *     ?ensure_data@?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_DragTrayShellHostHandlerTest@@@details@tip@@@std@@XZ
 *     ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall DragTrayShellHostHandler::Initialize(DragTrayShellHostHandler *this, struct IDataObject *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rcx
  _QWORD *v6; // rax
  __int64 *v7; // rax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v2 = (_QWORD *)((char *)this + 80);
    v4 = *((_QWORD *)this + 10);
    if ( v4 && tip::details::test_common_data<1>::has_ever_started(v4 + 8) )
    {
      std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(v2);
    }
    v6 = tip::tip_test<_tip_DragTrayShellHostHandlerTest>::ensure_data(v2);
    tip::details::test_common_data<0>::start(*v6 + 8LL, &v8);
    v7 = (__int64 *)DragTrayShellHostHandler::CheckDataObjectAsync(
                      (__int64)this,
                      (winrt::Windows::Foundation::IInspectable *)&v9,
                      (__int64)a2);
    winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 3, v7);
    if ( v9 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v9);
    }
  }
}
