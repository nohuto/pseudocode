/*
 * XREFs of ?IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z
 * Callers:
 *     ?AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0@Z
 *     ?get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     LUAIsUserUACAdmin
 */

__int64 __fastcall SystemSettings::RemoteDesktop::IsAdminUser(SystemSettings::RemoteDesktop *this, int *a2)
{
  int v3; // eax
  int v4; // ebx
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BOOL v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 1;
  v3 = LUAIsUserUACAdmin(&v8);
  v4 = 0;
  v5 = v3;
  if ( v3 >= 0 )
  {
    if ( v8 || IsPPIEdition() )
    {
      v4 = 1;
    }
    *(_DWORD *)this = v4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      218LL,
      (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
      (const char *)(unsigned int)v3);
    return v5;
  }
}
