/*
 * XREFs of ?Invoke@?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@UIUnknown@@@WRL@Microsoft@@V_lambda_47f3beb7bdc43d683d733e6500e05c57_@@$0?0PEAU?$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationCompletedHandler_impl@U?$AggregateType@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@PEAUITabThumbnail@2345@@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAU?$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@W4AsyncStatus@78ABI@@@Z @ 0x1801EF690
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x180126908 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     ??R_lambda_47f3beb7bdc43d683d733e6500e05c57_@@QEAAJPEAU?$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@W4AsyncStatus@23ABI@@@Z @ 0x1801ED184 (--R_lambda_47f3beb7bdc43d683d733e6500e05c57_@@QEAAJPEAU-$IAsyncOperation@PEAVTabThumbnail@Tabs@C.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IAsyncOperationCompletedHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::ComposableShell::Tabs::TabThumbnail *,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *>>::*)(Windows::Foundation::IAsyncOperation<Windows::Internal::ComposableShell::Tabs::TabThumbnail *> *,enum ABI::Windows::Foundation::AsyncStatus)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::ComposableShell::Tabs::TabThumbnail *>,IUnknown>,_lambda_47f3beb7bdc43d683d733e6500e05c57_,-1,Windows::Foundation::IAsyncOperation<Windows::Internal::ComposableShell::Tabs::TabThumbnail *> *,enum ABI::Windows::Foundation::AsyncStatus>::Invoke(
        __int64 a1,
        __int64 *a2,
        int a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = _lambda_47f3beb7bdc43d683d733e6500e05c57_::operator()((CDCompShellTabThumbnail **)(a1 + 40), a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
