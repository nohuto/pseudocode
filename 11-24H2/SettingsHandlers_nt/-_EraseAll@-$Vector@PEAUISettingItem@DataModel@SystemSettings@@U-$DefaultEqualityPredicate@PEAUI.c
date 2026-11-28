/*
 * XREFs of ?_EraseAll@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAV?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@PEAI@Z @ 0x180056F20
 * Callers:
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180079A60 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::_EraseAll(
        __int64 a1,
        volatile signed __int32 ***a2,
        _DWORD *a3)
{
  volatile signed __int32 **v3; // rsi
  __int64 v4; // rax
  volatile signed __int32 **v5; // rbx
  __int64 v6; // rbp
  volatile signed __int32 *v7; // rdi

  v3 = *(volatile signed __int32 ***)(a1 + 112);
  v4 = *(unsigned int *)(a1 + 96);
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  ++*(_DWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( a2 )
  {
    *a2 = v3;
    *a3 = v4;
  }
  else if ( v3 )
  {
    if ( (_DWORD)v4 )
    {
      v5 = v3;
      v6 = v4;
      do
      {
        if ( *((_BYTE *)v5 + 8) )
        {
          v7 = *v5;
          if ( _InterlockedExchangeAdd(*v5, 0xFFFFFFFF) == 1 && v7 )
          {
            if ( *((_DWORD *)v7 + 1) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18040DFA8 + 32LL))(qword_18040DFA8);
            operator delete((void *)v7);
          }
        }
        else if ( *v5 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*v5 + 16LL))(*v5);
        }
        *((_BYTE *)v5 + 8) = 0;
        *v5 = 0LL;
        v5 += 2;
        --v6;
      }
      while ( v6 );
    }
    free(v3);
  }
}
