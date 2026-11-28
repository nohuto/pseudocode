/*
 * XREFs of ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x18020654C
 * Callers:
 *     ?GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x180205AC0 (-GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180056718 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1802050D4 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     ?IsRDFirewallStateEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEA_N@Z @ 0x18020640C (-IsRDFirewallStateEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEA_N@Z.c)
 *     ?_Tidy@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@AEAAXXZ @ 0x180209358 (-_Tidy@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDes.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDPEnabled(
        bool *a1,
        struct SystemSettings::RemoteDesktop::RDPState *a2)
{
  unsigned __int8 v4; // si
  bool v5; // r14
  bool v6; // r12
  bool v7; // bl
  int IsRDFirewallStateEnabled; // eax
  int AllRDPWinstation; // eax
  unsigned int v10; // edi
  int v11; // ecx
  __int128 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  bool v16; // [rsp+90h] [rbp+50h] BYREF
  unsigned int v17; // [rsp+98h] [rbp+58h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v16 = 0;
  v17 = 0;
  v7 = 1;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services",
         (const WCHAR *)L"fDenyTSConnections",
         &v17) < 0 )
  {
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Terminal Server",
           (const WCHAR *)L"fDenyTSConnections",
           &v17) >= 0 )
      v6 = v17 == 0;
  }
  else
  {
    v4 = 1;
    v5 = v17 == 0;
  }
  IsRDFirewallStateEnabled = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDFirewallStateEnabled(&v16);
  if ( IsRDFirewallStateEnabled < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10B,
      (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
      (const char *)(unsigned int)IsRDFirewallStateEnabled);
  v13 = 0LL;
  v14 = 0LL;
  AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)&v13);
  v10 = AllRDPWinstation;
  if ( AllRDPWinstation >= 0 )
  {
    if ( (_QWORD)v13 == *((_QWORD *)&v13 + 1) )
    {
      v11 = 0;
    }
    else
    {
      v11 = 1;
      if ( v16 )
      {
        if ( v4 )
        {
          if ( !v5 )
            goto LABEL_11;
        }
        else
        {
          v11 = 1;
          if ( !v6 )
            goto LABEL_11;
        }
        v11 = 1;
        goto LABEL_12;
      }
    }
LABEL_11:
    v7 = 0;
LABEL_12:
    *((_DWORD *)a2 + 3) = v16;
    *(_DWORD *)a2 = v4;
    *((_DWORD *)a2 + 1) = v5;
    *((_DWORD *)a2 + 4) = v11;
    *((_DWORD *)a2 + 2) = v6;
    *a1 = v7;
    v10 = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10E,
    (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
    (const char *)(unsigned int)AllRDPWinstation);
LABEL_13:
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Tidy(&v13);
  return v10;
}
