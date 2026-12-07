/*
 * XREFs of ?InsertAtInternal@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@AEAAJIUEventRegistrationToken@@_N@Z
 * Callers:
 *     ?Append@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UEAAJUEventRegistrationToken@@@Z
 *     ?InsertAt@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UEAAJIUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?RaiseEvent@?$VectorOptions@PEAUIBuffer@Streams@Storage@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?ResizeStorage@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     memmove_s_0
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<EventRegistrationToken,Windows::Media::Devices::Internal::EventRegistrationTokenEqual,XWinRT::PodLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<EventRegistrationToken>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4)
{
  int v8; // edi
  unsigned int *v9; // r14
  __int64 v10; // r9
  __int64 v11; // r8
  unsigned int v12; // edx
  RTL_SRWLOCK *v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-38h]
  RTL_SRWLOCK *v16; // [rsp+30h] [rbp-28h] BYREF
  int v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = 0;
  XWinRT::SerializingLockPolicy::Write(&v16, (RTL_SRWLOCK *)(a1 + 72), &v17);
  v8 = v17;
  if ( v17 >= 0 )
  {
    v9 = (unsigned int *)(a1 + 40);
    if ( a4 )
    {
      a2 = *v9;
    }
    if ( a2 > *v9 )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    else
    {
      if ( *v9 >= 0x7FFFFFFF )
      {
        v8 = -2147024882;
      }
      if ( v8 >= 0 )
      {
        XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v17, *(unsigned __int8 *)(a1 + 93), a1 + 96);
        v8 = 0;
        v10 = *(unsigned int *)(a1 + 44);
        if ( *v9 + 1 <= (unsigned int)v10 )
        {
          goto LABEL_27;
        }
        v11 = (unsigned int)v10 >> 1;
        v12 = 1;
        if ( (int)v10 + 1 <= (unsigned int)(v11 + v10) )
        {
          v12 = (unsigned int)v10 >> 1;
        }
        v8 = Windows::Foundation::Collections::Internal::Vector<EventRegistrationToken,Windows::Media::Devices::Internal::EventRegistrationTokenEqual,XWinRT::PodLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<EventRegistrationToken>>::ResizeStorage(
               a1,
               (unsigned int)v10 + v12,
               v11,
               v10);
        if ( v8 >= 0 )
        {
LABEL_27:
          if ( a2 < *v9
            && memmove_s_0(
                 (void *const)(*(_QWORD *)(a1 + 56) + 8LL * (a2 + 1)),
                 8LL * (*(_DWORD *)(a1 + 44) - a2 - 1),
                 (const void *const)(*(_QWORD *)(a1 + 56) + 8LL * a2),
                 8LL * (*v9 - a2)) )
          {
            v8 = -2147418113;
            RoOriginateError(2147549183LL, 0LL);
          }
          if ( v8 >= 0 )
          {
            *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * a2) = a3;
            ++*v9;
            ++*(_DWORD *)(a1 + 88);
          }
        }
      }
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
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::Streams::IBuffer *,0,0,0>::RaiseEvent(
                           (unsigned __int8)v17,
                           *(unsigned __int8 *)(a1 + 92),
                           a1,
                           1LL,
                           v15);
  }
  return (unsigned int)v8;
}
