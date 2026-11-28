/*
 * XREFs of ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x180241340
 * Callers:
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x180244D9C (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x18004F03C (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x180241F40 (-Hide@CSharePickerExperienceManager@@UEAAJXZ.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180252944 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CSharePickerExperienceManager::Destroy(CSharePickerExperienceManager *this)
{
  int v2; // edi
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CSharePickerExperienceManager::Hide(this);
  if ( v2 < 0 )
  {
    v3 = 905LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = CSingleViewShellExperience::DestroyView((CSharePickerExperienceManager *)((char *)this + 384));
  if ( v2 < 0 )
  {
    v3 = 906LL;
    goto LABEL_3;
  }
  SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)this + 128));
  SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)this + 256));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 80);
  return 0LL;
}
