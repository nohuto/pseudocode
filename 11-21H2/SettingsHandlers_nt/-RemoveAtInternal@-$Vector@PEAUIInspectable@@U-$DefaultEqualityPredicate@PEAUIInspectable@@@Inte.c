/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180045CD0
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x180045C80 (-RemoveAt@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Col.c)
 *     ?RemoveAtEnd@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180045CA0 (-RemoveAtEnd@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x18018AF84 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x18000FE8A (_invalid_parameter_noinfo.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV?$GitStorageType@UIInspectable@@@detail@1@@Z @ 0x180026418 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV-$GitStorageType@UIInspectable.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIInspectable@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIInspectable@@@345@W4CollectionChange@345@I@Z @ 0x180045254 (-RaiseEvent@-$VectorOptions@PEAUIInspectable@@$00$00$0A@@Internal@Collections@Foundation@Windows.c)
 *     ?ResizeStorage@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x180046EF0 (-ResizeStorage@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Interna.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  _DWORD *v6; // r14
  RTL_SRWLOCK *v7; // rsi
  unsigned int v8; // eax
  int v9; // ebx
  __int64 v10; // r12
  __int64 v11; // rcx
  __int128 v12; // xmm6
  int v13; // ecx
  size_t v14; // r8
  __int64 v15; // rcx
  const void *v16; // rdx
  void *v17; // rcx
  unsigned int v18; // r9d
  unsigned int v19; // r8d
  unsigned int v21; // [rsp+20h] [rbp-50h]
  _DWORD *v22; // [rsp+38h] [rbp-38h]
  __int128 v23; // [rsp+40h] [rbp-30h] BYREF
  int v24; // [rsp+50h] [rbp-20h] BYREF
  _DWORD *v25; // [rsp+58h] [rbp-18h]
  _DWORD *v26; // [rsp+A0h] [rbp+30h]

  v24 = -2147483627;
  v6 = 0LL;
  v25 = 0LL;
  *(_QWORD *)&v23 = 0LL;
  BYTE8(v23) = 0;
  v26 = (_DWORD *)(a1 + 120);
  v7 = (RTL_SRWLOCK *)(a1 + 128);
  if ( *(_DWORD *)(a1 + 120) == 1 )
  {
    if ( !LODWORD(v7->Ptr) )
      LODWORD(v7->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
  }
  v8 = *(_DWORD *)(a1 + 88);
  if ( a3 )
    a2 = v8 - 1;
  if ( a2 >= v8 )
  {
    v9 = -2147483637;
LABEL_9:
    RoOriginateError((unsigned int)v9, 0LL);
    goto LABEL_28;
  }
  v22 = 0LL;
  if ( *(_DWORD *)(a1 + 172) )
  {
    v9 = -2147483627;
  }
  else
  {
    v9 = 0;
    if ( *(int *)(a1 + 168) > 0 )
    {
      v22 = (_DWORD *)(a1 + 172);
      *(_DWORD *)(a1 + 172) = 1;
    }
  }
  v6 = v22;
  v25 = v22;
  v24 = v9;
  if ( v9 >= 0 )
  {
    v10 = 16LL * a2;
    v11 = *(_QWORD *)(a1 + 104);
    if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v10 + v11), 8)) )
      --*(_DWORD *)(a1 + 96);
    v12 = *(_OWORD *)(v10 + v11);
    XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>((__int64)&v23);
    v23 = v12;
    v13 = *(_DWORD *)(a1 + 88);
    if ( a2 < v13 - 1 )
    {
      v14 = 16LL * (v13 - a2 - 1);
      v15 = *(_QWORD *)(a1 + 104);
      v16 = (const void *)(v15 + 16LL * (a2 + 1));
      v17 = (void *)(v10 + v15);
      if ( v14 )
      {
        if ( !v17 || !v16 )
        {
          *(_DWORD *)_o__errno(v17, v16) = 22;
          invalid_parameter_noinfo();
          v9 = -2147418113;
          goto LABEL_9;
        }
        memmove_0(v17, v16, v14);
      }
    }
    ++*(_DWORD *)(a1 + 136);
    --*(_DWORD *)(a1 + 88);
    v18 = *(_DWORD *)(a1 + 92);
    if ( *(_DWORD *)(a1 + 88) < v18 / 3 )
    {
      v19 = 1;
      if ( v18 - 1 >= v18 - v18 / 3 )
        v19 = v18 / 3;
      v9 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::ResizeStorage(
             a1,
             v18 - v19);
    }
  }
  else
  {
    RoOriginateError((unsigned int)v9, 0LL);
  }
LABEL_28:
  if ( v26 )
  {
    if ( *v26 == 1 )
      LODWORD(v7->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v7);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>((__int64)&v23);
  if ( v9 >= 0 )
  {
    v21 = a2;
    v9 = Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>::RaiseEvent(
           (__int64)&v24,
           (RTL_SRWLOCK *)(a1 + 144),
           a1 + 16,
           2,
           v21);
  }
  if ( v6 )
    *v6 = 0;
  return (unsigned int)v9;
}
