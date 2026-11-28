/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800468A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Construct@UISettingItem@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@1@PEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180025ED8 (--$Construct@UISettingItem@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$G.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV?$GitStorageType@UIInspectable@@@detail@1@@Z @ 0x180026418 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV-$GitStorageType@UIInspectable.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@345@W4CollectionChange@345@I@Z @ 0x18004534C (-RaiseEvent@-$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@Internal@Colle.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  __int64 *v3; // rdi
  _DWORD *v6; // r12
  __m128i *v7; // rax
  __m128i *v8; // rbx
  int v9; // edi
  __int64 v10; // rsi
  __m128i *v11; // r13
  _DWORD *v12; // r15
  unsigned int v13; // eax
  __m128i *v14; // rax
  __int64 v15; // rbx
  _DWORD *v17; // [rsp+38h] [rbp-18h]
  int v18; // [rsp+40h] [rbp-10h] BYREF
  _DWORD *v19; // [rsp+48h] [rbp-8h]
  unsigned int v20; // [rsp+98h] [rbp+48h]
  __int64 *v21; // [rsp+A0h] [rbp+50h]
  int v22; // [rsp+A8h] [rbp+58h]

  v21 = a3;
  v20 = a2;
  v3 = a3;
  v18 = -2147483627;
  v6 = 0LL;
  v19 = 0LL;
  v22 = 0;
  if ( a2 )
  {
    v7 = (__m128i *)malloc(16LL * a2);
    v8 = v7;
    if ( !v7 )
    {
      v9 = -2147024882;
      goto LABEL_33;
    }
    v10 = 0LL;
    v11 = v7;
    while ( 1 )
    {
      v9 = XWinRT::InterfaceLifetimeTraits::Construct<SystemSettings::DataModel::ISettingItem>(
             (__int64)v11[(unsigned int)v10].m128i_i64,
             *v3);
      if ( v9 < 0 )
        break;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v8, 8)) )
        ++v22;
      v10 = (unsigned int)(v10 + 1);
      v3 = ++v21;
      ++v8;
      if ( (unsigned int)v10 >= a2 )
        goto LABEL_11;
    }
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
    v20 = 0;
LABEL_11:
    v12 = (_DWORD *)(a1 + 128);
    if ( *(_DWORD *)(a1 + 120) == 1 )
    {
      if ( !*v12 )
        *v12 = -268435456;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
    }
    v17 = 0LL;
    if ( *(_DWORD *)(a1 + 172) )
    {
      v9 = -2147483627;
    }
    else
    {
      v9 = 0;
      if ( *(int *)(a1 + 168) > 0 )
      {
        v17 = (_DWORD *)(a1 + 172);
        *(_DWORD *)(a1 + 172) = 1;
      }
    }
    v6 = v17;
    v19 = v17;
    v18 = v9;
    if ( v9 >= 0 )
    {
      v13 = *(_DWORD *)(a1 + 88);
      *(_DWORD *)(a1 + 88) = v10;
      v10 = v13;
      *(_DWORD *)(a1 + 92) = v20;
      *(_DWORD *)(a1 + 96) = v22;
      v14 = *(__m128i **)(a1 + 104);
      *(_QWORD *)(a1 + 104) = v11;
      v11 = v14;
      ++*(_DWORD *)(a1 + 136);
    }
    else
    {
      RoOriginateError((unsigned int)v9, 0LL);
    }
    if ( a1 != -120 )
    {
      if ( *(_DWORD *)(a1 + 120) == 1 )
        *v12 += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 128));
    }
  }
  if ( v11 )
  {
    if ( (_DWORD)v10 )
    {
      v15 = (__int64)v11;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(v15);
        v15 += 16LL;
        --v10;
      }
      while ( v10 );
    }
    free(v11);
  }
  if ( v9 >= 0 )
    v9 = Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>::RaiseEvent(
           (__int64)&v18,
           (RTL_SRWLOCK *)(a1 + 144),
           (a1 + 16) & -(__int64)(a1 != 0),
           0,
           0);
LABEL_33:
  if ( v6 )
    *v6 = 0;
  return (unsigned int)v9;
}
