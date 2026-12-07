/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJI@Z
 *     ?RemoveAtEnd@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ
 *     ?ResizeStorage@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  volatile signed __int32 *v6; // r15
  __int8 v7; // r12
  int v8; // ebx
  unsigned int *v9; // rsi
  int *v10; // rax
  __int64 v11; // r9
  __m128i *v12; // rcx
  unsigned int v13; // edx
  unsigned int v14; // r9d
  unsigned int v15; // edx
  __int64 v16; // r8
  RTL_SRWLOCK *v17; // rcx
  unsigned int v19; // [rsp+30h] [rbp-30h] BYREF
  _DWORD *v20; // [rsp+38h] [rbp-28h]
  __m128i v21; // [rsp+40h] [rbp-20h]
  char v22[16]; // [rsp+50h] [rbp-10h] BYREF
  int v23; // [rsp+A0h] [rbp+40h] BYREF
  RTL_SRWLOCK *v24; // [rsp+B8h] [rbp+58h] BYREF

  v23 = 0;
  v20 = 0LL;
  v19 = -2147483627;
  v6 = 0LL;
  v7 = 0;
  XWinRT::SerializingLockPolicy::Write(&v24, (RTL_SRWLOCK *)(a1 + 120), &v23);
  v8 = v23;
  if ( v23 >= 0 )
  {
    v9 = (unsigned int *)(a1 + 88);
    if ( a3 )
    {
      a2 = *v9 - 1;
    }
    if ( a2 >= *v9 )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v23 = -2147483637;
    }
    if ( v8 >= 0 )
    {
      v10 = (int *)XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
                     (__int64)v22,
                     *(_DWORD *)(a1 + 168),
                     (_DWORD *)(a1 + 172));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v19, v10);
      v23 = XWinRT::detail::ReentrancyGuard<1>::hr(&v19);
      v8 = v23;
      if ( v23 >= 0 )
      {
        v11 = *(_QWORD *)(a1 + 104);
        v12 = (__m128i *)(v11 + 16LL * a2);
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v12, 8)) )
        {
          --*(_DWORD *)(a1 + 96);
        }
        v13 = *v9;
        v21 = *v12;
        if ( a2 < v13 - 1
          && memmove_s(v12, 16LL * (v13 - a2 - 1), (const void *const)(v11 + 16LL * (a2 + 1)), 16LL * (v13 - a2 - 1)) )
        {
          v8 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
          v23 = -2147418113;
        }
        if ( v8 >= 0 )
        {
          v14 = *(_DWORD *)(a1 + 92);
          ++*(_DWORD *)(a1 + 136);
          --*v9;
          v15 = v14 / 3;
          if ( *v9 < v14 / 3 )
          {
            v16 = 1LL;
            if ( v14 - 1 >= v14 - v15 )
            {
              v16 = v15;
            }
            v8 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::ResizeStorage(
                   a1,
                   v14 - (unsigned int)v16,
                   v16,
                   v14 - (unsigned int)v16);
            v23 = v8;
          }
        }
        v6 = (volatile signed __int32 *)v21.m128i_i64[0];
        v7 = v21.m128i_i8[8];
      }
    }
  }
  if ( v24 )
  {
    v17 = v24 + 1;
    if ( LODWORD(v24->Ptr) == 1 )
    {
      LODWORD(v17->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v17);
    }
    v24 = 0LL;
  }
  if ( v7 )
  {
    XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v8 >= 0 )
  {
    v8 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           (__int64)&v19,
           a1 + 144,
           (a1 + 16) & -(__int64)(a1 != 0),
           2,
           a2);
    v23 = v8;
  }
  if ( v20 )
  {
    *v20 = 0;
  }
  return (unsigned int)v8;
}
