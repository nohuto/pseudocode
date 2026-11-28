/*
 * XREFs of ?GetMany@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIJumpListItem@StartScreen@UI@5@PEAI@Z @ 0x1802998A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Construct@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@1@V231@@Z @ 0x18000BFD8 (--$Construct@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$Gi.c)
 *     ??$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x180017A04 (--$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIJu.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180018638 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18003EBCC (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AABA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ @ 0x1802436FC (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x18029AC5C (-Localize@ReferencedGitCookie@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 *a4,
        unsigned int *a5)
{
  __int64 *v5; // rbp
  unsigned __int64 v8; // rbx
  unsigned int v9; // esi
  unsigned int v10; // r15d
  char *v11; // r13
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
  RTL_SRWLOCK *v32; // [rsp+28h] [rbp-60h] BYREF
  __m128i v33[5]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v34; // [rsp+90h] [rbp+8h]

  v5 = a4;
  v8 = a3;
  v9 = 0;
  v10 = 0;
  v34 = 0;
  v31 = 0;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v11 = 0LL;
  XWinRT::SerializingLockPolicy::Read(&v32, (RTL_SRWLOCK *)(a1 + 104), &v31);
  if ( !*(_DWORD *)(a1 + 80) )
    goto LABEL_11;
  v12 = 16 * v8;
  if ( !is_mul_ok(v8, 0x10uLL) )
    v12 = -1LL;
  v13 = (char *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v13;
  v33[0].m128i_i64[0] = (__int64)v13;
  if ( v13 )
    `vector constructor iterator'(
      v13,
      16LL,
      v8,
      (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
  else
    v11 = 0LL;
  if ( v11 )
  {
LABEL_11:
    v14 = v31;
  }
  else
  {
    v14 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v14 >= 0 )
  {
    v15 = *(_DWORD *)(a1 + 72);
    v34 = v15;
    v16 = a2;
    if ( a2 > v15 )
    {
      v14 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v15 = v34;
      v16 = a2;
    }
    if ( v14 >= 0 && a3 )
    {
      if ( *(_DWORD *)(a1 + 80) )
      {
        do
        {
          v17 = v10 + v16;
          if ( v17 >= v15 )
            break;
          v33[0] = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * v17);
          v14 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::UI::StartScreen::IJumpListItem>(
                  (__int64)&v11[16 * v10],
                  v33);
          if ( v14 < 0 )
            break;
          ++v10;
          v15 = v34;
          v16 = a2;
        }
        while ( v10 < a3 );
        goto LABEL_29;
      }
      v18 = v16;
      v19 = a4;
      while ( 1 )
      {
        if ( v18 >= v15 )
        {
LABEL_28:
          v5 = a4;
          goto LABEL_29;
        }
        v33[0] = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * v18);
        v14 = 0;
        v20 = v33[0].m128i_i64[0];
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v33[0], 8)) )
          break;
        *v19 = v33[0].m128i_i64[0];
        if ( !v20 )
          goto LABEL_26;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
LABEL_27:
        ++v9;
        ++v18;
        ++v19;
        v15 = v34;
        if ( v9 >= a3 )
          goto LABEL_28;
      }
      v14 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie::Localize(
              v33[0].m128i_i64[0],
              v19);
LABEL_26:
      if ( v14 < 0 )
        goto LABEL_28;
      goto LABEL_27;
    }
  }
LABEL_29:
  if ( v32 )
  {
    v21 = v32 + 1;
    if ( LODWORD(v32->Ptr) == 1 )
      --LODWORD(v21->Ptr);
    else
      ReleaseSRWLockShared(v21);
  }
  if ( v14 < 0 )
  {
LABEL_46:
    if ( v9 )
    {
      v26 = v9;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::UI::StartScreen::IJumpListItem>(v5++);
        --v26;
      }
      while ( v26 );
    }
    if ( v9 < v10 )
    {
      v27 = &v11[16 * v9];
      v28 = v10 - v9;
      do
      {
        v29 = *(volatile signed __int32 **)v27;
        if ( v27[8] )
        {
          XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v29);
        }
        else if ( v29 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
        }
        v27[8] = 0;
        *(_QWORD *)v27 = 0LL;
        v27 += 16;
        --v28;
      }
      while ( v28 );
    }
  }
  else
  {
    if ( v10 )
    {
      v22 = 0;
      if ( a3 )
      {
        v23 = v11;
        v24 = v5;
        v25 = v34;
        do
        {
          if ( v22 + a2 >= v25 )
            break;
          *v24 = 0LL;
          if ( v23[8] )
          {
            v14 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie::Localize(
                    *(_QWORD *)v23,
                    v24);
            if ( v14 < 0 )
              goto LABEL_46;
            XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(*(volatile signed __int32 **)v23);
            v23[8] = 0;
            *(_QWORD *)v23 = 0LL;
            v25 = v34;
          }
          else
          {
            *v24 = *(_QWORD *)v23;
            *(_QWORD *)v23 = 0LL;
            v14 = 0;
          }
          ++v9;
          ++v22;
          ++v24;
          v23 += 16;
        }
        while ( v22 < a3 );
      }
    }
    *a5 = v9;
  }
  operator delete(v11);
  return (unsigned int)v14;
}
