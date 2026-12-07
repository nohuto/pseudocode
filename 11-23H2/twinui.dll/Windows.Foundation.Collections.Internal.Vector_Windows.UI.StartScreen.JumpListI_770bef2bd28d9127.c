/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIJumpListItem@StartScreen@UI@5@_N@Z
 * Callers:
 *     ?Append@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIJumpListItem@StartScreen@UI@5@@Z
 *     ?InsertAt@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIJumpListItem@StartScreen@UI@5@@Z
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?Initialize@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAUIJumpListItem@StartScreen@UI@Windows@@@Z
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ
 *     ?ResizeStorage@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4)
{
  int v7; // eax
  int v8; // esi
  char v9; // r15
  volatile signed __int32 *v10; // r14
  RTL_SRWLOCK *v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  unsigned int v14; // edx
  unsigned int v15; // eax
  RTL_SRWLOCK *v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-58h]
  __int128 v19; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int8 v20; // [rsp+90h] [rbp+18h] BYREF

  *(_QWORD *)&v19 = 0LL;
  BYTE8(v19) = 0;
  v7 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::Initialize((__int64)&v19, a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 0LL;
    *(_QWORD *)&v19 = 0LL;
    v9 = 0;
    BYTE8(v19) = 0;
  }
  else
  {
    v9 = BYTE8(v19);
    v10 = (volatile signed __int32 *)v19;
  }
  if ( v7 < 0 )
  {
    goto LABEL_22;
  }
  v11 = (RTL_SRWLOCK *)(a1 + 112);
  if ( *(_DWORD *)(a1 + 104) == 1 )
  {
    if ( !LODWORD(v11->Ptr) )
    {
      LODWORD(v11->Ptr) = -268435456;
    }
  }
  else
  {
    AcquireSRWLockExclusive(v11);
  }
  if ( a4 )
  {
    a2 = *(_DWORD *)(a1 + 72);
  }
  if ( a2 > *(_DWORD *)(a1 + 72) )
  {
    v8 = -2147483637;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 72) >= 0x7FFFFFFFu )
    {
      v8 = -2147024882;
      goto LABEL_17;
    }
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v20, *(unsigned __int8 *)(a1 + 125), a1 + 128);
    v8 = 0;
    v12 = *(unsigned int *)(a1 + 76);
    if ( *(_DWORD *)(a1 + 72) + 1 > (unsigned int)v12 )
    {
      v13 = (unsigned int)v12 >> 1;
      v14 = 1;
      if ( (int)v12 + 1 <= (unsigned int)(v13 + v12) )
      {
        v14 = (unsigned int)v12 >> 1;
      }
      v8 = Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::ResizeStorage(
             a1,
             (unsigned int)v12 + v14,
             v13,
             v12);
      if ( v8 < 0 )
      {
        goto LABEL_17;
      }
    }
    v15 = *(_DWORD *)(a1 + 72);
    if ( a2 >= v15
      || !memmove_s(
            (void *const)(*(_QWORD *)(a1 + 88) + 16LL * (a2 + 1)),
            16LL * (*(_DWORD *)(a1 + 76) - a2 - 1),
            (const void *const)(*(_QWORD *)(a1 + 88) + 16LL * a2),
            16LL * (v15 - a2)) )
    {
      *(_OWORD *)(*(_QWORD *)(a1 + 88) + 16LL * a2) = v19;
      v10 = 0LL;
      v9 = 0;
      ++*(_DWORD *)(a1 + 72);
      ++*(_DWORD *)(a1 + 120);
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * a2), 8)) )
      {
        ++*(_DWORD *)(a1 + 80);
      }
      goto LABEL_17;
    }
    v8 = -2147418113;
  }
  RoOriginateError((unsigned int)v8, 0LL);
LABEL_17:
  if ( a1 != -104 )
  {
    v16 = (RTL_SRWLOCK *)(a1 + 112);
    if ( *(_DWORD *)(a1 + 104) == 1 )
    {
      LODWORD(v16->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v16);
    }
  }
  if ( v8 >= 0 )
  {
    LODWORD(v18) = a2;
    v8 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent(
           v20,
           *(unsigned __int8 *)(a1 + 124),
           a1,
           1LL,
           v18);
  }
LABEL_22:
  if ( v9 )
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v10);
  }
  else if ( v10 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
