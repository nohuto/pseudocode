/*
 * XREFs of ?InsertAtInternal@?$Vector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@UDisplayRegionIdEqualityPredicate@2345@UDisplayRegionIdLifetimeTraits@2345@U?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@4Collections@Foundation@5@@Internal@Collections@Foundation@Windows@@AEAAJIUDisplayRegionId@WindowingEnvironment@ApplicationModel@25@_N@Z
 * Callers:
 *     ?Append@?$Vector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@UDisplayRegionIdEqualityPredicate@2345@UDisplayRegionIdLifetimeTraits@2345@U?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@4Collections@Foundation@5@@Internal@Collections@Foundation@Windows@@UEAAJUDisplayRegionId@WindowingEnvironment@ApplicationModel@25@@Z
 *     ?AppViewActivationRequested@WindowEventDispatcher@@UEAAJPEAUIAppViewActivationRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?InsertAt@?$Vector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@UDisplayRegionIdEqualityPredicate@2345@UDisplayRegionIdLifetimeTraits@2345@U?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@4Collections@Foundation@5@@Internal@Collections@Foundation@Windows@@UEAAJIUDisplayRegionId@WindowingEnvironment@ApplicationModel@25@@Z
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ
 *     ?RaiseEvent@?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@@345@W4CollectionChange@345@I@Z
 *     ?ResizeStorage@?$Vector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@UDisplayRegionIdEqualityPredicate@2345@UDisplayRegionIdLifetimeTraits@2345@U?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@4Collections@Foundation@5@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     memmove_s
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId,Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionIdEqualityPredicate,Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionIdLifetimeTraits,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId,1,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        int a3,
        char a4)
{
  _DWORD *v7; // r15
  int v9; // edi
  unsigned int *v10; // r14
  int *v11; // rax
  __int64 v12; // r9
  __int64 v13; // r8
  unsigned int v14; // edx
  RTL_SRWLOCK *v15; // rcx
  RTL_SRWLOCK *v17; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-28h] BYREF
  _DWORD *v19; // [rsp+40h] [rbp-20h]
  _BYTE v20[24]; // [rsp+48h] [rbp-18h] BYREF
  int v21; // [rsp+A0h] [rbp+40h] BYREF

  v18 = -2147483627;
  v7 = 0LL;
  v21 = 0;
  v19 = 0LL;
  XWinRT::SerializingLockPolicy::Write(&v17, (RTL_SRWLOCK *)(a1 + 120), &v21);
  v9 = v21;
  if ( v21 >= 0 )
  {
    v10 = (unsigned int *)(a1 + 88);
    if ( a4 )
    {
      a2 = *v10;
    }
    if ( a2 <= *v10 )
    {
      if ( *v10 >= 0x7FFFFFFF )
      {
        v9 = -2147024882;
      }
      v21 = v9;
      if ( v9 >= 0 )
      {
        v11 = (int *)XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
                       (__int64)v20,
                       *(_DWORD *)(a1 + 168),
                       (_DWORD *)(a1 + 172));
        XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v18, v11);
        v21 = XWinRT::detail::ReentrancyGuard<1>::hr(&v18);
        v9 = v21;
        if ( v21 >= 0 )
        {
          v12 = *(unsigned int *)(a1 + 92);
          if ( *v10 + 1 > (unsigned int)v12 )
          {
            v13 = (unsigned int)v12 >> 1;
            v14 = 1;
            if ( (int)v12 + 1 <= (unsigned int)(v13 + v12) )
            {
              v14 = (unsigned int)v12 >> 1;
            }
            v9 = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId,Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionIdEqualityPredicate,Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionIdLifetimeTraits,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId,1,1,0>>::ResizeStorage(
                   a1,
                   (unsigned int)v12 + v14,
                   v13,
                   v12);
            v21 = v9;
          }
          if ( v9 >= 0 )
          {
            if ( a2 < *v10
              && memmove_s(
                   (void *const)(*(_QWORD *)(a1 + 104) + 4LL * (a2 + 1)),
                   4LL * (*(_DWORD *)(a1 + 92) - a2 - 1),
                   (const void *const)(*(_QWORD *)(a1 + 104) + 4LL * a2),
                   4LL * (*v10 - a2)) )
            {
              v9 = -2147418113;
              RoOriginateError(2147549183LL, 0LL);
              v21 = -2147418113;
            }
            if ( v9 >= 0 )
            {
              *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL * a2) = a3;
              ++*v10;
              ++*(_DWORD *)(a1 + 136);
            }
          }
        }
        v7 = v19;
      }
    }
    else
    {
      v9 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v21 = -2147483637;
    }
  }
  if ( v17 )
  {
    v15 = v17 + 1;
    if ( LODWORD(v17->Ptr) == 1 )
    {
      LODWORD(v15->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v15);
    }
    v17 = 0LL;
  }
  if ( v9 >= 0 )
  {
    v9 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId,1,1,0>::RaiseEvent(
           (__int64)&v18,
           a1 + 144,
           (a1 + 16) & -(__int64)(a1 != 0),
           1,
           a2);
    v21 = v9;
  }
  if ( v7 )
  {
    *v7 = 0;
  }
  return (unsigned int)v9;
}
