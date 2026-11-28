/*
 * XREFs of ?Complete@?$disconnect_aware_handler@U?$await_adapter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@impl@winrt@@AEAAXXZ @ 0x18012F75C
 * Callers:
 *     ??1?$disconnect_aware_handler@U?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@@impl@winrt@@QEAA@XZ @ 0x18012E048 (--1-$disconnect_aware_handler@U-$await_adapter@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@.c)
 *     ?Invoke@?$delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@U?$disconnect_aware_handler@U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@@impl@4@@impl@winrt@@UEAAHPEAXH@Z @ 0x180130460 (-Invoke@-$delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@U-$disconnect_aware_ha.c)
 *     ??1?$disconnect_aware_handler@U?$await_adapter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@impl@winrt@@QEAA@XZ @ 0x18060AE68 (--1-$disconnect_aware_handler@U-$await_adapter@U-$IAsyncOperation@UStorageFile@Storage@Windows@w.c)
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@U?$await_adapter@U?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@impl@4@@impl@winrt@@UEAAHPEAXH@Z @ 0x18060DED0 (-Invoke@-$delegate@U-$AsyncOperationCompletedHandler@UImageProperties@FileProperties@Storage@Win.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::disconnect_aware_handler<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>>>::Complete(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // r8

  v2 = *(_QWORD *)(a1 + 16);
  result = *(unsigned __int8 *)(v2 + 24);
  *(_BYTE *)(v2 + 24) = 0;
  if ( (_BYTE)result )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 24);
    v5 = *(_QWORD *)(a1 + 16) + 20LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    return winrt::impl::resume_apartment(a1, v4, v5);
  }
  return result;
}
