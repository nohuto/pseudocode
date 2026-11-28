/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z @ 0x1801D5A60
 * Callers:
 *     ?Append@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x1801D3010 (-Append@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Interna_ea_1801D3010.c)
 *     ?GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801D48C0 (-GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801D4A00 (-GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801D4B40 (-GetPossibleValues@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?InsertAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z @ 0x1801D5A50 (-InsertAt@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801D5A50.c)
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180031C84 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180035F5C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18004D1A0 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x180050CC0 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     memmove_s_0 @ 0x180051870 (memmove_s_0.c)
 *     ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z @ 0x1800A1708 (--$-0PEAUHSTRING__@@@-$AutoValue@PEAUHSTRING__@@U-$DefaultLifetimeTraits@PEAUHSTRING__@@@Interna.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x1801D6710 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x1801D6E9C (-ResizeStorage@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@_ea_1801D6E9C.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        HSTRING a3,
        char a4)
{
  int v7; // ebx
  __int64 v8; // rax
  unsigned int v9; // r9d
  int v10; // edx
  unsigned int v11; // eax
  RTL_SRWLOCK *v12; // rcx
  HRESULT v14; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  RTL_SRWLOCK *v16; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-28h] BYREF
  _DWORD *v18; // [rsp+50h] [rbp-20h]
  _BYTE v19[24]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING v20; // [rsp+A0h] [rbp+30h] BYREF

  v20 = a3;
  v14 = 0;
  v18 = 0LL;
  v17 = -2147483627;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &string,
    &v20,
    &v14);
  v7 = v14;
  if ( v14 >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write(&v16, (_DWORD *)(a1 + 120), &v14);
    v7 = v14;
    if ( v14 >= 0 )
    {
      if ( a4 )
        a2 = *(_DWORD *)(a1 + 88);
      if ( a2 <= *(_DWORD *)(a1 + 88) )
      {
        if ( *(_DWORD *)(a1 + 88) >= 0x7FFFFFFFu )
          v7 = -2147024882;
        v14 = v7;
        if ( v7 >= 0 )
        {
          v8 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
                 (__int64)v19,
                 *(_DWORD *)(a1 + 168),
                 (_DWORD *)(a1 + 172));
          XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v17, v8);
          v14 = XWinRT::detail::ReentrancyGuard<1>::hr(&v17);
          v7 = v14;
          if ( v14 >= 0 )
          {
            v9 = *(_DWORD *)(a1 + 92);
            if ( *(_DWORD *)(a1 + 88) + 1 > v9 )
            {
              v10 = 1;
              if ( v9 + 1 <= (v9 >> 1) + v9 )
                v10 = v9 >> 1;
              v7 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ResizeStorage(
                     a1,
                     v9 + v10);
              v14 = v7;
            }
            if ( v7 >= 0 )
            {
              v11 = *(_DWORD *)(a1 + 88);
              if ( a2 < v11
                && memmove_s_0(
                     (void *const)(*(_QWORD *)(a1 + 104) + 8LL * (a2 + 1)),
                     8LL * (*(_DWORD *)(a1 + 92) - a2 - 1),
                     (const void *const)(*(_QWORD *)(a1 + 104) + 8LL * a2),
                     8LL * (v11 - a2)) )
              {
                v7 = -2147418113;
                RoOriginateError(2147549183LL, 0LL);
                v14 = -2147418113;
              }
              if ( v7 >= 0 )
              {
                *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL * a2) = string;
                string = 0LL;
                ++*(_DWORD *)(a1 + 88);
                ++*(_DWORD *)(a1 + 136);
              }
            }
          }
        }
      }
      else
      {
        v7 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
        v14 = -2147483637;
      }
    }
    if ( v16 )
    {
      v12 = v16 + 1;
      if ( LODWORD(v16->Ptr) == 1 )
        LODWORD(v12->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v12);
      v16 = 0LL;
    }
    if ( v7 >= 0 )
    {
      v7 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
             (unsigned int)&v17,
             (int)a1 + 144,
             a1 != 0 ? a1 + 16 : 0,
             1,
             a2);
      v14 = v7;
    }
  }
  WindowsDeleteString(string);
  string = 0LL;
  if ( v18 )
    *v18 = 0;
  return (unsigned int)v7;
}
