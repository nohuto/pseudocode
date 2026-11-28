/*
 * XREFs of ?Clear@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180032930
 * Callers:
 *     ?GetPossibleValues@CShareHistoryCountSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800AA1C0 (-GetPossibleValues@CShareHistoryCountSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@.c)
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUIInspectable@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIInspectable@@@345@W4CollectionChange@345@I@Z @ 0x180045254 (-RaiseEvent@-$VectorOptions@PEAUIInspectable@@$00$00$0A@@Internal@Collections@Foundation@Windows.c)
 *     ?_Free@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@CAXPEAV?$GitStorageType@UIInspectable@@@detail@XWinRT@@I@Z @ 0x18004ABF0 (-_Free@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSe.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Clear(
        __int64 a1)
{
  bool v2; // r12
  void *v3; // r13
  RTL_SRWLOCK *v4; // rsi
  int v5; // ebx
  int v6; // r15d
  _DWORD *v8; // [rsp+38h] [rbp-18h]
  int v9; // [rsp+40h] [rbp-10h] BYREF
  _DWORD *v10; // [rsp+48h] [rbp-8h]
  _DWORD *v11; // [rsp+90h] [rbp+40h]

  v2 = 0;
  v9 = -2147483627;
  v10 = 0LL;
  v3 = 0LL;
  v11 = (_DWORD *)(a1 + 120);
  v4 = (RTL_SRWLOCK *)(a1 + 128);
  if ( *(_DWORD *)(a1 + 120) == 1 )
  {
    if ( !LODWORD(v4->Ptr) )
      LODWORD(v4->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
  }
  v8 = 0LL;
  if ( *(_DWORD *)(a1 + 172) )
  {
    v5 = -2147483627;
  }
  else
  {
    v5 = 0;
    if ( *(int *)(a1 + 168) > 0 )
    {
      v8 = (_DWORD *)(a1 + 172);
      *(_DWORD *)(a1 + 172) = 1;
    }
  }
  v10 = v8;
  v9 = v5;
  if ( v5 >= 0 )
  {
    v6 = *(_DWORD *)(a1 + 88);
    v3 = *(void **)(a1 + 104);
    *(_QWORD *)(a1 + 88) = 0LL;
    *(_DWORD *)(a1 + 96) = 0;
    ++*(_DWORD *)(a1 + 136);
    *(_QWORD *)(a1 + 104) = 0LL;
    v2 = v6 != 0;
  }
  else
  {
    RoOriginateError((unsigned int)v5, 0LL);
  }
  if ( v11 )
  {
    if ( *v11 == 1 )
      LODWORD(v4->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v4);
  }
  Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::_Free(v3);
  if ( v5 >= 0 && v2 )
    v5 = Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>::RaiseEvent(
           (unsigned int)&v9,
           (int)a1 + 144,
           (int)a1 + 16,
           0,
           0);
  if ( v8 )
    *v8 = 0;
  return (unsigned int)v5;
}
