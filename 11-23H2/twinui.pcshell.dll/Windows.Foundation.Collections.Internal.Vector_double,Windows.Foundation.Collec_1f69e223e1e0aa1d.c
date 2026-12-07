/*
 * XREFs of ?InsertAtInternal@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AEAAJIN_N@Z
 * Callers:
 *     ?Append@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UEAAJN@Z
 *     ?GetCpuUsagePercentChart@GamingOverlayExperienceManager@@UEAAJPEAPEAU?$IVectorView@N@Collections@Foundation@Windows@@@Z
 *     ?GetDedicatedGpuMemoryGbChart@GamingOverlayExperienceManager@@UEAAJPEAPEAU?$IVectorView@N@Collections@Foundation@Windows@@PEAN@Z
 *     ?GetMemoryUsageGbChart@GamingOverlayExperienceManager@@UEAAJPEAPEAU?$IVectorView@N@Collections@Foundation@Windows@@PEAN@Z
 *     ?InsertAt@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UEAAJIN@Z
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?RaiseEvent@?$VectorOptions@PEAUIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     memmove_s
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        double a3,
        char a4)
{
  int v7; // ebx
  unsigned int *v8; // rsi
  __int64 v9; // r9
  __int64 v10; // r8
  unsigned int v11; // edx
  RTL_SRWLOCK *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-48h]
  RTL_SRWLOCK *v15; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+80h] [rbp+18h] BYREF

  v16 = 0;
  XWinRT::SerializingLockPolicy::Write(&v15, (RTL_SRWLOCK *)(a1 + 104), &v16);
  v7 = v16;
  if ( v16 >= 0 )
  {
    v8 = (unsigned int *)(a1 + 72);
    if ( a4 )
    {
      a2 = *v8;
    }
    if ( a2 <= *v8 )
    {
      if ( *v8 >= 0x7FFFFFFF )
      {
        v7 = -2147024882;
      }
      if ( v7 >= 0 )
      {
        XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v16, *(unsigned __int8 *)(a1 + 125), a1 + 128);
        v7 = 0;
        v9 = *(unsigned int *)(a1 + 76);
        if ( *v8 + 1 <= (unsigned int)v9 )
        {
          goto LABEL_27;
        }
        v10 = (unsigned int)v9 >> 1;
        v11 = 1;
        if ( (int)v9 + 1 <= (unsigned int)(v10 + v9) )
        {
          v11 = (unsigned int)v9 >> 1;
        }
        v7 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::ResizeStorage(
               a1,
               (unsigned int)v9 + v11,
               v10,
               v9);
        if ( v7 >= 0 )
        {
LABEL_27:
          if ( a2 < *v8
            && memmove_s(
                 (void *const)(*(_QWORD *)(a1 + 88) + 8LL * (a2 + 1)),
                 8LL * (*(_DWORD *)(a1 + 76) - a2 - 1),
                 (const void *const)(*(_QWORD *)(a1 + 88) + 8LL * a2),
                 8LL * (*v8 - a2)) )
          {
            v7 = -2147418113;
            RoOriginateError(2147549183LL, 0LL);
          }
          if ( v7 >= 0 )
          {
            *(double *)(*(_QWORD *)(a1 + 88) + 8LL * a2) = a3;
            ++*v8;
            ++*(_DWORD *)(a1 + 120);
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
  if ( v15 )
  {
    v12 = v15 + 1;
    if ( LODWORD(v15->Ptr) == 1 )
    {
      LODWORD(v12->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v12);
    }
  }
  if ( v7 >= 0 )
  {
    LODWORD(v14) = a2;
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *,0,0,0>::RaiseEvent(
                           (unsigned __int8)v16,
                           *(unsigned __int8 *)(a1 + 124),
                           a1,
                           1LL,
                           v14);
  }
  return (unsigned int)v7;
}
