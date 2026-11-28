/*
 * XREFs of ?SetAt@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIStorageItem@Storage@5@@Z @ 0x180131040
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800055C4 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x18009C010 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x18009C554 (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0PEAUIStorageItem@Storage@Windows@@@?$AutoValue@V?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIStorageItem@Storage@Windows@@PEAJ@Z @ 0x18012A6CC (--$-0PEAUIStorageItem@Storage@Windows@@@-$AutoValue@V-$GitStorageType@UIStorageItem@Storage@Wind.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18013097C (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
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
  __int64 v9; // r12
  volatile signed __int32 *v10; // rsi
  RTL_SRWLOCK *v11; // rcx
  __int128 v12; // xmm0
  __int64 v13; // rax
  __int64 v14; // rax
  RTL_SRWLOCK *v16; // [rsp+30h] [rbp-40h] BYREF
  __int128 v17; // [rsp+38h] [rbp-38h] BYREF
  __int128 Destination; // [rsp+50h] [rbp-20h] BYREF
  __int128 v19; // [rsp+60h] [rbp-10h]
  __int64 v20; // [rsp+C0h] [rbp+50h] BYREF
  int v21; // [rsp+C8h] [rbp+58h] BYREF

  v20 = a3;
  v21 = 0;
  v3 = a2;
  v5 = 0LL;
  v6 = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>>(
    (__int64)&v17,
    &v20,
    &v21);
  v7 = v21;
  if ( v21 < 0 )
  {
    v10 = (volatile signed __int32 *)v17;
    goto LABEL_18;
  }
  XWinRT::SerializingLockPolicy::Write(&v16, (RTL_SRWLOCK *)(a1 + 104), &v21);
  v7 = v21;
  if ( v21 >= 0 )
  {
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 72) )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v7 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v21);
      v8 = *(_QWORD *)(a1 + 88);
      v7 = 0;
      *(_QWORD *)&Destination = 0LL;
      v9 = 16 * v3;
      BYTE8(Destination) = 0;
      if ( !memmove_s(&Destination, 0x10uLL, (const void *const)(16 * v3 + v8), 0x10uLL) )
      {
        v12 = v17;
        v13 = *(_QWORD *)(a1 + 88);
        v10 = 0LL;
        BYTE8(v17) = 0;
        *(_OWORD *)(v9 + v13) = v12;
        v14 = *(_QWORD *)(a1 + 88);
        ++*(_DWORD *)(a1 + 120);
        v19 = Destination;
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v9 + v14), 8)) )
          ++*(_DWORD *)(a1 + 80);
        v6 = BYTE8(v19);
        v5 = (volatile signed __int32 *)v19;
        if ( BYTE8(Destination) )
          --*(_DWORD *)(a1 + 80);
        goto LABEL_9;
      }
      v7 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
    }
  }
  v10 = (volatile signed __int32 *)v17;
LABEL_9:
  if ( v16 )
  {
    v11 = v16 + 1;
    if ( LODWORD(v16->Ptr) == 1 )
      LODWORD(v11->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v11);
  }
LABEL_18:
  if ( BYTE8(v17) )
  {
    XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v10);
  }
  else if ( v10 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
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
