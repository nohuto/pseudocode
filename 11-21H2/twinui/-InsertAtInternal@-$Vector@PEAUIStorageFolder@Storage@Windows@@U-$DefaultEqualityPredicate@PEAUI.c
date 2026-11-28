/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIStorageFolder@Storage@5@_N@Z @ 0x1803D52CC
 * Callers:
 *     ?Append@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIStorageFolder@Storage@5@@Z @ 0x1803D2490 (-Append@-$Vector@PEAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageFol.c)
 *     ?InsertAt@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIStorageFolder@Storage@5@@Z @ 0x1803D50E0 (-InsertAt@-$Vector@PEAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageF.c)
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800055C4 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x18009C010 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x18009C554 (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     ?ResizeStorage@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x180347B58 (-ResizeStorage@-$Vector@PEAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUISto.c)
 *     ??$?0PEAUIStorageFolder@Storage@Windows@@@?$AutoValue@PEAUIStorageFolder@Storage@Windows@@UInterfaceLifetimeTraits@XWinRT@@@XWinRT@@QEAA@AEBQEAUIStorageFolder@Storage@Windows@@PEAJ@Z @ 0x1803CEB48 (--$-0PEAUIStorageFolder@Storage@Windows@@@-$AutoValue@PEAUIStorageFolder@Storage@Windows@@UInter.c)
 *     ??$Destroy@UIStorageFolder@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1803CFA7C (--$Destroy@UIStorageFolder@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIStorageF.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4)
{
  int v7; // ebx
  unsigned int v8; // esi
  unsigned int v9; // eax
  unsigned int v10; // r9d
  int v11; // edx
  unsigned int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rcx
  RTL_SRWLOCK *v15; // rcx
  char v17[4]; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  RTL_SRWLOCK *v20; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+80h] [rbp+30h] BYREF

  v21 = a3;
  v18 = 0;
  XWinRT::AutoValue<Windows::Storage::IStorageFolder *,XWinRT::InterfaceLifetimeTraits>::AutoValue<Windows::Storage::IStorageFolder *,XWinRT::InterfaceLifetimeTraits>(
    &v19,
    &v21,
    &v18);
  v7 = v18;
  if ( v18 >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write(&v20, (RTL_SRWLOCK *)(a1 + 72), &v18);
    v7 = v18;
    if ( v18 >= 0 )
    {
      v8 = *(_DWORD *)(a1 + 40);
      v9 = v8;
      if ( a4 || (v8 = a2, a2 <= v9) )
      {
        if ( v9 >= 0x7FFFFFFF )
          v7 = -2147024882;
        if ( v7 >= 0 )
        {
          XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)v17);
          v7 = 0;
          v10 = *(_DWORD *)(a1 + 44);
          if ( *(_DWORD *)(a1 + 40) + 1 <= v10 )
            goto LABEL_13;
          v11 = 1;
          if ( v10 + 1 <= (v10 >> 1) + v10 )
            v11 = v10 >> 1;
          v7 = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::ResizeStorage(
                 a1,
                 v10 + v11);
          if ( v7 >= 0 )
          {
LABEL_13:
            v12 = *(_DWORD *)(a1 + 40);
            if ( v8 < v12
              && memmove_s(
                   (void *const)(*(_QWORD *)(a1 + 56) + 8LL * (v8 + 1)),
                   8LL * (*(_DWORD *)(a1 + 44) - v8 - 1),
                   (const void *const)(*(_QWORD *)(a1 + 56) + 8LL * v8),
                   8LL * (v12 - v8)) )
            {
              v7 = -2147418113;
              RoOriginateError(2147549183LL, 0LL);
            }
            if ( v7 >= 0 )
            {
              v13 = v19;
              v14 = *(_QWORD *)(a1 + 56);
              v19 = 0LL;
              *(_QWORD *)(v14 + 8LL * v8) = v13;
              ++*(_DWORD *)(a1 + 40);
              ++*(_DWORD *)(a1 + 88);
            }
          }
        }
      }
      else
      {
        v7 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
    }
    if ( v20 )
    {
      v15 = v20 + 1;
      if ( LODWORD(v20->Ptr) == 1 )
        LODWORD(v15->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v15);
    }
    if ( v7 >= 0 )
      v7 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent();
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Storage::IStorageFolder>(&v19);
  return (unsigned int)v7;
}
