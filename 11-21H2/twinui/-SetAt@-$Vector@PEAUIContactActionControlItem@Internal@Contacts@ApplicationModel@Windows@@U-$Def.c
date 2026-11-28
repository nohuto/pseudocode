/*
 * XREFs of ?SetAt@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x1801E24C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800055C4 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18013097C (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x1801CD96C (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x1801CE4A4 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1801D2EF0 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ??$?0PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@PEAJ@Z @ 0x1801DAE00 (--$-0PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@-$AutoValue@V-$G.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1801E1C1C (-RaiseEvent@-$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r13
  volatile signed __int32 *v5; // r14
  __int8 v6; // r15
  int v7; // ebx
  int *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r12
  __int128 v11; // xmm0
  __int64 v12; // rax
  volatile signed __int32 *v13; // rsi
  __int64 v14; // rax
  __m128i v15; // xmm1
  RTL_SRWLOCK *v16; // rcx
  RTL_SRWLOCK *v18; // [rsp+30h] [rbp-49h] BYREF
  __int128 v19; // [rsp+38h] [rbp-41h] BYREF
  __m128i v20; // [rsp+50h] [rbp-29h]
  unsigned int v21; // [rsp+60h] [rbp-19h] BYREF
  _DWORD *v22; // [rsp+68h] [rbp-11h]
  __m128i Destination; // [rsp+70h] [rbp-9h] BYREF
  char v24[80]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v25; // [rsp+F0h] [rbp+77h] BYREF
  int v26; // [rsp+F8h] [rbp+7Fh] BYREF

  v25 = a3;
  v3 = a2;
  v26 = 0;
  v22 = 0LL;
  v21 = -2147483627;
  v5 = 0LL;
  v6 = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>(
    (__int64)&v19,
    &v25,
    &v26);
  v7 = v26;
  if ( v26 < 0 )
  {
    v13 = (volatile signed __int32 *)v19;
  }
  else
  {
    XWinRT::SerializingLockPolicy::Write(&v18, (RTL_SRWLOCK *)(a1 + 120), &v26);
    v7 = v26;
    if ( v26 < 0 )
      goto LABEL_14;
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 88) )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v26 = -2147483637;
    }
    if ( v7 < 0 )
      goto LABEL_14;
    v8 = (int *)XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
                  (__int64)v24,
                  *(_DWORD *)(a1 + 168),
                  (_DWORD *)(a1 + 172));
    XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v21, v8);
    v26 = XWinRT::detail::ReentrancyGuard<1>::hr(&v21);
    v7 = v26;
    if ( v26 < 0 )
      goto LABEL_14;
    v9 = *(_QWORD *)(a1 + 104);
    Destination.m128i_i64[0] = 0LL;
    Destination.m128i_i8[8] = 0;
    v10 = 16 * v3;
    if ( memmove_s(&Destination, 0x10uLL, (const void *const)(16 * v3 + v9), 0x10uLL) )
    {
      v7 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
      v26 = -2147418113;
    }
    if ( v7 < 0 )
    {
LABEL_14:
      v13 = (volatile signed __int32 *)v19;
    }
    else
    {
      v11 = v19;
      v12 = *(_QWORD *)(a1 + 104);
      v13 = 0LL;
      BYTE8(v19) = 0;
      *(_OWORD *)(v10 + v12) = v11;
      v14 = *(_QWORD *)(a1 + 104);
      ++*(_DWORD *)(a1 + 136);
      v15 = Destination;
      v20 = Destination;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v10 + v14), 8)) )
        ++*(_DWORD *)(a1 + 96);
      v6 = v20.m128i_i8[8];
      v5 = (volatile signed __int32 *)v20.m128i_i64[0];
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v15, 8)) )
        --*(_DWORD *)(a1 + 96);
    }
    if ( v18 )
    {
      v16 = v18 + 1;
      if ( LODWORD(v18->Ptr) == 1 )
        LODWORD(v16->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v16);
      v18 = 0LL;
    }
  }
  if ( BYTE8(v19) )
  {
    XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v13);
  }
  else if ( v13 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  BYTE8(v19) = 0;
  *(_QWORD *)&v19 = 0LL;
  if ( v6 )
  {
    XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v7 >= 0 )
  {
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           (__int64)&v21,
           a1 + 144,
           (a1 + 16) & -(__int64)(a1 != 0),
           3u,
           v3);
    v26 = v7;
  }
  if ( v22 )
    *v22 = 0;
  return (unsigned int)v7;
}
