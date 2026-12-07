/*
 * XREFs of ?GetAt@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIJumpListItem@StartScreen@UI@5@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIJumpListItem@StartScreen@UI@Windows@@@Z
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIJumpListItem@StartScreen@UI@Windows@@@Z
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::GetAt(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  __int64 v4; // rbp
  volatile signed __int32 *v6; // rdi
  char v7; // r15
  RTL_SRWLOCK *v8; // rbx
  RTL_SRWLOCK *v9; // rcx
  int v10; // esi
  RTL_SRWLOCK *v11; // rcx
  __m128i v13; // [rsp+20h] [rbp-28h]
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp+8h]

  v4 = a2;
  *a3 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v8 = (RTL_SRWLOCK *)(a1 + 104);
  v14 = (RTL_SRWLOCK *)(a1 + 104);
  v9 = (RTL_SRWLOCK *)(a1 + 112);
  if ( LODWORD(v8->Ptr) == 1 )
  {
    if ( SLODWORD(v9->Ptr) >= 0 )
    {
      ++LODWORD(v9->Ptr);
    }
  }
  else
  {
    AcquireSRWLockShared(v9);
  }
  if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 72) )
  {
    v10 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
  }
  else
  {
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::UI::StartScreen::IJumpListItem>(a3);
    v13 = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16 * v4);
    v7 = _mm_cvtsi128_si32(_mm_srli_si128(v13, 8));
    v6 = *(volatile signed __int32 **)(*(_QWORD *)(a1 + 88) + 16 * v4);
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v13.m128i_i64[0]);
      v8 = v14;
    }
    else if ( v13.m128i_i64[0] )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13.m128i_i64[0] + 8LL))(v13.m128i_i64[0]);
    }
    v10 = 0;
  }
  if ( v8 )
  {
    v11 = v8 + 1;
    if ( LODWORD(v8->Ptr) == 1 )
    {
      --LODWORD(v11->Ptr);
    }
    else
    {
      ReleaseSRWLockShared(v11);
    }
  }
  if ( v10 >= 0 )
  {
    *a3 = 0LL;
    v10 = 0;
    if ( v7 )
    {
      v10 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie::Localize(
              (__int64)v6,
              a3);
      if ( v10 >= 0 )
      {
        XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v6);
      }
    }
    else
    {
      *a3 = (__int64)v6;
    }
  }
  return (unsigned int)v10;
}
