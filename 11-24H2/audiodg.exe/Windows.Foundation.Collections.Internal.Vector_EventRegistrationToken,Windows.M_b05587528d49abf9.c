/*
 * XREFs of ?InsertAtInternal@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@AEAAJIUEventRegistrationToken@@_N@Z
 * Callers:
 *     ?Append@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UEAAJUEventRegistrationToken@@@Z
 *     ?InsertAt@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UEAAJIUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?RaiseEvent@?$VectorOptions@UEventRegistrationToken@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?ResizeStorage@?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     memmove_s
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<EventRegistrationToken,Windows::Media::Devices::Internal::EventRegistrationTokenEqual,XWinRT::PodLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<EventRegistrationToken>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4)
{
  RTL_SRWLOCK *v4; // rbx
  bool v6; // zf
  RTL_SRWLOCK *v7; // rcx
  unsigned int *v11; // r14
  int v12; // esi
  __int64 v13; // r9
  _DWORD *v14; // r12
  __int64 v15; // r8
  unsigned int v16; // edx
  RTL_SRWLOCK *v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-38h]
  unsigned __int8 v20; // [rsp+70h] [rbp+18h] BYREF

  v4 = (RTL_SRWLOCK *)(a1 + 80);
  v6 = *(_DWORD *)(a1 + 80) == 1;
  v7 = (RTL_SRWLOCK *)(a1 + 88);
  if ( v6 )
  {
    if ( !LODWORD(v7->Ptr) )
    {
      LODWORD(v7->Ptr) = -268435456;
    }
  }
  else
  {
    AcquireSRWLockExclusive(v7);
  }
  v11 = (unsigned int *)(a1 + 48);
  if ( a4 )
  {
    a2 = *v11;
  }
  if ( a2 > *v11 )
  {
    v12 = -2147483637;
    goto LABEL_23;
  }
  if ( *v11 >= 0x7FFFFFFF )
  {
    v12 = -2147024882;
    goto LABEL_11;
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v20, *(unsigned __int8 *)(a1 + 101), a1 + 104);
  v12 = 0;
  v13 = *(unsigned int *)(a1 + 52);
  v14 = (_DWORD *)(a1 + 48);
  if ( *v11 + 1 <= (unsigned int)v13 )
  {
LABEL_25:
    if ( a2 >= *v11
      || !memmove_s(
            (void *const)(*(_QWORD *)(a1 + 64) + 8LL * (a2 + 1)),
            8LL * (*(_DWORD *)(a1 + 52) - a2 - 1),
            (const void *const)(*(_QWORD *)(a1 + 64) + 8LL * a2),
            8LL * (*v11 - a2)) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8LL * a2) = a3;
      ++*v14;
      ++*(_DWORD *)(a1 + 96);
      goto LABEL_11;
    }
    v12 = -2147418113;
LABEL_23:
    RoOriginateError((unsigned int)v12, 0LL);
    goto LABEL_11;
  }
  v15 = (unsigned int)v13 >> 1;
  v16 = 1;
  if ( (int)v13 + 1 <= (unsigned int)(v15 + v13) )
  {
    v16 = (unsigned int)v13 >> 1;
  }
  v12 = Windows::Foundation::Collections::Internal::Vector<EventRegistrationToken,Windows::Media::Devices::Internal::EventRegistrationTokenEqual,XWinRT::PodLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<EventRegistrationToken>>::ResizeStorage(
          a1,
          (unsigned int)v13 + v16,
          v15,
          v13);
  if ( v12 >= 0 )
  {
    v14 = (_DWORD *)(a1 + 48);
    goto LABEL_25;
  }
LABEL_11:
  if ( v4 )
  {
    v17 = v4 + 1;
    if ( LODWORD(v4->Ptr) == 1 )
    {
      LODWORD(v17->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v17);
    }
  }
  if ( v12 >= 0 )
  {
    LODWORD(v19) = a2;
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<EventRegistrationToken,0,0,0>::RaiseEvent(
                           v20,
                           *(unsigned __int8 *)(a1 + 100),
                           a1,
                           1LL,
                           v19);
  }
  return (unsigned int)v12;
}
