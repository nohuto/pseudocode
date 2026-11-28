/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIAppFilterCallback@DataModel@SystemSettings@@_N@Z @ 0x18020A160
 * Callers:
 *     ?Append@?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIAppFilterCallback@DataModel@SystemSettings@@@Z @ 0x180203260 (-Append@-$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PE.c)
 *     ?InsertAt@?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIAppFilterCallback@DataModel@SystemSettings@@@Z @ 0x18020A130 (-InsertAt@-$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x18000FE8A (_invalid_parameter_noinfo.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x1800A3F48 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x1800A7C70 (-RaiseEvent@-$VectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@$0A@$0A@$0A@@Internal@Collect.c)
 *     ?ResizeStorage@?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x18020CCE4 (-ResizeStorage@-$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUI.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppFilterCallback *>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4)
{
  __int64 v5; // rbx
  _DWORD *v8; // r15
  unsigned int v9; // r14d
  unsigned int v10; // eax
  int v11; // ebp
  unsigned int v12; // r9d
  int v13; // edx
  unsigned int v14; // eax
  size_t v15; // r8
  __int64 v16; // rdx
  void *v17; // rcx
  char v19; // [rsp+70h] [rbp+18h] BYREF

  v5 = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  v8 = (_DWORD *)(a1 + 80);
  if ( *(_DWORD *)(a1 + 72) == 1 )
  {
    if ( !*v8 )
      *v8 = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  }
  v9 = *(_DWORD *)(a1 + 40);
  v10 = v9;
  if ( !a4 )
  {
    v9 = a2;
    if ( a2 > v10 )
    {
      v11 = -2147483637;
LABEL_10:
      RoOriginateError((unsigned int)v11, 0LL);
      goto LABEL_27;
    }
  }
  if ( v10 >= 0x7FFFFFFF )
  {
    v11 = -2147024882;
    goto LABEL_27;
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v19);
  v11 = 0;
  v12 = *(_DWORD *)(a1 + 44);
  if ( *(_DWORD *)(a1 + 40) + 1 <= v12 )
    goto LABEL_17;
  v13 = 1;
  if ( v12 + 1 <= (v12 >> 1) + v12 )
    v13 = v12 >> 1;
  v11 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>::ResizeStorage(
          a1,
          v12 + v13);
  if ( v11 >= 0 )
  {
LABEL_17:
    v14 = *(_DWORD *)(a1 + 40);
    if ( v9 < v14 )
    {
      v15 = 8LL * (v14 - v9);
      v16 = *(_QWORD *)(a1 + 56);
      v17 = (void *)(v16 + 8LL * (v9 + 1));
      if ( v15 )
      {
        if ( !v17 || !(v16 + 8LL * v9) )
        {
          *(_DWORD *)_o__errno(v17, v16) = 22;
LABEL_24:
          invalid_parameter_noinfo();
          v11 = -2147418113;
          goto LABEL_10;
        }
        if ( 8 * (unsigned __int64)(*(_DWORD *)(a1 + 44) - v9 - 1) < v15 )
        {
          *(_DWORD *)_o__errno(v17, v16) = 34;
          goto LABEL_24;
        }
        memmove_0(v17, (const void *)(v16 + 8LL * v9), v15);
      }
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * v9) = v5;
    v5 = 0LL;
    ++*(_DWORD *)(a1 + 40);
    ++*(_DWORD *)(a1 + 88);
  }
LABEL_27:
  if ( a1 != -72 )
  {
    if ( *(_DWORD *)(a1 + 72) == 1 )
      *v8 += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 80));
  }
  if ( v11 >= 0 )
    v11 = Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::IAppInfo *,0,0,0>::RaiseEvent();
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v11;
}
