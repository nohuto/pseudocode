/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z @ 0x18019F4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18019EFF0 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        HSTRING *a3)
{
  _DWORD *v3; // r15
  unsigned int v4; // r13d
  HSTRING *v7; // r12
  int v8; // edi
  __int64 v9; // rsi
  _DWORD *v10; // r14
  unsigned int v11; // eax
  HSTRING *v12; // rax
  HSTRING *v13; // rbx
  int v15; // [rsp+30h] [rbp-38h] BYREF
  _DWORD *v16; // [rsp+38h] [rbp-30h]

  v3 = 0LL;
  v4 = a2;
  v15 = -2147483627;
  v16 = 0LL;
  if ( a2 )
  {
    v7 = (HSTRING *)malloc(8LL * a2);
    if ( !v7 )
      return (unsigned int)-2147024882;
    v9 = 0LL;
    while ( 1 )
    {
      v8 = WindowsDuplicateString(*a3, &v7[v9]);
      if ( v8 < 0 )
        break;
      v9 = (unsigned int)(v9 + 1);
      ++a3;
      if ( (unsigned int)v9 >= v4 )
        goto LABEL_9;
    }
  }
  else
  {
    v9 = 0LL;
    v7 = 0LL;
    v4 = 0;
LABEL_9:
    v10 = (_DWORD *)(a1 + 128);
    if ( *(_DWORD *)(a1 + 120) == 1 )
    {
      if ( !*v10 )
        *v10 = -268435456;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
    }
    v8 = -2147483627;
    if ( !*(_DWORD *)(a1 + 172) )
    {
      v8 = 0;
      if ( *(int *)(a1 + 168) > 0 )
      {
        v3 = (_DWORD *)(a1 + 172);
        *(_DWORD *)(a1 + 172) = 1;
      }
    }
    v16 = v3;
    v15 = v8;
    if ( v8 >= 0 )
    {
      v11 = *(_DWORD *)(a1 + 88);
      *(_DWORD *)(a1 + 96) = 0;
      ++*(_DWORD *)(a1 + 136);
      *(_DWORD *)(a1 + 88) = v9;
      v9 = v11;
      v12 = *(HSTRING **)(a1 + 104);
      *(_QWORD *)(a1 + 104) = v7;
      v7 = v12;
      *(_DWORD *)(a1 + 92) = v4;
    }
    else
    {
      RoOriginateError((unsigned int)v8, 0LL);
    }
    if ( a1 != -120 )
    {
      if ( *(_DWORD *)(a1 + 120) == 1 )
        *v10 += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 128));
    }
  }
  if ( v7 )
  {
    if ( (_DWORD)v9 )
    {
      v13 = v7;
      do
      {
        WindowsDeleteString(*v13);
        *v13++ = 0LL;
        --v9;
      }
      while ( v9 );
    }
    free(v7);
  }
  if ( v8 >= 0 )
    v8 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v15,
           (RTL_SRWLOCK *)(a1 + 144),
           (a1 + 16) & -(__int64)(a1 != 0),
           0,
           0);
  if ( v3 )
    *v3 = 0;
  return (unsigned int)v8;
}
