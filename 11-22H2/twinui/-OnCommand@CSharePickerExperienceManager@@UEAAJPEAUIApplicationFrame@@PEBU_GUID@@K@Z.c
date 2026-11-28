/*
 * XREFs of ?OnCommand@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z @ 0x1800B4E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ @ 0x1800B4B00 (-HideInternal@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PSSOOVDFTest@@@details@wil@@QEAA_NXZ @ 0x1800B8308 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PSSOOVDFTest@@@details@wil@@QEAA_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x180244D9C (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSharePickerExperienceManager::OnCommand(
        CSharePickerExperienceManager *this,
        struct IApplicationFrame *a2,
        const struct _GUID *a3)
{
  __int64 v4; // rcx
  char IsEnabled; // al
  CSharePickerExperienceManager *v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_OWORD *)a3 == __PAIR128__(0x575B26E93947F081LL, ApplicationFrameCloseCommand) )
  {
    v4 = *((_QWORD *)this + 78);
    if ( v4 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64, struct IApplicationFrame *))(*(_QWORD *)v4 + 24LL))(v4, a2) )
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_PSSOOVDFTest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PSSOOVDFTest>::GetImpl'::`2'::impl);
        v6 = (CSharePickerExperienceManager *)((char *)this - 32);
        if ( IsEnabled )
        {
          v7 = CSharePickerExperienceManager::TryDismissShareExperience(v6);
          if ( v7 < 0 )
          {
            v8 = 1267LL;
LABEL_7:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v8,
              (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
              (const char *)(unsigned int)v7);
            return (unsigned int)v7;
          }
        }
        else
        {
          v7 = CSharePickerExperienceManager::HideInternal(v6);
          if ( v7 < 0 )
          {
            v8 = 1271LL;
            goto LABEL_7;
          }
        }
      }
    }
  }
  return 0LL;
}
