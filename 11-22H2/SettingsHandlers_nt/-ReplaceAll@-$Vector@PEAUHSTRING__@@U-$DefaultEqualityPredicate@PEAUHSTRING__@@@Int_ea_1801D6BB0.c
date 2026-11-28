/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z @ 0x1801D6BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180031C84 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180035F5C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18004D1A0 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x180050CC0 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x1801D6710 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        HSTRING *a3)
{
  int v3; // ebx
  _DWORD *v5; // r12
  unsigned int v6; // r15d
  HSTRING *v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned int v12; // eax
  HSTRING *v13; // rax
  RTL_SRWLOCK *v14; // rcx
  HSTRING *v15; // r15
  RTL_SRWLOCK *v17; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-28h] BYREF
  _DWORD *v19; // [rsp+40h] [rbp-20h]
  char v20[24]; // [rsp+48h] [rbp-18h] BYREF
  int v21; // [rsp+A8h] [rbp+48h] BYREF

  v3 = 0;
  v5 = 0LL;
  v21 = 0;
  v6 = 0;
  v18 = -2147483627;
  v19 = 0LL;
  if ( !a2 )
  {
    v10 = 0LL;
    v9 = 0LL;
LABEL_9:
    if ( v3 >= 0 )
    {
      XWinRT::SerializingLockPolicy::Write(&v17, (_DWORD *)(a1 + 120), &v21);
      v3 = v21;
      if ( v21 >= 0 )
      {
        v11 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
                (__int64)v20,
                *(_DWORD *)(a1 + 168),
                (_DWORD *)(a1 + 172));
        XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v18, v11);
        v21 = XWinRT::detail::ReentrancyGuard<1>::hr(&v18);
        v3 = v21;
        if ( v21 >= 0 )
        {
          v12 = *(_DWORD *)(a1 + 88);
          *(_DWORD *)(a1 + 88) = v10;
          v10 = v12;
          *(_DWORD *)(a1 + 92) = v6;
          *(_DWORD *)(a1 + 96) = 0;
          v13 = *(HSTRING **)(a1 + 104);
          *(_QWORD *)(a1 + 104) = v9;
          v9 = v13;
          ++*(_DWORD *)(a1 + 136);
        }
        v5 = v19;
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
    goto LABEL_19;
  }
  v9 = (HSTRING *)malloc(8LL * a2);
  if ( !v9 )
  {
    v3 = -2147024882;
    v10 = 0LL;
    v21 = -2147024882;
    goto LABEL_9;
  }
  v6 = a2;
  v10 = 0LL;
  while ( 1 )
  {
    v21 = WindowsDuplicateString(*a3, &v9[v10]);
    v3 = v21;
    if ( v21 < 0 )
      break;
    v10 = (unsigned int)(v10 + 1);
    ++a3;
    if ( (unsigned int)v10 >= v6 )
      goto LABEL_9;
  }
LABEL_19:
  if ( v9 )
  {
    if ( (_DWORD)v10 )
    {
      v15 = v9;
      do
      {
        WindowsDeleteString(*v15);
        *v15++ = 0LL;
        --v10;
      }
      while ( v10 );
    }
    free(v9);
  }
  if ( v3 >= 0 )
  {
    v3 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v18,
           a1 + 144,
           (a1 + 16) & -(__int64)(a1 != 0),
           0,
           0);
    v21 = v3;
  }
  if ( v5 )
    *v5 = 0;
  return (unsigned int)v3;
}
