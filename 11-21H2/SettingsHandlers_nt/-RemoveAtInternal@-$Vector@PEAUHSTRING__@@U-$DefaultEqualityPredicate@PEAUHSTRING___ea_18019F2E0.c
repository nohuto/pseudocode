/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18019F2E0
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x18019F2C0 (-RemoveAt@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_18019F2C0.c)
 *     ?RemoveAtEnd@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18019F2D0 (-RemoveAtEnd@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@In_ea_18019F2D0.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x18000FE8A (_invalid_parameter_noinfo.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18019EFF0 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x18019F6C0 (-ResizeStorage@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@_ea_18019F6C0.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  _DWORD *v3; // r15
  _DWORD *v4; // rbx
  HSTRING v5; // rdi
  bool v6; // zf
  RTL_SRWLOCK *v7; // r14
  int v8; // esi
  unsigned int v12; // eax
  int v13; // ecx
  __int64 v14; // rdx
  size_t v15; // r8
  void *v16; // rcx
  unsigned int v17; // r9d
  unsigned int v18; // r8d
  unsigned int v20; // [rsp+20h] [rbp-48h]
  int v21; // [rsp+30h] [rbp-38h] BYREF
  _DWORD *v22; // [rsp+38h] [rbp-30h]

  v3 = 0LL;
  v4 = (_DWORD *)(a1 + 120);
  v5 = 0LL;
  v22 = 0LL;
  v6 = *(_DWORD *)(a1 + 120) == 1;
  v7 = (RTL_SRWLOCK *)(a1 + 128);
  v8 = -2147483627;
  v21 = -2147483627;
  if ( v6 )
  {
    if ( !LODWORD(v7->Ptr) )
      LODWORD(v7->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
  }
  v12 = *(_DWORD *)(a1 + 88);
  if ( a3 )
    a2 = v12 - 1;
  if ( a2 >= v12 )
  {
    v8 = -2147483637;
LABEL_9:
    RoOriginateError((unsigned int)v8, 0LL);
    goto LABEL_24;
  }
  if ( !*(_DWORD *)(a1 + 172) )
  {
    v8 = 0;
    if ( *(int *)(a1 + 168) > 0 )
    {
      v3 = (_DWORD *)(a1 + 172);
      *(_DWORD *)(a1 + 172) = 1;
    }
  }
  v22 = v3;
  v21 = v8;
  if ( v8 < 0 )
    goto LABEL_9;
  v5 = *(HSTRING *)(*(_QWORD *)(a1 + 104) + 8LL * a2);
  WindowsDeleteString(0LL);
  v13 = *(_DWORD *)(a1 + 88);
  if ( a2 < v13 - 1 )
  {
    v14 = *(_QWORD *)(a1 + 104);
    v15 = 8LL * (v13 - a2 - 1);
    v16 = (void *)(v14 + 8LL * a2);
    if ( v15 )
    {
      if ( !v16 || !(v14 + 8LL * (a2 + 1)) )
      {
        *(_DWORD *)_o__errno(v16, v14) = 22;
        invalid_parameter_noinfo();
        v8 = -2147418113;
        goto LABEL_9;
      }
      memmove_0(v16, (const void *)(v14 + 8LL * (a2 + 1)), v15);
    }
  }
  v17 = *(_DWORD *)(a1 + 92);
  ++*(_DWORD *)(a1 + 136);
  if ( --*(_DWORD *)(a1 + 88) < v17 / 3 )
  {
    v18 = 1;
    if ( v17 - 1 >= v17 - v17 / 3 )
      v18 = v17 / 3;
    v8 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ResizeStorage(
           a1,
           v17 - v18);
  }
LABEL_24:
  if ( v4 )
  {
    if ( *v4 == 1 )
      LODWORD(v7->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v7);
  }
  WindowsDeleteString(v5);
  if ( v8 >= 0 )
  {
    v20 = a2;
    v8 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v21,
           (RTL_SRWLOCK *)(a1 + 144),
           a1 + 16,
           2,
           v20);
  }
  if ( v3 )
    *v3 = 0;
  return (unsigned int)v8;
}
