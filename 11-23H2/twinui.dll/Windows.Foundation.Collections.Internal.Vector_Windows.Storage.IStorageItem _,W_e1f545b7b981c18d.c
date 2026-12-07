/*
 * XREFs of ?Clear@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?_EraseAll@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAV?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@PEAI@Z
 *     ?_Free@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@CAXPEAV?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@I@Z
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::Clear(
        __int64 a1)
{
  volatile signed __int32 **v2; // rbx
  unsigned int v3; // ebp
  bool v4; // r14
  int v5; // edi
  int v6; // ebx
  bool v7; // zf
  RTL_SRWLOCK *v8; // rcx
  int v10; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v11; // [rsp+68h] [rbp+10h] BYREF
  volatile signed __int32 **v12; // [rsp+70h] [rbp+18h] BYREF
  RTL_SRWLOCK *v13; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0LL;
  v3 = 0;
  v12 = 0LL;
  v11 = 0;
  v4 = 0;
  XWinRT::SerializingLockPolicy::Write(&v13, (RTL_SRWLOCK *)(a1 + 104), &v10);
  v5 = v10;
  if ( v10 >= 0 )
  {
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v10, *(unsigned __int8 *)(a1 + 125), a1 + 128);
    v6 = *(_DWORD *)(a1 + 72);
    v5 = 0;
    Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::_EraseAll(
      a1,
      &v12,
      &v11);
    v3 = v11;
    v7 = v6 == 0;
    v2 = v12;
    v4 = !v7;
  }
  if ( v13 )
  {
    v8 = v13 + 1;
    if ( LODWORD(v13->Ptr) == 1 )
    {
      LODWORD(v8->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v8);
    }
  }
  Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::_Free(
    v2,
    v3);
  if ( v5 >= 0 && v4 )
  {
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent(
                           (unsigned __int8)v10,
                           *(unsigned __int8 *)(a1 + 124),
                           a1,
                           0LL,
                           0LL);
  }
  return (unsigned int)v5;
}
