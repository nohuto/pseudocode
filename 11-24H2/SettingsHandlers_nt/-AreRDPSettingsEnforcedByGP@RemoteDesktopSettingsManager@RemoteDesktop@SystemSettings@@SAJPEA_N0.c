/*
 * XREFs of ?AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0@Z @ 0x180259460
 * Callers:
 *     ?get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x18025D2B0 (-get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180099954 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x180259864 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::AreRDPSettingsEnforcedByGP(
        bool *a1,
        bool *a2)
{
  __int64 v4; // rdx
  LSTATUS DWORD; // eax
  BOOL v7; // ecx
  bool v8; // di
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0;
  if ( !a1 )
  {
    v4 = 292LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !a2 )
  {
    v4 = 293LL;
    goto LABEL_3;
  }
  *a1 = 0;
  *a2 = 0;
  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services",
            (const WCHAR *)L"fDenyTSConnections",
            &v12);
  v7 = (unsigned int)DWORD >> 31;
  *a2 = DWORD >= 0;
  if ( DWORD < 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    SystemSettings::RemoteDesktop::FindAllRDPWinstation(&v9);
    v8 = (_QWORD)v9 != *((_QWORD *)&v9 + 1);
    LOBYTE(v7) = (_QWORD)v9 != *((_QWORD *)&v9 + 1);
    if ( (_QWORD)v9 )
    {
      std::_Deallocate<16,0>((void *)v9, 8 * ((v10 - (__int64)v9) >> 3));
      LOBYTE(v7) = v8;
    }
  }
  *a1 = v7;
  return 0LL;
}
