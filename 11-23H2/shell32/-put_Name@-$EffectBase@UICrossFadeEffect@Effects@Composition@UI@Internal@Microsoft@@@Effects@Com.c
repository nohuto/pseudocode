/*
 * XREFs of ?put_Name@?$EffectBase@UICrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@Effects@Composition@UI@Internal@Microsoft@@UEAAJPEAUHSTRING__@@@Z @ 0x18006C4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18006C500 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::EffectBase<Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>::put_Name(
        __int64 a1,
        HSTRING a2)
{
  HSTRING v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = a2;
  return Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 56), &v3);
}
