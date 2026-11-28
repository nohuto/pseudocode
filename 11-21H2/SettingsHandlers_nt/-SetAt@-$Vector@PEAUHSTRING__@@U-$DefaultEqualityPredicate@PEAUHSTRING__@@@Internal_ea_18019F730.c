/*
 * XREFs of ?SetAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z @ 0x18019F730
 * Callers:
 *     <none>
 * Callees:
 *     _invalid_parameter_noinfo @ 0x18000FE8A (_invalid_parameter_noinfo.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18019EFF0 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        HSTRING a3)
{
  __int64 v3; // r12
  _DWORD *v5; // r15
  HSTRING v6; // rdi
  int v7; // esi
  _DWORD *v8; // r14
  __int64 v9; // rdx
  HSTRING *v10; // rcx
  int v12; // [rsp+20h] [rbp-48h]
  int v13; // [rsp+30h] [rbp-38h] BYREF
  _DWORD *v14; // [rsp+38h] [rbp-30h]
  HSTRING string; // [rsp+80h] [rbp+18h] BYREF

  v3 = a2;
  v5 = 0LL;
  v13 = -2147483627;
  v14 = 0LL;
  v6 = 0LL;
  v7 = WindowsDuplicateString(a3, &string);
  if ( v7 < 0 )
  {
    string = 0LL;
    goto LABEL_21;
  }
  v8 = (_DWORD *)(a1 + 128);
  if ( *(_DWORD *)(a1 + 120) == 1 )
  {
    if ( !*v8 )
      *v8 = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
  }
  if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 88) )
  {
    v7 = -2147483637;
LABEL_9:
    RoOriginateError((unsigned int)v7, 0LL);
    goto LABEL_17;
  }
  v9 = *(unsigned int *)(a1 + 168);
  v7 = -2147483627;
  if ( !*(_DWORD *)(a1 + 172) )
  {
    v7 = 0;
    if ( (int)v9 > 0 )
    {
      v5 = (_DWORD *)(a1 + 172);
      *(_DWORD *)(a1 + 172) = 1;
    }
  }
  v14 = v5;
  v13 = v7;
  if ( v7 < 0 )
    goto LABEL_9;
  v10 = (HSTRING *)(*(_QWORD *)(a1 + 104) + 8 * v3);
  if ( !v10 )
  {
    *(_DWORD *)_o__errno(0LL, v9) = 22;
    invalid_parameter_noinfo();
    v7 = -2147418113;
    goto LABEL_9;
  }
  v6 = *v10;
  *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8 * v3) = string;
  string = 0LL;
  ++*(_DWORD *)(a1 + 136);
  WindowsDeleteString(0LL);
LABEL_17:
  if ( a1 != -120 )
  {
    if ( *(_DWORD *)(a1 + 120) == 1 )
      *v8 += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 128));
  }
LABEL_21:
  WindowsDeleteString(string);
  string = 0LL;
  WindowsDeleteString(v6);
  if ( v7 >= 0 )
  {
    v12 = v3;
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v13,
           (RTL_SRWLOCK *)(a1 + 144),
           (a1 + 16) & -(__int64)(a1 != 0),
           3,
           v12);
  }
  if ( v5 )
    *v5 = 0;
  return (unsigned int)v7;
}
