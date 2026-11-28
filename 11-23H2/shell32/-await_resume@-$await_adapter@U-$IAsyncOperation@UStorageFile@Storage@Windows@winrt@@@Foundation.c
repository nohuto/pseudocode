/*
 * XREFs of ?await_resume@?$await_adapter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1806138AC
 * Callers:
 *     ?await_resume@?$notify_awaiter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ @ 0x180613990 (-await_resume@-$notify_awaiter@U-$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundatio.c)
 * Callees:
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z @ 0x180276C94 (-check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@UStorageFile@Storage@34@@impl@winrt@@QEBA@XZ @ 0x18060C92C (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UStorageFile@Storage.c)
 */

_QWORD *__fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>>::await_resume(
        __int64 a1,
        _QWORD *a2)
{
  signed int v3; // ecx

  v3 = *(_DWORD *)(a1 + 20);
  if ( v3 < 0 )
    winrt::throw_hresult(v3);
  winrt::impl::check_status_canceled((winrt::impl *)*(unsigned int *)(a1 + 16), (enum AsyncStatus)a2);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>,winrt::Windows::Storage::StorageFile>::GetResults(
    *(_QWORD **)(a1 + 8),
    a2);
  return a2;
}
