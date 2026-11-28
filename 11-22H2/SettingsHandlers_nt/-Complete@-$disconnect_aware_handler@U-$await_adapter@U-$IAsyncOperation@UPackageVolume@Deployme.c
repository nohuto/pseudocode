/*
 * XREFs of ?Complete@?$disconnect_aware_handler@U?$await_adapter@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@impl@winrt@@AEAAXXZ @ 0x1801429CC
 * Callers:
 *     ??1?$disconnect_aware_handler@U?$await_adapter@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@@impl@winrt@@QEAA@XZ @ 0x18013F2F0 (--1-$disconnect_aware_handler@U-$await_adapter@U-$IAsyncOperationWithProgress@UDeploymentResult@.c)
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@U?$await_adapter@U?$IAsyncOperation@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@@impl@4@@impl@winrt@@UEAAHPEAXH@Z @ 0x18014AE80 (-Invoke@-$delegate@U-$AsyncOperationCompletedHandler@UWidgetInstance@Widgets@Shell@UI@WindowsUdk.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::disconnect_aware_handler<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>>>::Complete(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx
  __int64 v3; // r8

  result = *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 24LL);
  *(_BYTE *)(*(_QWORD *)(a1 + 16) + 24LL) = 0;
  if ( (_BYTE)result )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 24);
    v3 = *(_QWORD *)(a1 + 16) + 20LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    return winrt::impl::resume_apartment(a1, v2, v3);
  }
  return result;
}
