/*
 * XREFs of ?ToggleExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z @ 0x18035E840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z @ 0x18035E5DC (-GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z.c)
 */

__int64 __fastcall CCortanaExperienceFlow::ToggleExperience(CCortanaExperienceFlow *this, const WCHAR *a2)
{
  __int64 *v2; // rbx
  CCortanaExperienceFlow *v3; // rcx
  int ExperienceManager; // ebx
  unsigned int v5; // r8d
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, PVOID); // rdi
  HSTRING_HEADER *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v11; // [rsp+28h] [rbp-40h] BYREF
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  HSTRING_HEADER v13; // [rsp+38h] [rbp-30h] BYREF

  v11 = a2;
  v10 = 0LL;
  v2 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v10,
                     &v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  ExperienceManager = CCortanaExperienceFlow::GetExperienceManager(v3, (struct IImmersiveLauncherCortana **)v2);
  if ( ExperienceManager >= 0 )
  {
    v6 = v10;
    v7 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v10 + 48LL);
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, &v11, v5);
    ExperienceManager = v7(v6, v8[1].Reserved.Reserved1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)ExperienceManager;
}
