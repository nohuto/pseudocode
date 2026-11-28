/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x1801E1D60
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x1801E1D40 (-RemoveAt@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$.c)
 *     ?RemoveAtEnd@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1801E1D50 (-RemoveAtEnd@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@.c)
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800055C4 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18013097C (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x1801CD96C (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x1801CE4A4 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?ResizeStorage@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x1801D1AE4 (-ResizeStorage@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1801D2EF0 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1801E1C1C (-RaiseEvent@-$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  volatile signed __int32 *v6; // rsi
  __int8 v7; // r15
  int v8; // ebx
  unsigned int v9; // eax
  int *v10; // rax
  __int64 v11; // r9
  __m128i *v12; // r10
  int v13; // edx
  unsigned int v14; // r9d
  unsigned int v15; // r8d
  RTL_SRWLOCK *v16; // rcx
  __m128i v18; // [rsp+30h] [rbp-30h]
  unsigned int v19; // [rsp+40h] [rbp-20h] BYREF
  _DWORD *v20; // [rsp+48h] [rbp-18h]
  _BYTE v21[16]; // [rsp+50h] [rbp-10h] BYREF
  int v22; // [rsp+90h] [rbp+30h] BYREF
  RTL_SRWLOCK *v23; // [rsp+A8h] [rbp+48h] BYREF

  v22 = 0;
  v20 = 0LL;
  v19 = -2147483627;
  v6 = 0LL;
  v7 = 0;
  XWinRT::SerializingLockPolicy::Write(&v23, (RTL_SRWLOCK *)(a1 + 120), &v22);
  v8 = v22;
  if ( v22 >= 0 )
  {
    v9 = *(_DWORD *)(a1 + 88);
    if ( a3 )
      a2 = v9 - 1;
    if ( a2 >= v9 )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v22 = -2147483637;
    }
    if ( v8 >= 0 )
    {
      v10 = (int *)XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
                     (__int64)v21,
                     *(_DWORD *)(a1 + 168),
                     (_DWORD *)(a1 + 172));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v19, v10);
      v22 = XWinRT::detail::ReentrancyGuard<1>::hr(&v19);
      v8 = v22;
      if ( v22 >= 0 )
      {
        v11 = *(_QWORD *)(a1 + 104);
        v12 = (__m128i *)(v11 + 16LL * a2);
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v12, 8)) )
          --*(_DWORD *)(a1 + 96);
        v13 = *(_DWORD *)(a1 + 88);
        v18 = *v12;
        if ( a2 < v13 - 1
          && memmove_s(v12, 16LL * (v13 - a2 - 1), (const void *const)(v11 + 16LL * (a2 + 1)), 16LL * (v13 - a2 - 1)) )
        {
          v8 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
          v22 = -2147418113;
        }
        if ( v8 >= 0 )
        {
          v14 = *(_DWORD *)(a1 + 92);
          ++*(_DWORD *)(a1 + 136);
          if ( --*(_DWORD *)(a1 + 88) < v14 / 3 )
          {
            v15 = 1;
            if ( v14 - 1 >= v14 - v14 / 3 )
              v15 = v14 / 3;
            v8 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::ResizeStorage(
                   a1,
                   v14 - v15);
            v22 = v8;
          }
        }
        v6 = (volatile signed __int32 *)v18.m128i_i64[0];
        v7 = v18.m128i_i8[8];
      }
    }
  }
  if ( v23 )
  {
    v16 = v23 + 1;
    if ( LODWORD(v23->Ptr) == 1 )
      LODWORD(v16->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v16);
    v23 = 0LL;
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
           2u,
           a2);
    v22 = v8;
  }
  if ( v20 )
    *v20 = 0;
  return (unsigned int)v8;
}
