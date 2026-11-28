/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIPropertyValueProvider@Storage@Internal@Windows@@UISetCustomPropertyProvider@567@UINotifyPropertyChanged@Data@Xaml@UI@7@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1804526A4
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop@Xaml@UI@Windows@@UIBindableObservableVector@5678@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop@Xaml@UI@Windows@@UIBindableObservableVector@5678@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@123@PEAKPEAPEAU_GUID@@@Z @ 0x18044DAF8 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,IObjectWithItemCollection,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>::FillArrayWithIid(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(GUID *)(a3 + 16LL * *a2) = GUID_77d5c21a_a519_423c_a2df_2e673f4114c7;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 1)) = GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 2)) = GUID_cf75d69c_f2f4_486b_b302_bb4c09baebfa;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 3)) = GUID_87b4795a_1309_4663_9a24_16ef3361a9d8;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 4)) = GUID_429aa82e_db57_4a43_a773_6c6fb956ac93;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 5)) = GUID_ab481469_2d98_42d2_9ddf_9161e8bd44b1;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 6)) = GUID_9715007e_ea54_470a_aa65_c31cadde5c75;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 7)) = GUID_19bb3ad7_c0f3_42cc_ae21_c7b976fb3bea;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 8)) = GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 9)) = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  result = (unsigned int)(v3 + 10);
  *a2 = result;
  return result;
}
