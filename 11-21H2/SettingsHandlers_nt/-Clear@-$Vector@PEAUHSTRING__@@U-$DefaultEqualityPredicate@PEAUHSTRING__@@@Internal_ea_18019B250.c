/*
 * XREFs of ?Clear@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18019B250
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@CAXPEAPEAUHSTRING__@@I@Z @ 0x180159F60 (-_Free@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18019EFF0 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::Clear(
        __int64 a1)
{
  _DWORD *v1; // rbx
  bool v2; // r13
  RTL_SRWLOCK *v3; // rsi
  unsigned int v4; // r12d
  _DWORD *v6; // r14
  int v7; // ebp
  HSTRING *v8; // rax
  unsigned int v9; // r15d
  int v11; // [rsp+30h] [rbp-38h] BYREF
  _DWORD *v12; // [rsp+38h] [rbp-30h]
  HSTRING *Block; // [rsp+70h] [rbp+8h]

  Block = 0LL;
  v1 = (_DWORD *)(a1 + 120);
  v2 = 0;
  v3 = (RTL_SRWLOCK *)(a1 + 128);
  v4 = 0;
  if ( *(_DWORD *)(a1 + 120) == 1 )
  {
    if ( !LODWORD(v3->Ptr) )
      LODWORD(v3->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
  }
  v6 = 0LL;
  v7 = -2147483627;
  if ( !*(_DWORD *)(a1 + 172) )
  {
    v7 = 0;
    if ( *(int *)(a1 + 168) > 0 )
    {
      v6 = (_DWORD *)(a1 + 172);
      *(_DWORD *)(a1 + 172) = 1;
    }
  }
  v12 = v6;
  v11 = v7;
  if ( v7 >= 0 )
  {
    v4 = *(_DWORD *)(a1 + 88);
    v8 = *(HSTRING **)(a1 + 104);
    *(_DWORD *)(a1 + 88) = 0;
    *(_QWORD *)(a1 + 104) = 0LL;
    *(_DWORD *)(a1 + 92) = 0;
    *(_DWORD *)(a1 + 96) = 0;
    ++*(_DWORD *)(a1 + 136);
    Block = v8;
    v2 = v4 != 0;
  }
  else
  {
    RoOriginateError((unsigned int)v7, 0LL);
  }
  v9 = v7;
  if ( v1 )
  {
    if ( *v1 == 1 )
      LODWORD(v3->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v3);
  }
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::_Free(
    Block,
    v4);
  if ( v7 >= 0 && v2 )
    v9 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (unsigned int)&v11,
           (int)a1 + 144,
           (int)a1 + 16,
           0,
           0);
  if ( v6 )
    *v6 = 0;
  return v9;
}
