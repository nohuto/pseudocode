/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180049CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180031C84 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180035F5C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Initialize@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAJPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180040604 (-Initialize@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAJPEAUIS.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@345@W4CollectionChange@345@I@Z @ 0x180048888 (-RaiseEvent@-$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@Internal@Colle.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x180049260 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18004D1A0 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x180050CC0 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  int v6; // ebx
  _DWORD *v7; // r12
  __m128i *v8; // rax
  __m128i *v9; // r14
  __int64 v10; // rsi
  int v11; // edi
  __m128i *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // eax
  __m128i *v16; // rax
  RTL_SRWLOCK *v17; // rcx
  volatile signed __int32 **v18; // rdi
  volatile signed __int32 *v19; // rcx
  RTL_SRWLOCK *v21; // [rsp+30h] [rbp-30h] BYREF
  int v22; // [rsp+38h] [rbp-28h]
  int v23; // [rsp+40h] [rbp-20h] BYREF
  _DWORD *v24; // [rsp+48h] [rbp-18h]
  char v25[16]; // [rsp+50h] [rbp-10h] BYREF
  int v26; // [rsp+A8h] [rbp+48h] BYREF

  v6 = 0;
  v26 = 0;
  v23 = -2147483627;
  v7 = 0LL;
  v24 = 0LL;
  LODWORD(v21) = 0;
  v22 = 0;
  if ( !a2 )
  {
    v10 = 0LL;
    v9 = 0LL;
    v11 = 0;
LABEL_12:
    if ( v6 >= 0 )
    {
      XWinRT::SerializingLockPolicy::Write(&v21, a1 + 120, &v26);
      v6 = v26;
      if ( v26 >= 0 )
      {
        v14 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
                (__int64)v25,
                *(_DWORD *)(a1 + 168),
                (_DWORD *)(a1 + 172));
        XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v23, v14);
        v6 = XWinRT::detail::ReentrancyGuard<1>::hr(&v23);
        v26 = v6;
        v7 = v24;
        if ( v6 >= 0 )
        {
          v15 = *(_DWORD *)(a1 + 88);
          *(_DWORD *)(a1 + 88) = v10;
          v10 = v15;
          *(_DWORD *)(a1 + 92) = v11;
          *(_DWORD *)(a1 + 96) = v22;
          v16 = *(__m128i **)(a1 + 104);
          *(_QWORD *)(a1 + 104) = v9;
          v9 = v16;
          ++*(_DWORD *)(a1 + 136);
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
    }
    goto LABEL_21;
  }
  v8 = (__m128i *)malloc(16LL * a2);
  v9 = v8;
  v10 = 0LL;
  if ( !v8 )
  {
    v6 = -2147024882;
    v26 = -2147024882;
LABEL_4:
    v11 = (int)v21;
    goto LABEL_12;
  }
  LODWORD(v21) = a2;
  v12 = v8;
  while ( 1 )
  {
    v13 = *a3;
    v12->m128i_i64[0] = 0LL;
    v12->m128i_i8[8] = 0;
    v6 = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::Initialize((__int64)v12, v13);
    v26 = v6;
    if ( v6 < 0 )
      break;
    if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v12, 8)) )
      ++v22;
    v10 = (unsigned int)(v10 + 1);
    ++a3;
    ++v12;
    if ( (unsigned int)v10 >= (unsigned int)v21 )
      goto LABEL_4;
  }
LABEL_21:
  if ( v9 )
  {
    if ( (_DWORD)v10 )
    {
      v18 = (volatile signed __int32 **)v9;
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
    free(v9);
  }
  if ( v6 >= 0 )
  {
    v6 = Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>::RaiseEvent(
           (__int64)&v23,
           a1 + 144,
           (a1 + 16) & -(__int64)(a1 != 0),
           0,
           0);
    v26 = v6;
  }
  if ( v7 )
    *v7 = 0;
  return (unsigned int)v6;
}
