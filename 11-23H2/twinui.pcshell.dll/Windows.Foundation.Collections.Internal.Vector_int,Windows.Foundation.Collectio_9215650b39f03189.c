/*
 * XREFs of ?InsertAtInternal@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AEAAJIH_N@Z
 * Callers:
 *     ?Append@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UEAAJH@Z
 *     ?GetFramesPerSecondChart@GamingOverlayExperienceManager@@UEAAJKPEAPEAU?$IVectorView@H@Collections@Foundation@Windows@@@Z
 *     ?GetSessionDetails@AppList@GamingAudio@@QEAAJAEBV?$ComPtr@V?$AgileVector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@AEBV?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@45@0000@Z
 *     ?InsertAt@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UEAAJIH@Z
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?RaiseEvent@?$VectorOptions@PEAUIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?ResizeStorage@?$Vector@IU?$DefaultEqualityPredicate@I@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@I@2345@U?$VectorOptions@I$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     memmove_s
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        int a3,
        char a4)
{
  int v8; // ebx
  unsigned int *v9; // rsi
  unsigned int v10; // r9d
  __int64 v11; // r8
  int v12; // edx
  RTL_SRWLOCK *v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-38h]
  RTL_SRWLOCK *v16; // [rsp+30h] [rbp-28h] BYREF
  int v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = 0;
  XWinRT::SerializingLockPolicy::Write(&v16, (RTL_SRWLOCK *)(a1 + 104), &v17);
  v8 = v17;
  if ( v17 >= 0 )
  {
    v9 = (unsigned int *)(a1 + 72);
    if ( a4 )
    {
      a2 = *v9;
    }
    if ( a2 <= *v9 )
    {
      if ( *v9 >= 0x7FFFFFFF )
      {
        v8 = -2147024882;
      }
      if ( v8 >= 0 )
      {
        XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v17, *(unsigned __int8 *)(a1 + 125), a1 + 128);
        v8 = 0;
        v10 = *(_DWORD *)(a1 + 76);
        if ( *v9 + 1 <= v10 )
        {
          goto LABEL_27;
        }
        v11 = v10 >> 1;
        v12 = 1;
        if ( v10 + 1 <= (unsigned int)v11 + v10 )
        {
          v12 = v10 >> 1;
        }
        v8 = Windows::Foundation::Collections::Internal::Vector<unsigned int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<unsigned int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::VectorOptions<unsigned int,0,1,0>>::ResizeStorage(
               a1,
               v10 + v12,
               v11);
        if ( v8 >= 0 )
        {
LABEL_27:
          if ( a2 < *v9
            && memmove_s(
                 (void *const)(*(_QWORD *)(a1 + 88) + 4LL * (a2 + 1)),
                 4LL * (*(_DWORD *)(a1 + 76) - a2 - 1),
                 (const void *const)(*(_QWORD *)(a1 + 88) + 4LL * a2),
                 4LL * (*v9 - a2)) )
          {
            v8 = -2147418113;
            RoOriginateError(2147549183LL, 0LL);
          }
          if ( v8 >= 0 )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 88) + 4LL * a2) = a3;
            ++*v9;
            ++*(_DWORD *)(a1 + 120);
          }
        }
      }
    }
    else
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
  }
  if ( v16 )
  {
    v13 = v16 + 1;
    if ( LODWORD(v16->Ptr) == 1 )
    {
      LODWORD(v13->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v13);
    }
  }
  if ( v8 >= 0 )
  {
    LODWORD(v15) = a2;
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *,0,0,0>::RaiseEvent(
                           (unsigned __int8)v17,
                           *(unsigned __int8 *)(a1 + 124),
                           a1,
                           1LL,
                           v15);
  }
  return (unsigned int)v8;
}
