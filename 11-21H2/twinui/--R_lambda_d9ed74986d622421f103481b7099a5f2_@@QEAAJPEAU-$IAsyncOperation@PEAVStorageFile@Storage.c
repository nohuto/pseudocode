/*
 * XREFs of ??R_lambda_d9ed74986d622421f103481b7099a5f2_@@QEAAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@23ABI@@@Z @ 0x18012CD04
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_d9ed74986d622421f103481b7099a5f2_@@$0?0PEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationCompletedHandler_impl@U?$AggregateType@PEAVStorageFile@Storage@Windows@@PEAUIStorageFile@23@@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@78ABI@@@Z @ 0x18012FC50 (-Invoke@-$DelegateInvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IAsyncOp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIStorageItem@Storage@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIStorageItem@Storage@Windows@@@567@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18012A934 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector@PEAUIS.c)
 *     ??0?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@1234@Upermission@01234@@Z @ 0x18012C3A8 (--0-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageItem@Stora.c)
 *     ?InsertAtInternal@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIStorageItem@Storage@5@_N@Z @ 0x18012F970 (-InsertAtInternal@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUISt.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FBA8 (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@.c)
 */

__int64 __fastcall _lambda_d9ed74986d622421f103481b7099a5f2_::operator()(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(__int64 *, __int64 *); // rbx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, GUID *, __int64 *); // rdi
  void *v9; // rax
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rdi
  __int64 v14[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+50h] [rbp+20h] BYREF
  __int64 v16; // [rsp+58h] [rbp+28h] BYREF
  __int64 v17; // [rsp+68h] [rbp+38h] BYREF

  v2 = *a2;
  v14[0] = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v2 + 64);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14);
  v6 = v5(a2, v14);
  if ( v6 >= 0 )
  {
    v7 = v14[0];
    v17 = 0LL;
    v8 = **(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14[0];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    v6 = v8(v7, &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30, &v17);
    if ( v6 >= 0 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,0>>::InternalRelease(&v16);
      v16 = 0LL;
      v9 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v9
        && (v10 = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>((__int64)v9),
            (v12 = v10) != 0) )
      {
        LOBYTE(v11) = 1;
        v16 = v10;
        v6 = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::InsertAtInternal(
               v10,
               0LL,
               v17,
               v11);
        if ( v6 >= 0 )
        {
          v15 = 0LL;
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v15);
          v6 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::FtmBase>>(
                 v12,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 &v15);
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 72LL))(*a1, v15);
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v15);
        }
      }
      else
      {
        v6 = -2147024882;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,0>>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[1] + 48LL))(a1[1]);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14);
  return (unsigned int)v6;
}
