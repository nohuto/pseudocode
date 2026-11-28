/*
 * XREFs of ?GetAt@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x18000E660
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x18000E764 (--$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIJu.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ @ 0x180109DDC (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x1802B359C (-Localize@ReferencedGitCookie@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::GetAt(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3)
{
  __int64 v4; // rbp
  __int64 v6; // rdi
  char v7; // r15
  RTL_SRWLOCK *v8; // rbx
  RTL_SRWLOCK *v9; // rcx
  __int64 v10; // rax
  int v11; // esi
  RTL_SRWLOCK *v12; // rcx
  __m128i v14; // [rsp+20h] [rbp-28h]
  RTL_SRWLOCK *v15; // [rsp+50h] [rbp+8h]

  v4 = a2;
  *a3 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v8 = (RTL_SRWLOCK *)(a1 + 104);
  v15 = (RTL_SRWLOCK *)(a1 + 104);
  v9 = (RTL_SRWLOCK *)(a1 + 112);
  if ( LODWORD(v8->Ptr) == 1 )
  {
    if ( SLODWORD(v9->Ptr) >= 0 )
      ++LODWORD(v9->Ptr);
  }
  else
  {
    AcquireSRWLockShared(v9);
  }
  if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 72) )
  {
    v11 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
  }
  else
  {
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::UI::StartScreen::IJumpListItem>(a3);
    v10 = *(_QWORD *)(a1 + 88);
    v14 = *(__m128i *)(v10 + 16 * v4);
    v7 = _mm_cvtsi128_si32(_mm_srli_si128(v14, 8));
    v6 = *(_QWORD *)(v10 + 16 * v4);
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v14.m128i_i64[0]);
      v8 = v15;
    }
    else if ( v14.m128i_i64[0] )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14.m128i_i64[0] + 8LL))(v14.m128i_i64[0]);
    }
    v11 = 0;
  }
  if ( v8 )
  {
    v12 = v8 + 1;
    if ( LODWORD(v8->Ptr) == 1 )
      --LODWORD(v12->Ptr);
    else
      ReleaseSRWLockShared(v12);
  }
  if ( v11 >= 0 )
  {
    *a3 = 0LL;
    v11 = 0;
    if ( v7 )
    {
      v11 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie::Localize(
              v6,
              a3);
      if ( v11 >= 0 )
        XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v6);
    }
    else
    {
      *a3 = v6;
    }
  }
  return (unsigned int)v11;
}
