/*
 * XREFs of ?OnCommand@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PSSOOVDFTest@@@details@wil@@QEAA_NXZ
 *     ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSharePickerExperienceManager::OnCommand(
        CSharePickerExperienceManager *this,
        struct IApplicationFrame *a2,
        const struct _GUID *a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  char IsEnabled; // al
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  CSharePickerExperienceManager *v12; // rcx
  int v13; // ebx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_OWORD *)a3 == __PAIR128__(0x575B26E93947F081LL, ApplicationFrameCloseCommand) )
  {
    v4 = *((_QWORD *)this + 78);
    if ( v4 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64, struct IApplicationFrame *))(*(_QWORD *)v4 + 24LL))(v4, a2) )
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_PSSOOVDFTest>::__private_IsEnabled(
                      `wil::Feature<__WilFeatureTraits_Feature_PSSOOVDFTest>::GetImpl'::`2'::impl,
                      v5,
                      v6,
                      v7);
        v12 = (CSharePickerExperienceManager *)((char *)this - 32);
        if ( IsEnabled )
        {
          v13 = CSharePickerExperienceManager::TryDismissShareExperience(v12, v9, v10, v11);
          if ( v13 < 0 )
          {
            v14 = 1267LL;
LABEL_7:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v14,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
              (const char *)(unsigned int)v13);
            return (unsigned int)v13;
          }
        }
        else
        {
          v13 = CSharePickerExperienceManager::HideInternal(v12);
          if ( v13 < 0 )
          {
            v14 = 1271LL;
            goto LABEL_7;
          }
        }
      }
    }
  }
  return 0LL;
}
