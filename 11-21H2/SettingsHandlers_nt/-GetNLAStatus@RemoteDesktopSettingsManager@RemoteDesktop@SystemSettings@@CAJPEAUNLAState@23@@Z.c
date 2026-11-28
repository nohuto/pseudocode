/*
 * XREFs of ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x1801D23FC
 * Callers:
 *     ?GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x1801D2EA0 (-GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 *     ?get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x1801D85B0 (-get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1801D2054 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     _alloca_probe @ 0x180235070 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetNLAStatus(
        struct SystemSettings::RemoteDesktop::NLAState *a1)
{
  int AllRDPWinstation; // eax
  unsigned int v3; // ebx
  char *v5; // rbx
  int SecurityConfig_Merged; // eax
  unsigned int v7; // esi
  char *v8; // [rsp+20h] [rbp-E0h] BYREF
  char *v9; // [rsp+28h] [rbp-D8h]
  __int64 v10; // [rsp+30h] [rbp-D0h]
  _BYTE v11[288]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[5760]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+17F8h] [rbp+16F8h]

  RegGetMachinePolicyNew(v12);
  if ( (v12[24] & 1) != 0 )
  {
    *(_DWORD *)a1 = 1;
    *((_DWORD *)a1 + 1) = v12[20];
    return 0LL;
  }
  v8 = 0LL;
  v10 = 0LL;
  memset_0(v11, 0, sizeof(v11));
  v9 = 0LL;
  AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)&v8);
  v3 = AllRDPWinstation;
  if ( AllRDPWinstation >= 0 )
  {
    v5 = v8;
    if ( v8 == v9 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x182,
        (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
        (const char *)0x80070057LL);
      if ( v5 )
        std::_Deallocate<16,0>(v5, 8 * ((v10 - (__int64)v5) >> 3));
      return 2147942487LL;
    }
    else
    {
      SecurityConfig_Merged = RegWinstationQuerySecurityConfig_Merged(v8, v11);
      v7 = SecurityConfig_Merged;
      if ( SecurityConfig_Merged >= 0 )
      {
        *((_DWORD *)a1 + 2) = v11[1];
        if ( v5 )
          std::_Deallocate<16,0>(v5, 8 * ((v10 - (__int64)v5) >> 3));
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x185,
        (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
        (const char *)(unsigned int)SecurityConfig_Merged);
      if ( v5 )
        std::_Deallocate<16,0>(v5, 8 * ((v10 - (__int64)v5) >> 3));
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x181,
      (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
      (const char *)(unsigned int)AllRDPWinstation);
    if ( v8 )
      std::_Deallocate<16,0>(v8, 8 * ((v10 - (__int64)v8) >> 3));
    return v3;
  }
}
