/*
 * XREFs of ?Dismiss@CCortanaExperienceFlow@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCortanaExperienceFlow::Dismiss(CCortanaExperienceFlow *this)
{
  __int64 *v1; // rbx
  CCortanaExperienceFlow *v2; // rcx
  int ExperienceManager; // ebx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  v1 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v5,
                     &v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  ExperienceManager = CCortanaExperienceFlow::GetExperienceManager(v2, (struct IImmersiveLauncherCortana **)v1);
  if ( ExperienceManager >= 0 )
  {
    ExperienceManager = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return (unsigned int)ExperienceManager;
}
