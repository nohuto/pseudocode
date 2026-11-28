/*
 * XREFs of ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801D4D18
 * Callers:
 *     ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x1801D130C (-AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     ?AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x1801D15A4 (-AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x18004C2DC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1801D2054 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RetrieveRdpListenerRegistryPath(char **a1)
{
  int AllRDPWinstation; // eax
  unsigned int v3; // ebx
  char *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // r8
  const void **v8; // rax
  __int64 v9; // r8
  const void **v10; // rax
  unsigned __int64 v11; // r8
  void *v12[2]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE *v13; // [rsp+30h] [rbp-30h]
  char *Src[3]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *(_OWORD *)v12 = 0LL;
  v13 = 0LL;
  AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)v12);
  v3 = AllRDPWinstation;
  if ( AllRDPWinstation >= 0 )
  {
    v5 = (char *)v12[0];
    v6 = v13 - (char *)v12[0];
    if ( v13 == v12[0] )
    {
      if ( v12[0] )
        std::_Deallocate<16,0>((char *)v12[0], 0LL);
      return 13LL;
    }
    else
    {
      Src[2] = 0LL;
      v15 = 7LL;
      LOWORD(Src[0]) = 0;
      std::wstring::assign(Src, L"System\\CurrentControlSet\\Control\\Terminal Server\\WinStations", 0x3CuLL);
      v8 = std::wstring::append((const void **)Src, L"\\", v7);
      v10 = std::wstring::append(v8, v5, v9);
      if ( a1 != (char **)v10 )
      {
        v11 = (unsigned __int64)v10[2];
        if ( (unsigned __int64)v10[3] >= 8 )
          v10 = (const void **)*v10;
        std::wstring::assign(a1, v10, v11);
      }
      if ( v15 >= 8 )
        std::_Deallocate<16,0>(Src[0], 2 * v15 + 2);
      if ( v5 )
        std::_Deallocate<16,0>(v5, 8 * (v6 >> 3));
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)AllRDPWinstation);
    if ( v12[0] )
      std::_Deallocate<16,0>((char *)v12[0], 8 * ((v13 - (char *)v12[0]) >> 3));
    return v3;
  }
}
