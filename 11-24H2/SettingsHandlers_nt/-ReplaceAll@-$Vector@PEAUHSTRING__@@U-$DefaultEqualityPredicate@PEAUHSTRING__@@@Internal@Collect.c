/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z @ 0x18011B290
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x18003E27C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18004237C (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18005108C (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180074F90 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x180091080 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        HSTRING *a3)
{
  _DWORD *v3; // r12
  unsigned int v4; // r15d
  HSTRING *v7; // r14
  int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // eax
  HSTRING *v13; // rax
  RTL_SRWLOCK *v14; // rcx
  HSTRING *v15; // r15
  RTL_SRWLOCK *v17; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-28h] BYREF
  _DWORD *v19; // [rsp+40h] [rbp-20h]
  char v20[24]; // [rsp+48h] [rbp-18h] BYREF
  HRESULT v21; // [rsp+A8h] [rbp+48h] BYREF

  v21 = 0;
  v3 = 0LL;
  v4 = a2;
  v18 = -2147483627;
  v19 = 0LL;
  if ( a2 )
  {
    v7 = (HSTRING *)malloc(8LL * a2);
    if ( !v7 )
    {
      v8 = -2147024882;
      v21 = -2147024882;
      goto LABEL_22;
    }
    v9 = 0LL;
    while ( 1 )
    {
      v21 = WindowsDuplicateString(*a3, &v7[v9]);
      v8 = v21;
      if ( v21 < 0 )
        break;
      v9 = (unsigned int)(v9 + 1);
      ++a3;
      if ( (unsigned int)v9 >= v4 )
        goto LABEL_9;
    }
  }
  else
  {
    v9 = 0LL;
    v7 = 0LL;
    v4 = 0;
LABEL_9:
    XWinRT::SerializingLockPolicy::Write(&v17, (RTL_SRWLOCK *)(a1 + 128), &v21);
    v8 = v21;
    if ( v21 >= 0 )
    {
      v10 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
              (__int64)v20,
              *(_DWORD *)(a1 + 176),
              (_DWORD *)(a1 + 180));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v18, v10);
      v11 = XWinRT::detail::ReentrancyGuard<1>::hr(&v18);
      v3 = v19;
      v8 = v11;
      v21 = v11;
      if ( v11 >= 0 )
      {
        v12 = *(_DWORD *)(a1 + 96);
        *(_DWORD *)(a1 + 96) = v9;
        v9 = v12;
        *(_DWORD *)(a1 + 100) = v4;
        v13 = *(HSTRING **)(a1 + 112);
        *(_QWORD *)(a1 + 112) = v7;
        v7 = v13;
        ++*(_DWORD *)(a1 + 144);
      }
    }
    if ( v17 )
    {
      v14 = v17 + 1;
      if ( LODWORD(v17->Ptr) == 1 )
        LODWORD(v14->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v14);
      v17 = 0LL;
    }
  }
  if ( v7 )
  {
    if ( (_DWORD)v9 )
    {
      v15 = v7;
      do
      {
        WindowsDeleteString(*v15);
        *v15++ = 0LL;
        --v9;
      }
      while ( v9 );
    }
    free(v7);
  }
LABEL_22:
  if ( v8 >= 0 )
  {
    v8 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v18,
           (RTL_SRWLOCK *)(a1 + 152),
           (a1 + 16) & -(__int64)(a1 != 0),
           0,
           0);
    v21 = v8;
  }
  if ( v3 )
    *v3 = 0;
  return (unsigned int)v8;
}
