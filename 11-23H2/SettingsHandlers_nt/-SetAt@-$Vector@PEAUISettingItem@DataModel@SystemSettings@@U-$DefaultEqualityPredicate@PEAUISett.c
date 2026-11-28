/*
 * XREFs of ?SetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18004ACB0
 * Callers:
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x18014E9E8 (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::catch$27 @ 0x18026E8A8 (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--catch$27.c)
 * Callees:
 *     ??$?0PEAUISettingItem@DataModel@SystemSettings@@@?$AutoValue@V?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUISettingItem@DataModel@SystemSettings@@PEAJ@Z @ 0x180029D14 (--$-0PEAUISettingItem@DataModel@SystemSettings@@@-$AutoValue@V-$GitStorageType@UISettingItem@Dat.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180031C84 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180035F5C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@345@W4CollectionChange@345@I@Z @ 0x180048888 (-RaiseEvent@-$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@Internal@Colle.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x180049260 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18004D1A0 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x180050CC0 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     memmove_s_0 @ 0x180051870 (memmove_s_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r12
  volatile signed __int32 *v5; // r14
  int v6; // ebx
  __int64 v7; // rax
  volatile signed __int32 *v8; // rsi
  RTL_SRWLOCK *v9; // rcx
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp-39h] BYREF
  __int128 v12; // [rsp+38h] [rbp-31h] BYREF
  void *Block[2]; // [rsp+50h] [rbp-19h]
  int v14; // [rsp+60h] [rbp-9h] BYREF
  _DWORD *v15; // [rsp+68h] [rbp-1h]
  __int128 Destination; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v17[64]; // [rsp+80h] [rbp+17h] BYREF
  __int64 v18; // [rsp+E0h] [rbp+77h] BYREF
  int v19; // [rsp+E8h] [rbp+7Fh] BYREF

  v18 = a3;
  v3 = a2;
  v19 = 0;
  v14 = -2147483627;
  v15 = 0LL;
  v5 = 0LL;
  Block[0] = 0LL;
  LOBYTE(Block[1]) = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::AutoValue<XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>(
    (__int64)&v12,
    &v18,
    &v19);
  v6 = v19;
  if ( v19 < 0 )
  {
    v8 = (volatile signed __int32 *)v12;
  }
  else
  {
    XWinRT::SerializingLockPolicy::Write(&v11, a1 + 120, &v19);
    v6 = v19;
    if ( v19 < 0 )
      goto LABEL_14;
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 88) )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v19 = -2147483637;
    }
    if ( v6 < 0 )
      goto LABEL_14;
    v7 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
           (__int64)v17,
           *(_DWORD *)(a1 + 168),
           (_DWORD *)(a1 + 172));
    XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v14, v7);
    v6 = XWinRT::detail::ReentrancyGuard<1>::hr(&v14);
    v19 = v6;
    if ( v6 < 0 )
      goto LABEL_14;
    *(_QWORD *)&Destination = 0LL;
    BYTE8(Destination) = 0;
    if ( memmove_s_0(&Destination, 0x10uLL, (const void *const)(16 * v3 + *(_QWORD *)(a1 + 104)), 0x10uLL) )
    {
      v6 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
      v19 = -2147418113;
    }
    if ( v6 < 0 )
    {
LABEL_14:
      v8 = (volatile signed __int32 *)v12;
    }
    else
    {
      *(_OWORD *)(*(_QWORD *)(a1 + 104) + 16 * v3) = v12;
      v8 = 0LL;
      BYTE8(v12) = 0;
      ++*(_DWORD *)(a1 + 136);
      *(_OWORD *)Block = Destination;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(*(_QWORD *)(a1 + 104) + 16 * v3), 8)) )
        ++*(_DWORD *)(a1 + 96);
      v5 = (volatile signed __int32 *)Block[0];
      if ( BYTE8(Destination) )
        --*(_DWORD *)(a1 + 96);
    }
    if ( v11 )
    {
      v9 = v11 + 1;
      if ( LODWORD(v11->Ptr) == 1 )
        LODWORD(v9->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v9);
      v11 = 0LL;
    }
  }
  if ( BYTE8(v12) )
  {
    XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v8);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  BYTE8(v12) = 0;
  *(_QWORD *)&v12 = 0LL;
  if ( LOBYTE(Block[1]) )
  {
    XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  LOBYTE(Block[1]) = 0;
  Block[0] = 0LL;
  if ( v6 >= 0 )
  {
    v6 = Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>::RaiseEvent(
           (__int64)&v14,
           a1 + 144,
           (a1 + 16) & -(__int64)(a1 != 0),
           3,
           v3);
    v19 = v6;
  }
  if ( v15 )
    *v15 = 0;
  return (unsigned int)v6;
}
