/*
 * XREFs of ?Invoke@?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAVCloudStoreDataChangedEventArgs@2345@@Foundation@Windows@@V_lambda_9d33750b484e10c5dab747da2e6dd32f_@@$0?0PEAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PEAUICloudStoreDataChangedEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataWatcher@2345@@Internal@Foundation@Windows@@U?$AggregateType@PEAVCloudStoreDataChangedEventArgs@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@234@@Foundation@Windows@@EAAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PEAUICloudStoreDataChangedEventArgs@5673@@Z@Details@WRL@Microsoft@@UEAAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@789Windows@@@Z @ 0x180282490
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x180126908 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     ??R_lambda_9d33750b484e10c5dab747da2e6dd32f_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@Z @ 0x18028096C (--R_lambda_9d33750b484e10c5dab747da2e6dd32f_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Inte.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *>,Windows::Foundation::Internal::AggregateType<Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *>>::*)(Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>,_lambda_9d33750b484e10c5dab747da2e6dd32f_,-1,Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *>::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = _lambda_9d33750b484e10c5dab747da2e6dd32f_::operator()(a1 + 16, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
