/*
 * XREFs of ?GetMany@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAI@Z @ 0x1801E0C10
 * Callers:
 *     <none>
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180018638 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18003EBCC (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AABA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Construct@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@1@V231@@Z @ 0x18012AE58 (--$Construct@UIFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18013097C (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 *     ??$Destroy@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801DB788 (--$Destroy@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLife.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801E19EC (-Localize@ReferencedGitCookie@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@Appl.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 *a4,
        unsigned int *a5)
{
  unsigned int v5; // esi
  unsigned int v6; // ebp
  unsigned int v7; // r15d
  __int64 *v8; // r13
  unsigned __int64 v9; // rbx
  char *v11; // r12
  size_t v12; // rax
  char *v13; // rax
  int v14; // edi
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // ebp
  __int64 *v19; // rbx
  __int64 v20; // rcx
  RTL_SRWLOCK *v21; // rcx
  unsigned int v22; // r12d
  char *v23; // rbx
  __int64 *v24; // r14
  unsigned int v25; // ecx
  __int64 v26; // rbx
  char *v27; // rbx
  __int64 v28; // rsi
  volatile signed __int32 *v29; // rcx
  int v31; // [rsp+20h] [rbp-68h] BYREF
  char *v32; // [rsp+28h] [rbp-60h]
  RTL_SRWLOCK *v33; // [rsp+30h] [rbp-58h] BYREF
  __m128i v34[4]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v35; // [rsp+90h] [rbp+8h]

  v5 = 0;
  v6 = a3;
  v35 = 0;
  v7 = 0;
  v31 = 0;
  v8 = a4;
  v9 = a3;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  v11 = 0LL;
  v32 = 0LL;
  *a5 = 0;
  XWinRT::SerializingLockPolicy::Read(&v33, (RTL_SRWLOCK *)(a1 + 120), &v31);
  if ( *(_DWORD *)(a1 + 96) )
  {
    v12 = 16 * v9;
    if ( !is_mul_ok(v9, 0x10uLL) )
      v12 = -1LL;
    v13 = (char *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
    v32 = v13;
    v11 = v13;
    if ( !v13 )
    {
      v14 = -2147024882;
      RoOriginateError(2147942414LL, 0LL);
      v11 = 0LL;
      v32 = 0LL;
      goto LABEL_9;
    }
    `vector constructor iterator'(
      v13,
      16LL,
      v9,
      (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
  }
  v14 = v31;
LABEL_9:
  if ( v14 >= 0 )
  {
    v15 = *(_DWORD *)(a1 + 88);
    v16 = a2;
    v35 = v15;
    if ( a2 > v15 )
    {
      v14 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v15 = v35;
      v16 = a2;
    }
    if ( v14 >= 0 && v6 )
    {
      if ( *(_DWORD *)(a1 + 96) )
      {
        do
        {
          v17 = v7 + v16;
          if ( v17 >= v15 )
            break;
          v34[0] = *(__m128i *)(*(_QWORD *)(a1 + 104) + 16LL * v17);
          v14 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Feedback::IFeedbackItem>(
                  (__int64)&v11[16 * v7],
                  v34);
          if ( v14 < 0 )
            break;
          v15 = v35;
          ++v7;
          v16 = a2;
        }
        while ( v7 < v6 );
        goto LABEL_27;
      }
      v18 = v16;
      v19 = v8;
      while ( 1 )
      {
        if ( v18 >= v15 )
        {
LABEL_26:
          v6 = a3;
          goto LABEL_27;
        }
        v14 = 0;
        v34[0] = *(__m128i *)(*(_QWORD *)(a1 + 104) + 16LL * v18);
        v20 = v34[0].m128i_i64[0];
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v34[0], 8)) )
          break;
        *v19 = v34[0].m128i_i64[0];
        if ( !v20 )
          goto LABEL_24;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
LABEL_25:
        v15 = v35;
        ++v5;
        ++v18;
        ++v19;
        if ( v5 >= a3 )
          goto LABEL_26;
      }
      v14 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
              v34[0].m128i_i64[0],
              v19);
LABEL_24:
      if ( v14 < 0 )
        goto LABEL_26;
      goto LABEL_25;
    }
  }
LABEL_27:
  if ( v33 )
  {
    v21 = v33 + 1;
    if ( LODWORD(v33->Ptr) == 1 )
      --LODWORD(v21->Ptr);
    else
      ReleaseSRWLockShared(v21);
  }
  if ( v14 < 0 )
  {
LABEL_44:
    if ( v5 )
    {
      v26 = v5;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>(v8++);
        --v26;
      }
      while ( v26 );
    }
    if ( v5 < v7 )
    {
      v27 = &v32[16 * v5];
      v28 = v7 - v5;
      do
      {
        v29 = *(volatile signed __int32 **)v27;
        if ( v27[8] )
        {
          XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v29);
        }
        else if ( v29 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
        }
        *(_QWORD *)v27 = 0LL;
        v27[8] = 0;
        v27 += 16;
        --v28;
      }
      while ( v28 );
    }
  }
  else
  {
    if ( v7 )
    {
      v22 = 0;
      if ( v6 )
      {
        v23 = v32;
        v24 = v8;
        v25 = v35;
        do
        {
          if ( v22 + a2 >= v25 )
            break;
          *v24 = 0LL;
          if ( v23[8] )
          {
            v14 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
                    *(_QWORD *)v23,
                    v24);
            if ( v14 < 0 )
              goto LABEL_44;
            XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(*(volatile signed __int32 **)v23);
            *(_QWORD *)v23 = 0LL;
            v25 = v35;
            v23[8] = 0;
          }
          else
          {
            *v24 = *(_QWORD *)v23;
            *(_QWORD *)v23 = 0LL;
            v14 = 0;
          }
          ++v5;
          ++v22;
          ++v24;
          v23 += 16;
        }
        while ( v22 < v6 );
      }
    }
    *a5 = v5;
  }
  operator delete(v32);
  return (unsigned int)v14;
}
