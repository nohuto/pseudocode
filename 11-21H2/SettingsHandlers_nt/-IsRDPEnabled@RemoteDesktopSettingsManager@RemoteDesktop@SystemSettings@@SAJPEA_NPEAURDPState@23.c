/*
 * XREFs of ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x1801D444C
 * Callers:
 *     ?GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x1801D3020 (-GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1801D2054 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     ?IsRDFirewallStateEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEA_N@Z @ 0x1801D425C (-IsRDFirewallStateEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDPEnabled(
        bool *a1,
        struct SystemSettings::RemoteDesktop::RDPState *a2)
{
  unsigned __int8 v4; // r14
  bool v5; // r15
  bool v6; // r12
  int ValueW; // eax
  bool v8; // bl
  LSTATUS v9; // eax
  bool v10; // sf
  int IsRDFirewallStateEnabled; // eax
  int AllRDPWinstation; // eax
  unsigned int v13; // edi
  char *v15; // r8
  int v16; // ecx
  DWORD pcbData; // [rsp+40h] [rbp-20h] BYREF
  __int128 v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  bool v21; // [rsp+B0h] [rbp+50h] BYREF
  int pvData; // [rsp+B8h] [rbp+58h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v21 = 0;
  pvData = 0;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services",
             L"fDenyTSConnections",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  v8 = 1;
  if ( ValueW < 0 )
  {
    pcbData = 4;
    v9 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SYSTEM\\CurrentControlSet\\Control\\Terminal Server",
           L"fDenyTSConnections",
           0x10u,
           0LL,
           &pvData,
           &pcbData);
    v10 = v9 < 0;
    if ( v9 > 0 )
      v10 = 1;
    if ( !v10 )
      v6 = pvData == 0;
  }
  else
  {
    v4 = 1;
    v5 = pvData == 0;
  }
  IsRDFirewallStateEnabled = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDFirewallStateEnabled(&v21);
  if ( IsRDFirewallStateEnabled < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10B,
      (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
      (const char *)(unsigned int)IsRDFirewallStateEnabled);
  v18 = 0LL;
  v19 = 0LL;
  AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)&v18);
  v13 = AllRDPWinstation;
  if ( AllRDPWinstation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E,
      (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
      (const char *)(unsigned int)AllRDPWinstation);
    if ( (_QWORD)v18 )
      std::_Deallocate<16,0>((char *)v18, 8 * ((v19 - (__int64)v18) >> 3));
    return v13;
  }
  v15 = (char *)v18;
  if ( (_QWORD)v18 == *((_QWORD *)&v18 + 1) )
  {
    v16 = 0;
  }
  else
  {
    v16 = 1;
    if ( v21 )
    {
      if ( v4 )
      {
        if ( !v5 )
          goto LABEL_17;
      }
      else
      {
        v16 = 1;
        if ( !v6 )
          goto LABEL_17;
      }
      v16 = 1;
      goto LABEL_18;
    }
  }
LABEL_17:
  v8 = 0;
LABEL_18:
  *((_DWORD *)a2 + 3) = v21;
  *(_DWORD *)a2 = v4;
  *((_DWORD *)a2 + 1) = v5;
  *((_DWORD *)a2 + 4) = v16;
  *((_DWORD *)a2 + 2) = v6;
  *a1 = v8;
  if ( v15 )
    std::_Deallocate<16,0>(v15, 8 * ((v19 - (__int64)v15) >> 3));
  return 0LL;
}
