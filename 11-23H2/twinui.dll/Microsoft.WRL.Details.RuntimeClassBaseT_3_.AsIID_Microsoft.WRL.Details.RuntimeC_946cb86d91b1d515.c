/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@567@U?$IIterable@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@567@U?$CloakedIid@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@23@U?$CloakedIid@U?$IIterable@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@567@U?$IIterable@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@567@U?$CloakedIid@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@23@U?$CloakedIid@U?$IIterable@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@V?$FtmBaseEnableIfAgile@$00@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@567@U?$IIterable@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@567@U?$CloakedIid@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@23@U?$CloakedIid@U?$IIterable@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@U?$IVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@678@U?$CloakedIid@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@23@U?$CloakedIid@U?$IIterable@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::CloakedIid<Windows::UI::Xaml::Interop::IBindableObservableVector>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IIterable<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IVector<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IObservableVector<IInspectable *>>,FtmBaseEnableIfAgile<1>>>(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // r10
  int CanCastTo; // ebx

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046, a3, a1)
    && !InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_a31cf301_3808_5bbb_a2cd_5785383a7eda) )
    {
      *v7 = v8;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::CloakedIid<Windows::UI::Xaml::Interop::IBindableObservableVector>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IIterable<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IVector<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IObservableVector<IInspectable *>>,FtmBaseEnableIfAgile<1>>::CanCastTo(
                    v8 + 8,
                    v9);
      if ( CanCastTo < 0 )
      {
        return (unsigned int)CanCastTo;
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)CanCastTo;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
