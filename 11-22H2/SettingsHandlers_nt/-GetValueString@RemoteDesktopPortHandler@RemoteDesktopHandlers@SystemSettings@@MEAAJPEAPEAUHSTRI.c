/*
 * XREFs of ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180205CE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18002A334 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A334.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x18004FC68 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NXZ @ 0x18004FEF8 (-empty@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NXZ.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180090C1C (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x180115FC8 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ??$RDPListenerTelemetry@_KPEBG@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAX$$QEA_K$$QEAPEBG@Z @ 0x180202F8C (--$RDPListenerTelemetry@_KPEBG@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSetti.c)
 *     ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18020350C (--0-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ??1?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA@XZ @ 0x180203B74 (--1-$_Tree@V-$_Tset_traits@HU-$less@H@std@@V-$allocator@H@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ??1GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ @ 0x180203CF4 (--1GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@Q.c)
 *     ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x18020590C (-GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV-$set@HU-$less@H@.c)
 *     ?StartActivity@GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x180206FF0 (-StartActivity@GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syste.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180207540 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::GetValueString(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler *this,
        HSTRING *a2)
{
  _QWORD *v3; // rax
  int RDPPorts; // eax
  unsigned int v5; // ebx
  __int64 *v7; // rbx
  void *v8; // rax
  _QWORD *v9; // rax
  unsigned __int64 v10; // r8
  __int64 **v11; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  __int64 v14; // rcx
  SystemSettings::DataModel **v15; // rax
  SystemSettings::DataModel **v16; // rax
  HSTRING *v17; // r8
  SystemSettings::DataModel **v18; // rcx
  int String; // eax
  int v20[2]; // [rsp+20h] [rbp-1D8h] BYREF
  __int64 **v21; // [rsp+28h] [rbp-1D0h] BYREF
  __int64 v22; // [rsp+30h] [rbp-1C8h]
  __int64 v23; // [rsp+38h] [rbp-1C0h] BYREF
  SystemSettings::DataModel *Src[2]; // [rsp+40h] [rbp-1B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-1A8h]
  unsigned __int64 v26; // [rsp+58h] [rbp-1A0h]
  _QWORD v27[4]; // [rsp+60h] [rbp-198h] BYREF
  _BYTE v28[32]; // [rsp+80h] [rbp-178h] BYREF
  _QWORD v29[40]; // [rsp+A0h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v22 = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  v21 = (__int64 **)v3;
  Src[0] = 0LL;
  v25 = 0LL;
  v26 = 7LL;
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v29,
    (__int64)"GetPortStatusActivity");
  v29[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity *)v29);
  RDPPorts = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetRDPPorts(&v21);
  v5 = RDPPorts;
  if ( RDPPorts >= 0 )
  {
    v7 = *v21;
    while ( !*((_BYTE *)v7 + 25) )
    {
      v8 = (void *)std::to_wstring((__int64)v28, *((_DWORD *)v7 + 7));
      v9 = std::operator+<unsigned short>(v27, v8, (__int64)L",");
      v10 = v9[2];
      if ( v9[3] >= 8uLL )
        v9 = (_QWORD *)*v9;
      std::wstring::append((void **)Src, v9, v10);
      std::wstring::_Tidy_deallocate((__int64)v27);
      std::wstring::_Tidy_deallocate((__int64)v28);
      v11 = (__int64 **)v7[2];
      if ( *((_BYTE *)v11 + 25) )
      {
        for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v7 = i;
        v7 = i;
      }
      else
      {
        v7 = (__int64 *)v7[2];
        for ( j = *v11; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v7 = j;
      }
    }
    if ( !std::wstring::empty((__int64)Src) )
    {
      v14 = v25 - 1;
      v15 = Src;
      if ( v26 >= 8 )
        v15 = (SystemSettings::DataModel **)Src[0];
      --v25;
      *((_WORD *)v15 + v14) = 0;
    }
    v16 = Src;
    if ( v26 >= 8 )
      v16 = (SystemSettings::DataModel **)Src[0];
    *(_QWORD *)v20 = v16;
    v23 = v22;
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDPListenerTelemetry<unsigned __int64,unsigned short const *>(
      &v23,
      (__int64 *)v20);
    v18 = Src;
    if ( v26 >= 8 )
      v18 = (SystemSettings::DataModel **)Src[0];
    String = SystemSettings::DataModel::WindowsCreateString((const WCHAR *)v18, (unsigned __int16 *)a2, v17);
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x27B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)String);
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v29);
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::~GetPortStatusActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity *)v29);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::~_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>((void **)&v21);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)RDPPorts);
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::~GetPortStatusActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity *)v29);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::~_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>((void **)&v21);
    return v5;
  }
}
