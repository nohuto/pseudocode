/*
 * XREFs of ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D3380
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180025B3C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025B3C.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18004C250 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18007E874 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x1801410E4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ??$RDPListenerTelemetry@_KPEBG@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAX$$QEA_K$$QEAPEBG@Z @ 0x1801CFBBC (--$RDPListenerTelemetry@_KPEBG@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSetti.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@HPEAX@std@@@1@PEAU?$_Tree_node@HPEAX@1@@Z @ 0x1801D0190 (--$_Erase_tree@V-$allocator@U-$_Tree_node@HPEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_types@H@.c)
 *     ??1?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801D0600 (--1-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801D1A18 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 *     ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x1801D2CDC (-GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV-$set@HU-$less@H@.c)
 *     ?StartActivity@GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1801D5234 (-StartActivity@GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syste.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801D5C5C (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::GetValueString(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler *this,
        HSTRING *a2)
{
  _QWORD *v3; // rax
  int RDPPorts; // eax
  unsigned int v5; // edi
  char *v6; // rcx
  char *v7; // rbx
  char *v8; // rcx
  __int64 *v10; // rbx
  char **v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // r8
  __int64 **v14; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  __int64 v17; // rcx
  const void **v18; // rax
  const WCHAR *v19; // rax
  const WCHAR *v20; // rax
  HRESULT v21; // ebx
  HSTRING v22; // rcx
  char *v23; // rcx
  char *v24; // rbx
  char *v25; // rcx
  HSTRING string; // [rsp+20h] [rbp-1F8h] BYREF
  char *v27; // [rsp+28h] [rbp-1F0h] BYREF
  HSTRING v28; // [rsp+30h] [rbp-1E8h]
  const WCHAR *v29; // [rsp+38h] [rbp-1E0h] BYREF
  const void *Src[2]; // [rsp+40h] [rbp-1D8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-1C8h]
  unsigned __int64 v32; // [rsp+58h] [rbp-1C0h]
  char *v33[3]; // [rsp+60h] [rbp-1B8h] BYREF
  unsigned __int64 v34; // [rsp+78h] [rbp-1A0h]
  char *v35; // [rsp+80h] [rbp-198h] BYREF
  unsigned __int64 v36; // [rsp+98h] [rbp-180h]
  _QWORD v37[4]; // [rsp+A0h] [rbp-178h] BYREF
  int v38; // [rsp+C0h] [rbp-158h]
  int *v39; // [rsp+C8h] [rbp-150h]
  int *v40; // [rsp+D0h] [rbp-148h]
  int v41; // [rsp+D8h] [rbp-140h] BYREF
  char v42; // [rsp+DCh] [rbp-13Ch]
  int v43; // [rsp+100h] [rbp-118h] BYREF
  const char *v44; // [rsp+108h] [rbp-110h]
  __int64 v45; // [rsp+110h] [rbp-108h]
  char v46; // [rsp+118h] [rbp-100h]
  __int64 v47; // [rsp+120h] [rbp-F8h]
  _BYTE v48[152]; // [rsp+128h] [rbp-F0h] BYREF
  __int64 v49; // [rsp+1C0h] [rbp-58h]
  __int128 v50; // [rsp+1C8h] [rbp-50h]
  __int64 v51; // [rsp+1D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v28 = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  v27 = (char *)v3;
  v31 = 0LL;
  v32 = 7LL;
  LOWORD(Src[0]) = 0;
  v37[1] = 0LL;
  v37[2] = v37;
  v37[3] = 0LL;
  v38 = 0;
  v39 = &v43;
  v40 = &v41;
  v41 = 0;
  v42 = 0;
  v46 = 0;
  v43 = 0;
  v44 = "GetPortStatusActivity";
  v45 = 0LL;
  v47 = 1LL;
  v49 = 0LL;
  memset_0(v48, 0, sizeof(v48));
  v50 = 0LL;
  v51 = 0LL;
  v37[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity *)v37);
  RDPPorts = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetRDPPorts(&v27);
  v5 = RDPPorts;
  if ( RDPPorts < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)RDPPorts);
    v37[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::`vftable';
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v37);
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v37);
    if ( v32 >= 8 )
      std::_Deallocate<16,0>((char *)Src[0], 2 * v32 + 2);
    v31 = 0LL;
    v32 = 7LL;
    LOWORD(Src[0]) = 0;
    v6 = v27;
    v7 = (char *)*((_QWORD *)v27 + 1);
    if ( !v7[25] )
    {
      do
      {
        std::_Tree_val<std::_Tree_simple_types<int>>::_Erase_tree<std::allocator<std::_Tree_node<int,void *>>>(
          (__int64)&v27,
          (__int64)&v27,
          *((char **)v7 + 2));
        v8 = v7;
        v7 = *(char **)v7;
        std::_Deallocate<16,0>(v8, 0x20uLL);
      }
      while ( !v7[25] );
      v6 = v27;
    }
    std::_Deallocate<16,0>(v6, 0x20uLL);
    return v5;
  }
  v10 = *(__int64 **)v27;
  while ( !*((_BYTE *)v10 + 25) )
  {
    v11 = std::to_wstring(&v35, *((_DWORD *)v10 + 7));
    v12 = (_QWORD *)std::operator+<unsigned short>((__int64)v33, v11, (void *)L",");
    std::wstring::append(Src, v12, v13);
    if ( v34 >= 8 )
      std::_Deallocate<16,0>(v33[0], 2 * v34 + 2);
    v33[2] = 0LL;
    v34 = 7LL;
    LOWORD(v33[0]) = 0;
    if ( v36 >= 8 )
      std::_Deallocate<16,0>(v35, 2 * v36 + 2);
    v14 = (__int64 **)v10[2];
    if ( *((_BYTE *)v14 + 25) )
    {
      for ( i = (__int64 *)v10[1]; !*((_BYTE *)i + 25) && v10 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v10 = i;
      v10 = i;
    }
    else
    {
      v10 = (__int64 *)v10[2];
      for ( j = *v14; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v10 = j;
    }
  }
  if ( v31 )
  {
    v17 = v31 - 1;
    v18 = Src;
    if ( v32 >= 8 )
      v18 = (const void **)Src[0];
    --v31;
    *((_WORD *)v18 + v17) = 0;
  }
  v19 = (const WCHAR *)Src;
  if ( v32 >= 8 )
    v19 = (const WCHAR *)Src[0];
  v29 = v19;
  string = v28;
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDPListenerTelemetry<unsigned __int64,unsigned short const *>(
    (int *)&string,
    &v29);
  v20 = (const WCHAR *)Src;
  if ( v32 < 8 )
    goto LABEL_32;
  v29 = (const WCHAR *)Src[0];
  if ( !Src[0] )
  {
    v20 = &pszDefault;
LABEL_32:
    v29 = v20;
  }
  string = 0LL;
  v21 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, &v29);
  v22 = string;
  string = 0LL;
  *a2 = v22;
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( v21 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x27B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v21);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v37);
  v37[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPortStatusActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v37);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v37);
  if ( v32 >= 8 )
    std::_Deallocate<16,0>((char *)Src[0], 2 * v32 + 2);
  v31 = 0LL;
  v32 = 7LL;
  LOWORD(Src[0]) = 0;
  v23 = v27;
  v24 = (char *)*((_QWORD *)v27 + 1);
  if ( !v24[25] )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<int>>::_Erase_tree<std::allocator<std::_Tree_node<int,void *>>>(
        (__int64)&v27,
        (__int64)&v27,
        *((char **)v24 + 2));
      v25 = v24;
      v24 = *(char **)v24;
      std::_Deallocate<16,0>(v25, 0x20uLL);
    }
    while ( !v24[25] );
    v23 = v27;
  }
  std::_Deallocate<16,0>(v23, 0x20uLL);
  return 0LL;
}
