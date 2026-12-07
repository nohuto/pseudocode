/*
 * XREFs of ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ
 *     ?AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RetrieveRdpListenerRegistryPath(char *a1)
{
  int AllRDPWinstation; // eax
  unsigned int v3; // ebx
  _WORD *v5; // rdi
  unsigned __int64 v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  char *v9; // rax
  void *v10[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+30h] [rbp-38h]
  void *v12[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_OWORD *)v10 = 0LL;
  v11 = 0LL;
  AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)v10);
  v3 = AllRDPWinstation;
  if ( AllRDPWinstation >= 0 )
  {
    v5 = v10[0];
    v6 = 0x8E38E38E38E38E39uLL * ((signed __int64)(v11 - (unsigned __int64)v10[0]) >> 3);
    if ( v6 )
    {
      v7 = std::wstring::wstring(v12, L"System\\CurrentControlSet\\Control\\Terminal Server\\WinStations");
      v8 = std::wstring::append(v7, L"\\");
      v9 = (char *)std::wstring::append(v8, v5);
      std::wstring::operator=(a1, v9);
      std::wstring::_Tidy_deallocate(v12);
      if ( v5 )
      {
        std::_Deallocate<16,0>(v5, 72 * v6);
      }
      return 0LL;
    }
    else
    {
      if ( v10[0] )
      {
        std::_Deallocate<16,0>(v10[0], 8 * ((signed __int64)(v11 - (unsigned __int64)v10[0]) >> 3));
      }
      return 13LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)AllRDPWinstation);
    if ( v10[0] )
    {
      std::_Deallocate<16,0>(v10[0], 8 * ((signed __int64)(v11 - (unsigned __int64)v10[0]) >> 3));
    }
    return v3;
  }
}
