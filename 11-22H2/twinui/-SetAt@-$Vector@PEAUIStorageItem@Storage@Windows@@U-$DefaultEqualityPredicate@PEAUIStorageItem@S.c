/*
 * XREFs of ?SetAt@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIStorageItem@Storage@5@@Z @ 0x18015F180
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18000ACF4 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x180093058 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x1800937C8 (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0PEAUIStorageItem@Storage@Windows@@@?$AutoValue@V?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIStorageItem@Storage@Windows@@PEAJ@Z @ 0x180158A6C (--$-0PEAUIStorageItem@Storage@Windows@@@-$AutoValue@V-$GitStorageType@UIStorageItem@Storage@Wind.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18015EB1C (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r13
  volatile signed __int32 *v5; // r14
  char v6; // r15
  int v7; // ebx
  __int64 v8; // r8
  volatile signed __int32 *v9; // rsi
  RTL_SRWLOCK *v10; // rcx
  __int128 v11; // xmm0
  __int64 v12; // rax
  __int64 v13; // rax
  RTL_SRWLOCK *v15; // [rsp+30h] [rbp-40h] BYREF
  __int128 v16; // [rsp+38h] [rbp-38h] BYREF
  __int128 Destination; // [rsp+50h] [rbp-20h] BYREF
  __int128 v18; // [rsp+60h] [rbp-10h]
  __int64 v19; // [rsp+C0h] [rbp+50h] BYREF
  int v20; // [rsp+C8h] [rbp+58h] BYREF

  v19 = a3;
  v20 = 0;
  v3 = a2;
  v5 = 0LL;
  v6 = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>>(
    (__int64)&v16,
    &v19,
    &v20);
  v7 = v20;
  if ( v20 < 0 )
  {
    v9 = (volatile signed __int32 *)v16;
    goto LABEL_18;
  }
  XWinRT::SerializingLockPolicy::Write(&v15, (RTL_SRWLOCK *)(a1 + 104), &v20);
  v7 = v20;
  if ( v20 >= 0 )
  {
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 72) )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v7 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v20);
      v8 = *(_QWORD *)(a1 + 88);
      v7 = 0;
      *(_QWORD *)&Destination = 0LL;
      BYTE8(Destination) = 0;
      if ( !memmove_s(&Destination, 0x10uLL, (const void *const)(16 * v3 + v8), 0x10uLL) )
      {
        v11 = v16;
        v12 = *(_QWORD *)(a1 + 88);
        v9 = 0LL;
        BYTE8(v16) = 0;
        *(_OWORD *)(v12 + 16 * v3) = v11;
        v13 = *(_QWORD *)(a1 + 88);
        ++*(_DWORD *)(a1 + 120);
        v18 = Destination;
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v13 + 16 * v3), 8)) )
          ++*(_DWORD *)(a1 + 80);
        v6 = BYTE8(v18);
        v5 = (volatile signed __int32 *)v18;
        if ( BYTE8(Destination) )
          --*(_DWORD *)(a1 + 80);
        goto LABEL_9;
      }
      v7 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
    }
  }
  v9 = (volatile signed __int32 *)v16;
LABEL_9:
  if ( v15 )
  {
    v10 = v15 + 1;
    if ( LODWORD(v15->Ptr) == 1 )
      LODWORD(v10->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v10);
  }
LABEL_18:
  if ( BYTE8(v16) )
  {
    XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v9);
  }
  else if ( v9 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v6 )
  {
    XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v7 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent();
  return (unsigned int)v7;
}
