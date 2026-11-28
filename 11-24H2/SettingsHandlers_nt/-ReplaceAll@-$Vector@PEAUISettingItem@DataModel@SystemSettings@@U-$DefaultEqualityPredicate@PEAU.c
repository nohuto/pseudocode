/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18008B1D0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x18003E27C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18004237C (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18005108C (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ??$Construct@UISettingItem@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@1@PEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180057768 (--$Construct@UISettingItem@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$G.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x18005B374 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180074F90 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x180091080 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  unsigned int v3; // r12d
  __int64 v4; // rsi
  _DWORD *v5; // r13
  int v6; // edi
  char *v7; // rax
  char *v8; // rdi
  int v9; // ebx
  __int64 v10; // r14
  volatile signed __int32 **v11; // r15
  __int64 *v12; // rsi
  int v13; // eax
  __int64 v14; // rax
  unsigned int v15; // eax
  volatile signed __int32 **v16; // rax
  RTL_SRWLOCK *v17; // rcx
  volatile signed __int32 **v18; // rdi
  volatile signed __int32 *v19; // rcx
  RTL_SRWLOCK *v21; // [rsp+30h] [rbp-30h] BYREF
  _DWORD *v22; // [rsp+38h] [rbp-28h] BYREF
  int v23; // [rsp+48h] [rbp-18h] BYREF
  _DWORD *v24; // [rsp+50h] [rbp-10h]
  int v27; // [rsp+B8h] [rbp+58h] BYREF

  v3 = a2;
  v4 = a1;
  v27 = 0;
  v23 = -2147483627;
  v5 = 0LL;
  v22 = 0LL;
  v24 = 0LL;
  v6 = 0;
  if ( !a2 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v3 = 0;
LABEL_12:
    XWinRT::SerializingLockPolicy::Write(&v21, (RTL_SRWLOCK *)(v4 + 128), &v27);
    v9 = v27;
    if ( v27 >= 0 )
    {
      v14 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
              (__int64)&v22,
              *(_DWORD *)(v4 + 176),
              (_DWORD *)(v4 + 180));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v23, v14);
      v9 = XWinRT::detail::ReentrancyGuard<1>::hr(&v23);
      v27 = v9;
      v5 = v24;
      if ( v9 >= 0 )
      {
        v15 = *(_DWORD *)(v4 + 96);
        *(_DWORD *)(v4 + 96) = v10;
        v10 = v15;
        *(_DWORD *)(v4 + 100) = v3;
        *(_DWORD *)(v4 + 104) = v6;
        v16 = *(volatile signed __int32 ***)(v4 + 112);
        *(_QWORD *)(v4 + 112) = v11;
        v11 = v16;
        ++*(_DWORD *)(v4 + 144);
      }
    }
    if ( v21 )
    {
      v17 = v21 + 1;
      if ( LODWORD(v21->Ptr) == 1 )
        LODWORD(v17->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v17);
      v21 = 0LL;
    }
    goto LABEL_20;
  }
  v7 = (char *)malloc(16LL * a2);
  v8 = v7;
  if ( !v7 )
  {
    v9 = -2147024882;
    v27 = -2147024882;
    goto LABEL_29;
  }
  v10 = 0LL;
  v11 = (volatile signed __int32 **)v7;
  v12 = a3;
  do
  {
    v13 = XWinRT::InterfaceLifetimeTraits::Construct<SystemSettings::DataModel::ISettingItem>(
            (__int64)&v11[2 * (unsigned int)v10],
            *v12);
    v9 = v13;
    v27 = v13;
    if ( v13 < 0 )
      break;
    if ( v8[8] )
      LODWORD(v5) = (_DWORD)v5 + 1;
    v10 = (unsigned int)(v10 + 1);
    ++v12;
    v8 += 16;
  }
  while ( (unsigned int)v10 < v3 );
  LODWORD(v21) = (_DWORD)v5;
  v4 = a1;
  v5 = v22;
  if ( v13 >= 0 )
  {
    v6 = (int)v21;
    goto LABEL_12;
  }
LABEL_20:
  if ( v11 )
  {
    if ( (_DWORD)v10 )
    {
      v18 = v11;
      do
      {
        v19 = *v18;
        if ( *((_BYTE *)v18 + 8) )
        {
          XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v19);
        }
        else if ( v19 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        }
        *((_BYTE *)v18 + 8) = 0;
        *v18 = 0LL;
        v18 += 2;
        --v10;
      }
      while ( v10 );
    }
    free(v11);
  }
LABEL_29:
  if ( v9 >= 0 )
  {
    v9 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v23,
           (RTL_SRWLOCK *)(v4 + 152),
           (v4 + 16) & -(__int64)(v4 != 0),
           0,
           0);
    v27 = v9;
  }
  if ( v5 )
    *v5 = 0;
  return (unsigned int)v9;
}
