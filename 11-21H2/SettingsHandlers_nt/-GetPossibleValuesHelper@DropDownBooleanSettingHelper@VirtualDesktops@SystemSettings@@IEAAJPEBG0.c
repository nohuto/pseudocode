/*
 * XREFs of ?GetPossibleValuesHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1801984EC
 * Callers:
 *     ?GetPossibleValues@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801984B0 (-GetPossibleValues@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801984D0 (-GetPossibleValues@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18002A324 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180044720 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800994EC (-AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV-$AgileObservableVector@PEAUIInspecta.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetPossibleValuesHelper(
        SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper *this,
        SystemSettings::DataModel *a2,
        SystemSettings::DataModel *a3,
        struct IInspectable **a4)
{
  int ResourceStringById; // ebx
  void *v8; // rax
  unsigned __int16 **v9; // r8
  __int64 v10; // rax
  unsigned int v11; // r8d
  void *v12; // rdi
  unsigned __int16 **v13; // r8
  unsigned int v14; // r8d
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+28h] [rbp-18h]
  __int64 v18; // [rsp+30h] [rbp-10h]
  volatile signed __int64 *v19; // [rsp+60h] [rbp+20h]

  v19 = 0LL;
  ResourceStringById = 0;
  v8 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8
    && (v10 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v8)) != 0 )
  {
    v19 = (volatile signed __int64 *)v10;
  }
  else
  {
    ResourceStringById = -2147024882;
  }
  if ( ResourceStringById < 0 )
  {
LABEL_17:
    *a4 = 0LL;
    goto LABEL_18;
  }
  pv = 0LL;
  v17 = -1LL;
  v18 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(a2, (unsigned __int16 **)&pv, v9);
  if ( ResourceStringById < 0 )
    goto LABEL_13;
  v12 = pv;
  ResourceStringById = SystemSettings::DataModel::AppendStringToVector((const WCHAR *)pv, (__int64)v19, v11);
  if ( ResourceStringById < 0 )
    goto LABEL_14;
  if ( v12 )
  {
    CoTaskMemFree(v12);
    pv = 0LL;
  }
  v17 = -1LL;
  v18 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(a3, (unsigned __int16 **)&pv, v13);
  if ( ResourceStringById < 0 )
  {
LABEL_13:
    v12 = pv;
  }
  else
  {
    v12 = pv;
    ResourceStringById = SystemSettings::DataModel::AppendStringToVector((const WCHAR *)pv, (__int64)v19, v14);
    if ( ResourceStringById >= 0 )
      ResourceStringById = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                             (__int64)v19,
                             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                             a4);
  }
LABEL_14:
  if ( v12 )
    CoTaskMemFree(v12);
  if ( ResourceStringById < 0 )
    goto LABEL_17;
LABEL_18:
  if ( v19 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v19);
  return (unsigned int)ResourceStringById;
}
