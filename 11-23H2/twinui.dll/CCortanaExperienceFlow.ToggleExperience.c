/*
 * XREFs of ?ToggleExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCortanaExperienceFlow::ToggleExperience(CCortanaExperienceFlow *this, const unsigned __int16 *a2)
{
  __int64 *v2; // rbx
  CCortanaExperienceFlow *v3; // rcx
  int ExperienceManager; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, PVOID); // rdi
  HSTRING_HEADER *v7; // rax
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v10; // [rsp+28h] [rbp-40h] BYREF
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  HSTRING_HEADER v12; // [rsp+38h] [rbp-30h] BYREF

  v10 = a2;
  v9 = 0LL;
  v2 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v9,
                     &v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  ExperienceManager = CCortanaExperienceFlow::GetExperienceManager(v3, (struct IImmersiveLauncherCortana **)v2);
  if ( ExperienceManager >= 0 )
  {
    v5 = v9;
    v6 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v9 + 48LL);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, &v10);
    ExperienceManager = v6(v5, v7[1].Reserved.Reserved1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)ExperienceManager;
}
