/*
 * XREFs of ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z
 * Callers:
 *     ?s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z
 *     ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z
 *     ?OnThemeChanged@CConflictResolutionDlg@@MEAAXPEAUThemeChangedEvent@DirectUI@@@Z
 *     ?UpdateScrollBarHeight@CConflictResolutionDlg@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CConflictResolutionDlg::DialogProc(CConflictResolutionDlg *this, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  _QWORD v14[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v15; // [rsp+30h] [rbp-38h]
  __int64 v16; // [rsp+40h] [rbp-28h]
  __int64 v17; // [rsp+48h] [rbp-20h]

  v4 = 0LL;
  v5 = a3;
  v7 = a2 - 2;
  if ( v7 )
  {
    v8 = v7 - 3;
    if ( v8 )
    {
      v9 = v8 - 21;
      if ( v9 )
      {
        v10 = v9 - 246;
        if ( !v10 )
        {
          return CConflictResolutionDlg::OnInitDialog(this, a3, a4);
        }
        v11 = v10 - 1;
        if ( !v11 )
        {
          return CConflictResolutionDlg::OnCommand(this, v5);
        }
        if ( v11 == 1 )
        {
          v5 = (unsigned __int16)a3 & 0xFFF0;
          return CConflictResolutionDlg::OnCommand(this, v5);
        }
      }
      else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl)
             && v5 == 34 )
      {
        v14[1] = 0LL;
        v16 = -1LL;
        v17 = 3LL;
        v14[0] = 0LL;
        v15 = 0LL;
        CConflictResolutionDlg::OnThemeChanged(this, (struct DirectUI::ThemeChangedEvent *)v14);
      }
    }
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
    {
      CConflictResolutionDlg::UpdateScrollBarHeight(this);
    }
  }
  return v4;
}
