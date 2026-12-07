/*
 * XREFs of ?AddRef@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAKXZ
 * Callers:
 *     ?AddRef@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@W7EAAKXZ
 *     ?AddRef@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@WBA@EAAKXZ
 *     ?AddRef@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@WBI@EAAKXZ
 *     ?AddRef@CShellExperienceViewStateChangedEventArgs@@WCI@EAAKXZ
 *     ?AddRef@CShellExperienceViewStateChangedEventArgs@@WDA@EAAKXZ
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 64);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
    {
      return 0x7FFFFFFF;
    }
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v1 + 1, v1);
    if ( v4 == v1 )
    {
      return v3;
    }
  }
  return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
