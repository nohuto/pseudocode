/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x1801E1FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800055C4 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     free_0 @ 0x1800A91E3 (free_0.c)
 *     malloc_0 @ 0x1800A91EF (malloc_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18013097C (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x1801CD96C (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x1801CE4A4 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1801D2EF0 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?Initialize@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801E1538 (-Initialize@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1801E1C1C (-RaiseEvent@-$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  _DWORD *v3; // r12
  int v4; // edi
  unsigned int v5; // r15d
  __m128i *v7; // rax
  __m128i *v8; // rdi
  int v9; // ebx
  __m128i *v10; // r13
  __int64 v11; // rsi
  __int64 *v12; // rax
  __int64 v13; // rdx
  int *v14; // rax
  int v15; // eax
  unsigned int v16; // eax
  __m128i *v17; // rax
  RTL_SRWLOCK *v18; // rcx
  volatile signed __int32 **v19; // rdi
  volatile signed __int32 *v20; // rcx
  RTL_SRWLOCK *v22; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-28h] BYREF
  _DWORD *v24; // [rsp+40h] [rbp-20h]
  char v25[24]; // [rsp+48h] [rbp-18h] BYREF
  int v27; // [rsp+B8h] [rbp+58h] BYREF

  v27 = 0;
  v3 = 0LL;
  v4 = 0;
  v5 = a2;
  v23 = -2147483627;
  v24 = 0LL;
  LODWORD(v22) = 0;
  if ( a2 )
  {
    v7 = (__m128i *)malloc_0(16LL * a2);
    v8 = v7;
    if ( !v7 )
      return (unsigned int)-2147024882;
    v10 = v7;
    v11 = 0LL;
    v12 = a3;
    while ( 1 )
    {
      v13 = *v12;
      v8->m128i_i64[0] = 0LL;
      v8->m128i_i8[8] = 0;
      v27 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::Initialize(
              (__int64)v8,
              v13);
      v9 = v27;
      if ( v27 < 0 )
        break;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v8, 8)) )
        LODWORD(v22) = (_DWORD)v22 + 1;
      v11 = (unsigned int)(v11 + 1);
      v12 = a3 + 1;
      ++v8;
      ++a3;
      if ( (unsigned int)v11 >= v5 )
      {
        if ( v27 < 0 )
          break;
        v4 = (int)v22;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v11 = 0LL;
    v10 = 0LL;
    v5 = 0;
LABEL_12:
    XWinRT::SerializingLockPolicy::Write(&v22, (RTL_SRWLOCK *)(a1 + 120), &v27);
    v9 = v27;
    if ( v27 >= 0 )
    {
      v14 = (int *)XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
                     (__int64)v25,
                     *(_DWORD *)(a1 + 168),
                     (_DWORD *)(a1 + 172));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v23, v14);
      v15 = XWinRT::detail::ReentrancyGuard<1>::hr(&v23);
      v3 = v24;
      v9 = v15;
      v27 = v15;
      if ( v15 >= 0 )
      {
        v16 = *(_DWORD *)(a1 + 88);
        ++*(_DWORD *)(a1 + 136);
        *(_DWORD *)(a1 + 88) = v11;
        v11 = v16;
        v17 = *(__m128i **)(a1 + 104);
        *(_QWORD *)(a1 + 104) = v10;
        v10 = v17;
        *(_DWORD *)(a1 + 92) = v5;
        *(_DWORD *)(a1 + 96) = v4;
      }
    }
    if ( v22 )
    {
      v18 = v22 + 1;
      if ( LODWORD(v22->Ptr) == 1 )
        LODWORD(v18->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v18);
      v22 = 0LL;
    }
  }
  if ( v10 )
  {
    if ( (_DWORD)v11 )
    {
      v19 = (volatile signed __int32 **)v10;
      do
      {
        v20 = *v19;
        if ( *((_BYTE *)v19 + 8) )
        {
          XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v20);
        }
        else if ( v20 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
        }
        *v19 = 0LL;
        *((_BYTE *)v19 + 8) = 0;
        v19 += 2;
        --v11;
      }
      while ( v11 );
    }
    free_0(v10);
  }
  if ( v9 >= 0 )
  {
    v9 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           (__int64)&v23,
           a1 + 144,
           (a1 + 16) & -(__int64)(a1 != 0),
           0,
           0);
    v27 = v9;
  }
  if ( v3 )
    *v3 = 0;
  return (unsigned int)v9;
}
