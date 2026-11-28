/*
 * XREFs of ?First@?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAUIPackageInfo@DataModel@SystemSettings@@@345@@Z @ 0x1802048B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A7E40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$II_ea_1800A7E40.c)
 *     ??0?$SimpleVectorIterator@PEAUIPackageInfo@DataModel@SystemSettings@@V?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@QEAA@PEAV?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@1234@Upermission@01234@@Z @ 0x180202458 (--0-$SimpleVectorIterator@PEAUIPackageInfo@DataModel@SystemSettings@@V-$Vector@PEAUIPackageInfo@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IPackageInfo *>>::First(
        __int64 a1,
        volatile signed __int64 **a2)
{
  _DWORD *v3; // rbx
  void *v4; // rax
  char v5; // r8
  __int64 v6; // rbx
  int v7; // edi
  volatile signed __int64 *v8; // rcx
  volatile signed __int64 *v9; // rbx
  volatile signed __int64 *v11; // [rsp+30h] [rbp+8h]

  *a2 = 0LL;
  v3 = (_DWORD *)(a1 - 16);
  v11 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v6 = Windows::Foundation::Collections::Internal::SimpleVectorIterator<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IPackageInfo *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>,XWinRT::IntVersionTag,0>::SimpleVectorIterator<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IPackageInfo *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>,XWinRT::IntVersionTag,0>(
           (__int64)v4,
           v3,
           v5);
  else
    v6 = 0LL;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_6:
    v8 = 0LL;
    goto LABEL_7;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v6 + 32) + 56LL))(*(_QWORD *)(v6 + 32), v6 + 44);
  if ( v7 < 0 )
    goto LABEL_6;
  v8 = (volatile signed __int64 *)v6;
  v11 = (volatile signed __int64 *)v6;
  v6 = 0LL;
LABEL_7:
  if ( v6 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IPackageInfo *>>::Release((volatile signed __int64 *)v6);
    v8 = v11;
  }
  if ( v7 >= 0 )
  {
    v9 = v8;
    if ( v8 )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v8 + 8))(v8);
      v8 = v11;
    }
    *a2 = v9;
  }
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IPackageInfo *>>::Release(v8);
  return (unsigned int)v7;
}
