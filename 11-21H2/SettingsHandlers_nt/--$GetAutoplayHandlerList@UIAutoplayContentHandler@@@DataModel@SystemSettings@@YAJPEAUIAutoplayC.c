/*
 * XREFs of ??$GetAutoplayHandlerList@UIAutoplayContentHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayContentHandler@@PEAPEAUIInspectable@@@Z @ 0x18009661C
 * Callers:
 *     ?GetHandlerList@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800977E0 (-GetHandlerList@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18002A324 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180041450 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?GetAutoplayHandlerId@DataModel@SystemSettings@@YAJPEAUIAutoplayHandler@@PEAPEAUIInspectable@@@Z @ 0x180097260 (-GetAutoplayHandlerId@DataModel@SystemSettings@@YAJPEAUIAutoplayHandler@@PEAPEAUIInspectable@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::GetAutoplayHandlerList<IAutoplayContentHandler>(__int64 a1, __int64 *a2)
{
  int v4; // ebx
  void *v5; // rax
  __int64 v6; // rax
  volatile signed __int64 *v7; // rcx
  __int64 v9; // rcx
  SystemSettings::DataModel *v10; // rcx
  unsigned int i; // edi
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, _QWORD, SystemSettings::DataModel **); // r14
  struct IInspectable **v14; // r8
  __int64 v15; // rcx
  SystemSettings::DataModel *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-10h] BYREF
  __int64 v19; // [rsp+68h] [rbp+38h]
  SystemSettings::DataModel *v20; // [rsp+70h] [rbp+40h] BYREF
  __int64 v21; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0LL;
  v19 = 0LL;
  v4 = 0;
  v5 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5
    && (v6 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v5)) != 0 )
  {
    v19 = v6;
  }
  else
  {
    v4 = -2147024882;
    v6 = 0LL;
  }
  if ( v4 < 0 )
  {
    if ( !v6 )
      return (unsigned int)v4;
    v7 = (volatile signed __int64 *)v6;
LABEL_8:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v7);
    return (unsigned int)v4;
  }
  v21 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 128LL))(a1, &v21);
  if ( v4 < 0 )
  {
    v9 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v7 = (volatile signed __int64 *)v19;
    if ( !v19 )
      return (unsigned int)v4;
    goto LABEL_8;
  }
  v10 = 0LL;
  v20 = 0LL;
  for ( i = 0; ; ++i )
  {
    v12 = v21;
    v13 = *(int (__fastcall **)(__int64, _QWORD, SystemSettings::DataModel **))(*(_QWORD *)v21 + 32LL);
    if ( v10 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(SystemSettings::DataModel *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( v13(v12, i, &v20) < 0 )
      break;
    v18 = 0LL;
    if ( SystemSettings::DataModel::GetAutoplayHandlerId(v20, (struct IAutoplayHandler *)&v18, v14) >= 0 )
      Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
        v19,
        0,
        v18,
        1);
    v15 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v10 = v20;
  }
  *a2 = v19;
  v16 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(SystemSettings::DataModel *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return 0LL;
}
