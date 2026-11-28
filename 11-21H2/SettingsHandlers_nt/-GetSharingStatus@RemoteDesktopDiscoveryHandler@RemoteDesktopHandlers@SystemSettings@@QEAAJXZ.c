/*
 * XREFs of ?GetSharingStatus@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@QEAAJXZ @ 0x1801CF1D0
 * Callers:
 *     ?get_Description@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CF550 (-get_Description@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAPEA.c)
 *     ?IsChecked@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAA_NXZ @ 0x1801D4010 (-IsChecked@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::GetSharingStatus(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  LPVOID v4; // rcx
  int v6; // eax
  LPVOID v7; // rcx
  int v8; // eax
  LPVOID v9; // rcx
  LPVOID v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  LPVOID ppv; // [rsp+48h] [rbp+18h] BYREF

  ppv = 0LL;
  v2 = CoCreateInstance(
         &GUID_1fda955b_61ff_11da_978c_0008744faab7,
         0LL,
         1u,
         &GUID_1fda955c_61ff_11da_978c_0008744faab7,
         &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x97,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\RemoteDesktopSettingsHandler.h",
      (const char *)(unsigned int)v2);
    v4 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
    }
    return v3;
  }
  v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, char *, _QWORD))(*(_QWORD *)ppv + 48LL))(
         ppv,
         2LL,
         0LL,
         (char *)this + 240,
         0LL);
  v3 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\RemoteDesktopSettingsHandler.h",
      (const char *)(unsigned int)v6);
    v7 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return v3;
  }
  v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, char *, _QWORD))(*(_QWORD *)ppv + 48LL))(
         ppv,
         1LL,
         0LL,
         (char *)this + 244,
         0LL);
  v3 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\RemoteDesktopSettingsHandler.h",
      (const char *)(unsigned int)v8);
    v9 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return v3;
  }
  v10 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return 0LL;
}
