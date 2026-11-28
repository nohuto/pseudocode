/*
 * XREFs of ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x18025A8D4
 * Callers:
 *     ?GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x18025A080 (-GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180099954 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x180259864 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     ?IsRDFirewallStateEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEA_N@Z @ 0x18025A7A0 (-IsRDFirewallStateEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDPEnabled(
        bool *a1,
        struct SystemSettings::RemoteDesktop::RDPState *a2)
{
  unsigned __int8 v4; // r14
  bool v5; // r15
  bool v6; // r12
  bool v7; // bl
  int IsRDFirewallStateEnabled; // eax
  int AllRDPWinstation; // eax
  unsigned int v10; // edi
  void *v12; // r8
  int v13; // ecx
  __int128 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  bool v17; // [rsp+90h] [rbp+50h] BYREF
  unsigned int v18; // [rsp+98h] [rbp+58h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v17 = 0;
  v18 = 0;
  v7 = 1;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services",
         (const WCHAR *)L"fDenyTSConnections",
         &v18) < 0 )
  {
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Terminal Server",
           (const WCHAR *)L"fDenyTSConnections",
           &v18) >= 0 )
      v6 = v18 == 0;
  }
  else
  {
    v4 = 1;
    v5 = v18 == 0;
  }
  IsRDFirewallStateEnabled = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDFirewallStateEnabled(&v17);
  if ( IsRDFirewallStateEnabled < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      254LL,
      (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
      (const char *)(unsigned int)IsRDFirewallStateEnabled);
  v14 = 0LL;
  v15 = 0LL;
  AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)&v14);
  v10 = AllRDPWinstation;
  if ( AllRDPWinstation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x101,
      (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
      (const char *)(unsigned int)AllRDPWinstation);
    if ( (_QWORD)v14 )
      std::_Deallocate<16,0>((void *)v14, 8 * ((v15 - (__int64)v14) >> 3));
    return v10;
  }
  v12 = (void *)v14;
  if ( (_QWORD)v14 == *((_QWORD *)&v14 + 1) )
  {
    v13 = 0;
  }
  else
  {
    v13 = 1;
    if ( v17 )
    {
      if ( v4 )
      {
        if ( !v5 )
          goto LABEL_13;
      }
      else
      {
        v13 = 1;
        if ( !v6 )
          goto LABEL_13;
      }
      v13 = 1;
      goto LABEL_14;
    }
  }
LABEL_13:
  v7 = 0;
LABEL_14:
  *((_DWORD *)a2 + 3) = v17;
  *(_DWORD *)a2 = v4;
  *((_DWORD *)a2 + 1) = v5;
  *((_DWORD *)a2 + 4) = v13;
  *((_DWORD *)a2 + 2) = v6;
  *a1 = v7;
  if ( v12 )
    std::_Deallocate<16,0>(v12, 8 * ((v15 - (__int64)v12) >> 3));
  return 0LL;
}
