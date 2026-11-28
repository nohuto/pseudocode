/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z @ 0x18019D990
 * Callers:
 *     ?Append@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x18019B230 (-Append@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Interna_ea_18019B230.c)
 *     ?GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18019C600 (-GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18019C710 (-GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18019C820 (-GetPossibleValues@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?InsertAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z @ 0x18019D980 (-InsertAt@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_18019D980.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x18000FE8A (_invalid_parameter_noinfo.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18019EFF0 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x18019F6C0 (-ResizeStorage@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@_ea_18019F6C0.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        HSTRING a3,
        char a4)
{
  _DWORD *v6; // r15
  HRESULT v8; // edi
  _DWORD *v9; // r14
  unsigned int v10; // ebp
  unsigned int v11; // eax
  unsigned int v12; // r9d
  int v13; // edx
  unsigned int v14; // eax
  __int64 v15; // rdx
  size_t v16; // r8
  void *v17; // rcx
  int v19; // [rsp+30h] [rbp-38h] BYREF
  _DWORD *v20; // [rsp+38h] [rbp-30h]
  HSTRING string; // [rsp+80h] [rbp+18h] BYREF

  v19 = -2147483627;
  v6 = 0LL;
  v20 = 0LL;
  v8 = WindowsDuplicateString(a3, &string);
  if ( v8 < 0 )
  {
    string = 0LL;
    goto LABEL_37;
  }
  v9 = (_DWORD *)(a1 + 128);
  if ( *(_DWORD *)(a1 + 120) == 1 )
  {
    if ( !*v9 )
      *v9 = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
  }
  v10 = *(_DWORD *)(a1 + 88);
  v11 = v10;
  if ( !a4 )
  {
    v10 = a2;
    if ( a2 > v11 )
    {
      v8 = -2147483637;
      goto LABEL_10;
    }
  }
  if ( v11 >= 0x7FFFFFFF )
  {
    v8 = -2147024882;
    goto LABEL_31;
  }
  v8 = -2147483627;
  if ( !*(_DWORD *)(a1 + 172) )
  {
    v8 = 0;
    if ( *(int *)(a1 + 168) > 0 )
    {
      v6 = (_DWORD *)(a1 + 172);
      *(_DWORD *)(a1 + 172) = 1;
    }
  }
  v20 = v6;
  v19 = v8;
  if ( v8 >= 0 )
  {
    v12 = *(_DWORD *)(a1 + 92);
    if ( *(_DWORD *)(a1 + 88) + 1 > v12 )
    {
      v13 = 1;
      if ( v12 + 1 <= (v12 >> 1) + v12 )
        v13 = v12 >> 1;
      v8 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ResizeStorage(
             a1,
             v12 + v13);
      if ( v8 < 0 )
        goto LABEL_31;
    }
    v14 = *(_DWORD *)(a1 + 88);
    if ( v10 < v14 )
    {
      v15 = *(_QWORD *)(a1 + 104);
      v16 = 8LL * (v14 - v10);
      v17 = (void *)(v15 + 8LL * (v10 + 1));
      if ( v16 )
      {
        if ( !v17 || !(v15 + 8LL * v10) )
        {
          *(_DWORD *)_o__errno(v17, v15) = 22;
LABEL_28:
          invalid_parameter_noinfo();
          v8 = -2147418113;
          goto LABEL_10;
        }
        if ( 8 * (unsigned __int64)(*(_DWORD *)(a1 + 92) - v10 - 1) < v16 )
        {
          *(_DWORD *)_o__errno(v17, v15) = 34;
          goto LABEL_28;
        }
        memmove_0(v17, (const void *)(v15 + 8LL * v10), v16);
      }
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL * v10) = string;
    string = 0LL;
    ++*(_DWORD *)(a1 + 88);
    ++*(_DWORD *)(a1 + 136);
    goto LABEL_31;
  }
LABEL_10:
  RoOriginateError((unsigned int)v8, 0LL);
LABEL_31:
  if ( a1 != -120 )
  {
    if ( *(_DWORD *)(a1 + 120) == 1 )
      *v9 += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 128));
  }
  if ( v8 >= 0 )
    v8 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (unsigned int)&v19,
           (int)a1 + 144,
           (int)a1 + 16,
           1,
           v10);
LABEL_37:
  WindowsDeleteString(string);
  string = 0LL;
  if ( v6 )
    *v6 = 0;
  return (unsigned int)v8;
}
