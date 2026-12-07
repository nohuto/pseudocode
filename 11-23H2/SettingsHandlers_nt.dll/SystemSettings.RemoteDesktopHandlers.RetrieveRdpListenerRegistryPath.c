/*
 * XREFs of ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ
 *     ?AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RetrieveRdpListenerRegistryPath(char *a1)
{
  int AllRDPWinstation; // eax
  unsigned int v3; // ebx
  _WORD *v4; // rbx
  void **v5; // rax
  void **v6; // rax
  unsigned __int64 v7; // r8
  char *v8; // rax
  int v10[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+30h] [rbp-38h]
  _BYTE v12[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_OWORD *)v10 = 0LL;
  v11 = 0LL;
  AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)v10);
  v3 = AllRDPWinstation;
  if ( AllRDPWinstation >= 0 )
  {
    v4 = *(_WORD **)v10;
    if ( v11 == *(_QWORD *)v10 )
    {
      v3 = 13;
    }
    else
    {
      v5 = (void **)std::wstring::wstring(
                      (__int64)v12,
                      L"System\\CurrentControlSet\\Control\\Terminal Server\\WinStations");
      v6 = std::wstring::append(v5, L"\\", 1uLL);
      v7 = -1LL;
      do
      {
        ++v7;
      }
      while ( v4[v7] );
      v8 = (char *)std::wstring::append(v6, v4, v7);
      std::wstring::operator=(a1, v8);
      std::wstring::_Tidy_deallocate((__int64)v12);
      v3 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)AllRDPWinstation);
  }
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Tidy((__int64)v10);
  return v3;
}
