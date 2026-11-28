/*
 * XREFs of ?GetPossibleValues@CShareHistoryCountSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800AA1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18002A324 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?Clear@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180032930 (-Clear@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collec.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180041450 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180044720 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180053880 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_180053880.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CShareHistoryCountSetting::GetPossibleValues(
        SystemSettings::DataModel::CShareHistoryCountSetting *this,
        struct IInspectable **a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  void *v6; // rax
  __int64 v7; // rax
  unsigned int i; // esi
  unsigned int v9; // r8d
  struct IInspectable *v10; // rcx
  struct IInspectable *v11; // rcx
  LPVOID pv[4]; // [rsp+20h] [rbp-20h] BYREF
  struct IInspectable *v14; // [rsp+60h] [rbp+20h] BYREF

  *a2 = 0LL;
  v4 = *((_QWORD *)this + 30);
  if ( v4 )
  {
    v5 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Clear(v4);
  }
  else
  {
    *((_QWORD *)this + 30) = 0LL;
    v5 = 0;
    v6 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6
      && (v7 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v6)) != 0 )
    {
      *((_QWORD *)this + 30) = v7;
    }
    else
    {
      v5 = -2147024882;
    }
  }
  if ( v5 >= 0 )
  {
    for ( i = *(_DWORD *)(*((_QWORD *)this + 11) + 28LL); i <= *(_DWORD *)(*((_QWORD *)this + 11) + 24LL); ++i )
    {
      v14 = 0LL;
      memset(pv, 0, 24);
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)pv,
             L"%i",
             i);
      if ( v5 >= 0 )
      {
        v10 = v14;
        if ( v14 )
        {
          v14 = 0LL;
          ((void (__fastcall *)(struct IInspectable *))v10->lpVtbl->Release)(v10);
        }
        v5 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], &v14, v9);
        if ( v5 >= 0 )
          v5 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                 *((_QWORD *)this + 30),
                 0,
                 (__int64)v14,
                 1);
      }
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      v11 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v11->lpVtbl->Release)(v11);
      }
      if ( v5 < 0 )
        return (unsigned int)v5;
    }
    return (unsigned int)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                           *((_QWORD *)this + 30),
                           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                           a2);
  }
  return (unsigned int)v5;
}
