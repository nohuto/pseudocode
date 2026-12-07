/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z
 * Callers:
 *     ?Append@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@@Z
 *     ?GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?InsertAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z
 * Callees:
 *     ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     memmove_s_0
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        HSTRING a3,
        char a4)
{
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // r8
  unsigned int v11; // edx
  unsigned int v12; // eax
  RTL_SRWLOCK *v13; // rcx
  HRESULT v15; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  RTL_SRWLOCK *v17; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-28h] BYREF
  _DWORD *v19; // [rsp+50h] [rbp-20h]
  _BYTE v20[24]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING v21; // [rsp+A0h] [rbp+30h] BYREF

  v21 = a3;
  v15 = 0;
  v19 = 0LL;
  v18 = -2147483627;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &string,
    &v21,
    &v15);
  v7 = v15;
  if ( v15 >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write(&v17, (_DWORD *)(a1 + 120), &v15);
    v7 = v15;
    if ( v15 >= 0 )
    {
      if ( a4 )
      {
        a2 = *(_DWORD *)(a1 + 88);
      }
      if ( a2 <= *(_DWORD *)(a1 + 88) )
      {
        if ( *(_DWORD *)(a1 + 88) >= 0x7FFFFFFFu )
        {
          v7 = -2147024882;
        }
        v15 = v7;
        if ( v7 >= 0 )
        {
          v8 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
                 (__int64)v20,
                 *(_DWORD *)(a1 + 168),
                 (_DWORD *)(a1 + 172));
          XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v18, v8);
          v15 = XWinRT::detail::ReentrancyGuard<1>::hr(&v18);
          v7 = v15;
          if ( v15 >= 0 )
          {
            v9 = *(unsigned int *)(a1 + 92);
            if ( *(_DWORD *)(a1 + 88) + 1 > (unsigned int)v9 )
            {
              v10 = (unsigned int)v9 >> 1;
              v11 = 1;
              if ( (int)v9 + 1 <= (unsigned int)(v10 + v9) )
              {
                v11 = (unsigned int)v9 >> 1;
              }
              v7 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ResizeStorage(
                     a1,
                     (unsigned int)v9 + v11,
                     v10,
                     v9);
              v15 = v7;
            }
            if ( v7 >= 0 )
            {
              v12 = *(_DWORD *)(a1 + 88);
              if ( a2 < v12
                && memmove_s_0(
                     (void *const)(*(_QWORD *)(a1 + 104) + 8LL * (a2 + 1)),
                     8LL * (*(_DWORD *)(a1 + 92) - a2 - 1),
                     (const void *const)(*(_QWORD *)(a1 + 104) + 8LL * a2),
                     8LL * (v12 - a2)) )
              {
                v7 = -2147418113;
                RoOriginateError(2147549183LL, 0LL);
                v15 = -2147418113;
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
        v15 = -2147483637;
      }
    }
    if ( v17 )
    {
      v13 = v17 + 1;
      if ( LODWORD(v17->Ptr) == 1 )
      {
        LODWORD(v13->Ptr) += 0x10000000;
      }
      else
      {
        ReleaseSRWLockExclusive(v13);
      }
      v17 = 0LL;
    }
    if ( v7 >= 0 )
    {
      v7 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
             (__int64)&v18,
             a1 + 144,
             (a1 + 16) & -(__int64)(a1 != 0),
             1,
             a2);
      v15 = v7;
    }
  }
  WindowsDeleteString(string);
  string = 0LL;
  if ( v19 )
  {
    *v19 = 0;
  }
  return (unsigned int)v7;
}
