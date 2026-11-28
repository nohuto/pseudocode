/*
 * XREFs of ?GetValueString@RemoteDesktopPCDomainHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D31B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001B0E0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18007E874 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801D0600 (--1-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801D1A18 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 *     ?StartActivity@GetPCNameActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1801D5130 (-StartActivity@GetPCNameActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSet.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801D5C5C (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopPCDomainHandler::GetValueString(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopPCDomainHandler *this,
        HSTRING *a2)
{
  const char *v3; // r9
  int LastError; // ebx
  HSTRING v5; // rcx
  DWORD nSize; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR *v9; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v10[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+60h] [rbp-A0h]
  int *v12; // [rsp+68h] [rbp-98h]
  int *v13; // [rsp+70h] [rbp-90h]
  int v14; // [rsp+78h] [rbp-88h] BYREF
  char v15; // [rsp+7Ch] [rbp-84h]
  int v16; // [rsp+A0h] [rbp-60h] BYREF
  const char *v17; // [rsp+A8h] [rbp-58h]
  __int64 v18; // [rsp+B0h] [rbp-50h]
  char v19; // [rsp+B8h] [rbp-48h]
  __int64 v20; // [rsp+C0h] [rbp-40h]
  _BYTE v21[152]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v22; // [rsp+160h] [rbp+60h]
  __int128 v23; // [rsp+168h] [rbp+68h]
  __int64 v24; // [rsp+178h] [rbp+78h]
  WCHAR Buffer[256]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+2A8h]

  v10[1] = 0LL;
  v10[2] = v10;
  v10[3] = 0LL;
  v11 = 0;
  v12 = &v16;
  v13 = &v14;
  v14 = 0;
  v15 = 0;
  v19 = 0;
  v16 = 0;
  v17 = "GetPCNameActivity";
  v18 = 0LL;
  v20 = 1LL;
  v22 = 0LL;
  memset_0(v21, 0, sizeof(v21));
  v23 = 0LL;
  v24 = 0LL;
  v10[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPCNameActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPCNameActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPCNameActivity *)v10);
  memset_0(Buffer, 0, sizeof(Buffer));
  nSize = 256;
  if ( GetComputerNameExW(ComputerNameDnsFullyQualified, Buffer, &nSize) )
  {
    v9 = Buffer;
    string = 0LL;
    LastError = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, (const WCHAR **)&v9);
    v5 = string;
    string = 0LL;
    *a2 = v5;
    WindowsDeleteString(0LL);
    if ( LastError >= 0 )
    {
      wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v10);
      LastError = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
        (const char *)(unsigned int)LastError);
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x158,
                  (int)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
                  v3);
  }
  v10[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetPCNameActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v10);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v10);
  return (unsigned int)LastError;
}
