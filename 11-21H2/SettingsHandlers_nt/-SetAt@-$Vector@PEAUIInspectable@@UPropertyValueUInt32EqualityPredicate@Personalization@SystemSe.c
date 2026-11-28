/*
 * XREFs of ?SetAt@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIInspectable@@@Z @ 0x180047120
 * Callers:
 *     <none>
 * Callees:
 *     _invalid_parameter_noinfo @ 0x18000FE8A (_invalid_parameter_noinfo.c)
 *     ??$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIInspectable@@@detail@1@PEAUIInspectable@@@Z @ 0x180025D30 (--$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$GitStorageType@UIInspectab.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV?$GitStorageType@UIInspectable@@@detail@1@@Z @ 0x180026418 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV-$GitStorageType@UIInspectable.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIInspectable@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIInspectable@@@345@W4CollectionChange@345@I@Z @ 0x180045254 (-RaiseEvent@-$VectorOptions@PEAUIInspectable@@$00$00$0A@@Internal@Collections@Foundation@Windows.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r13
  _DWORD *v5; // r15
  int v6; // ebx
  _DWORD *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rax
  __m128i *v10; // rcx
  __m128i v11; // xmm6
  int v13; // [rsp+28h] [rbp-39h]
  _DWORD *v14; // [rsp+40h] [rbp-21h]
  __int128 v15; // [rsp+48h] [rbp-19h] BYREF
  __m128i v16; // [rsp+58h] [rbp-9h] BYREF
  int v17; // [rsp+68h] [rbp+7h] BYREF
  _DWORD *v18; // [rsp+70h] [rbp+Fh]

  v3 = a2;
  v17 = -2147483627;
  v5 = 0LL;
  v18 = 0LL;
  v16.m128i_i64[0] = 0LL;
  v16.m128i_i8[8] = 0;
  *(_QWORD *)&v15 = 0LL;
  BYTE8(v15) = 0;
  v6 = XWinRT::InterfaceLifetimeTraits::Construct<IInspectable>((__int64)&v15, a3);
  if ( v6 >= 0 )
  {
    v7 = (_DWORD *)(a1 + 128);
    if ( *(_DWORD *)(a1 + 120) == 1 )
    {
      if ( !*v7 )
        *v7 = -268435456;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
    }
    if ( (unsigned int)v3 < *(_DWORD *)(a1 + 88) )
    {
      v8 = *(unsigned int *)(a1 + 168);
      v14 = 0LL;
      if ( *(_DWORD *)(a1 + 172) )
      {
        v6 = -2147483627;
      }
      else
      {
        v6 = 0;
        if ( (int)v8 > 0 )
        {
          v14 = (_DWORD *)(a1 + 172);
          *(_DWORD *)(a1 + 172) = 1;
        }
      }
      v5 = v14;
      v18 = v14;
      v17 = v6;
      if ( v6 >= 0 )
      {
        v9 = *(_QWORD *)(a1 + 104);
        v10 = (__m128i *)(v9 + 16 * v3);
        if ( v10 )
        {
          v11 = *v10;
          *(_OWORD *)(v9 + 16 * v3) = v15;
          *(_QWORD *)&v15 = 0LL;
          BYTE8(v15) = 0;
          ++*(_DWORD *)(a1 + 136);
          XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>((__int64)&v16);
          v16 = v11;
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(*(_QWORD *)(a1 + 104) + 16 * v3), 8)) )
            ++*(_DWORD *)(a1 + 96);
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v11, 8)) )
            --*(_DWORD *)(a1 + 96);
        }
        else
        {
          *(_DWORD *)_o__errno(0LL, v8) = 22;
          invalid_parameter_noinfo();
          v6 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
        }
      }
      else
      {
        RoOriginateError((unsigned int)v6, 0LL);
      }
    }
    else
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( a1 != -120 )
    {
      if ( *(_DWORD *)(a1 + 120) == 1 )
        *v7 += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 128));
    }
  }
  else
  {
    *(_QWORD *)&v15 = 0LL;
    BYTE8(v15) = 0;
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>((__int64)&v15);
  XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>((__int64)&v16);
  if ( v6 >= 0 )
  {
    v13 = v3;
    v6 = Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>::RaiseEvent(
           (__int64)&v17,
           (RTL_SRWLOCK *)(a1 + 144),
           (a1 + 16) & -(__int64)(a1 != 0),
           3,
           v13);
  }
  if ( v5 )
    *v5 = 0;
  return (unsigned int)v6;
}
