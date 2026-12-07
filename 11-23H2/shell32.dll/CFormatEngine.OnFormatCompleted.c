/*
 * XREFs of ?OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z
 * Callers:
 *     ?DoFormat@CUdfFormatter@@AEAA?AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ
 *     MessageBoxHelper::ShellMessageBoxTextScaled__
 */

void __fastcall CFormatEngine::OnFormatCompleted(CFormatEngine *this, const unsigned __int16 *a2)
{
  char IsEnabled; // al
  __int64 v5; // r8
  HWND v6; // rdx
  void *v7; // rcx

  if ( !*((_DWORD *)this + 29) )
  {
    if ( *((_DWORD *)this + 31) || *((_DWORD *)this + 32) )
    {
      goto LABEL_10;
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
    v5 = 28682LL;
    goto LABEL_7;
  }
  if ( !*((_DWORD *)this + 30) )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
    v5 = 28693LL;
LABEL_7:
    v6 = (HWND)*((_QWORD *)this + 13);
    if ( IsEnabled )
    {
      MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, v6, (LPCWSTR)v5, a2, 0x40u);
    }
    else
    {
      ShellMessageBoxW(g_hinst, v6, (LPCWSTR)v5, a2, 0x40u);
    }
  }
LABEL_10:
  v7 = (void *)*((_QWORD *)this + 85);
  if ( v7 )
  {
    CloseHandle(v7);
    *((_QWORD *)this + 85) = 0LL;
  }
}
