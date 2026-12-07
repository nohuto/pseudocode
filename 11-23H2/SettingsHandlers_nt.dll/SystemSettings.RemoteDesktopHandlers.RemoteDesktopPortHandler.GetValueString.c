/*
 * XREFs of ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$RDPListenerTelemetry@_KPEBG@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAX$$QEA_K$$QEAPEBG@Z
 *     ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA@XZ
 *     ??1GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NXZ
 *     ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     __security_check_cookie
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
  void **v8; // rax
  _QWORD *v9; // rax
  unsigned __int64 v10; // r8
  __int64 **v11; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  __int64 v14; // rcx
  SystemSettings::DataModel **v15; // rax
  SystemSettings::DataModel **v16; // rax
  HSTRING *v17; // r8
  SystemSettings::DataModel *v18; // rcx
  int String; // eax
  int v20; // edx
  int v21[2]; // [rsp+20h] [rbp-1D8h] BYREF
  __int64 **v22; // [rsp+28h] [rbp-1D0h] BYREF
  __int64 v23; // [rsp+30h] [rbp-1C8h]
  __int64 v24; // [rsp+38h] [rbp-1C0h] BYREF
  SystemSettings::DataModel *Src[2]; // [rsp+40h] [rbp-1B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-1A8h]
  unsigned __int64 v27; // [rsp+58h] [rbp-1A0h]
  _QWORD v28[4]; // [rsp+60h] [rbp-198h] BYREF
  _BYTE v29[32]; // [rsp+80h] [rbp-178h] BYREF
  volatile signed __int32 *v30[40]; // [rsp+A0h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v23 = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  v22 = (__int64 **)v3;
  Src[0] = 0LL;
  v26 = 0LL;
  v27 = 7LL;
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"GetPortStatusActivity");
  v30[0] = (volatile signed __int32 *)&SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity *)v30);
  RDPPorts = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetRDPPorts(&v22);
  v5 = RDPPorts;
  if ( RDPPorts >= 0 )
  {
    v7 = *v22;
    while ( !*((_BYTE *)v7 + 25) )
    {
      v8 = (void **)std::to_wstring((__int64)v29, *((_DWORD *)v7 + 7));
      v9 = std::operator+<unsigned short>(v28, v8, L",");
      v10 = v9[2];
      if ( v9[3] >= 8uLL )
      {
        v9 = (_QWORD *)*v9;
      }
      std::wstring::append((void **)Src, v9, v10);
      std::wstring::_Tidy_deallocate((__int64)v28);
      std::wstring::_Tidy_deallocate((__int64)v29);
      v11 = (__int64 **)v7[2];
      if ( *((_BYTE *)v11 + 25) )
      {
        for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        {
          v7 = i;
        }
        v7 = i;
      }
      else
      {
        v7 = (__int64 *)v7[2];
        for ( j = *v11; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        {
          v7 = j;
        }
      }
    }
    if ( !std::wstring::empty((__int64)Src) )
    {
      v14 = v26 - 1;
      v15 = Src;
      if ( v27 >= 8 )
      {
        v15 = (SystemSettings::DataModel **)Src[0];
      }
      --v26;
      *((_WORD *)v15 + v14) = 0;
    }
    v16 = Src;
    if ( v27 >= 8 )
    {
      v16 = (SystemSettings::DataModel **)Src[0];
    }
    *(_QWORD *)v21 = v16;
    v24 = v23;
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDPListenerTelemetry<unsigned __int64,unsigned short const *>(
      &v24,
      (__int64 *)v21);
    v18 = (SystemSettings::DataModel *)Src;
    if ( v27 >= 8 )
    {
      v18 = Src[0];
    }
    String = SystemSettings::DataModel::WindowsCreateString(v18, (unsigned __int16 *)a2, v17);
    if ( String < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        635LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)String);
    }
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v30,
      v20);
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::~GetPortStatusActivity(v30);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::~_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>((void **)&v22);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      621LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)RDPPorts);
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::~GetPortStatusActivity(v30);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::~_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>((void **)&v22);
    return v5;
  }
}
