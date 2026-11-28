/*
 * XREFs of ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x180431D9C
 * Callers:
 *     ?s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@@@Z @ 0x18043368C (-s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18011A57A (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803F4228 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x180432084 (-AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@Di.c)
 *     ?ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ @ 0x18043291C (-ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ.c)
 *     ?GetSettingsCollection@PermissionsProvider@@QEAAJPEAPEAUISettingsCollection@@@Z @ 0x180433A24 (-GetSettingsCollection@PermissionsProvider@@QEAAJPEAPEAUISettingsCollection@@@Z.c)
 *     ?GetSettingsProvider@PermissionsProvider@@QEAAJPEAPEAUISettingsProvider@@@Z @ 0x180433A98 (-GetSettingsProvider@PermissionsProvider@@QEAAJPEAPEAUISettingsProvider@@@Z.c)
 */

__int64 __fastcall PermissionsUI::AddPermissionsProvider(PermissionsUI *this, struct PermissionsProvider *a2)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v7; // r15
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int SettingsProvider; // ebx
  HINSTANCE v10; // r9
  HINSTANCE v11; // r9
  const unsigned __int16 *v12; // r8
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // r13
  unsigned int v17; // r14d
  struct ISettingsCollection *v18; // rbx
  __int64 (__fastcall *v19)(struct ISettingsCollection *, _QWORD, struct ISetting **); // rdi
  PermissionsUI *v20; // rcx
  struct DirectUI::Element *v21; // [rsp+30h] [rbp-20h] BYREF
  struct ISetting *v22; // [rsp+38h] [rbp-18h] BYREF
  struct ISettingsCollection *v23; // [rsp+40h] [rbp-10h] BYREF
  struct ISettingsProvider *v24; // [rsp+48h] [rbp-8h] BYREF
  LPOLESTR lpsz; // [rsp+98h] [rbp+48h] BYREF
  int v26; // [rsp+A0h] [rbp+50h] BYREF
  char v27; // [rsp+A8h] [rbp+58h] BYREF

  if ( !a2 )
    return 2147942487LL;
  v5 = StrToID(L"ePermissionsSection");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v7 = Descendent;
  if ( Descendent )
  {
    DirectUI::Element::SetVisible(Descendent, 1);
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_PermissionsDUIResourceManager);
    SettingsProvider = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"permission", 0LL, v7, 0LL, &v21);
    if ( SettingsProvider >= 0 )
    {
      DUI_SetDescendentElementTextAndAccName(v21, L"ePermissionTitle", *((const unsigned __int16 **)a2 + 5), v10);
      v12 = (const unsigned __int16 *)*((_QWORD *)a2 + 6);
      if ( v12 )
      {
        DUI_SetDescendentElementTextAndAccName(v21, L"ePermissionDescription", v12, v11);
      }
      else
      {
        v13 = StrToID(L"ePermissionDescription");
        v14 = DirectUI::Element::FindDescendent(v21, v13);
        if ( v14 )
          DirectUI::Element::SetVisible(v14, 0);
      }
      v24 = 0LL;
      v23 = 0LL;
      LODWORD(lpsz) = 0;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
      SettingsProvider = PermissionsProvider::GetSettingsProvider(a2, &v24);
      if ( SettingsProvider >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
        SettingsProvider = PermissionsProvider::GetSettingsCollection(a2, &v23);
        if ( SettingsProvider >= 0 )
          SettingsProvider = (*(__int64 (__fastcall **)(struct ISettingsCollection *, LPOLESTR *))(*(_QWORD *)v23 + 32LL))(
                               v23,
                               &lpsz);
      }
      v15 = StrToID(L"ePermissionSettingsSection");
      v16 = DirectUI::Element::FindDescendent(v21, v15);
      v17 = 0;
      while ( SettingsProvider >= 0 )
      {
        if ( v17 >= (unsigned int)lpsz )
          goto LABEL_22;
        v18 = v23;
        v22 = 0LL;
        v19 = *(__int64 (__fastcall **)(struct ISettingsCollection *, _QWORD, struct ISetting **))(*(_QWORD *)v23 + 40LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
        SettingsProvider = v19(v18, v17, &v22);
        if ( SettingsProvider >= 0 )
        {
          SettingsProvider = PermissionsUI::AddSettingToPermissions(v20, v22, v24, v16);
          if ( SettingsProvider >= 0
            && (*(int (__fastcall **)(struct ISetting *, char *, int *))(*(_QWORD *)v22 + 56LL))(v22, &v27, &v26) >= 0
            && v26 )
          {
            PermissionsUI::ShowGroupPolicyMessage(this);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
        ++v17;
      }
      DirectUI::Element::Destroy(v21, 0);
LABEL_22:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
      if ( SettingsProvider >= 0 )
      {
        SettingsProvider = DirectUI::Element::Add(v7, v21);
        if ( SettingsProvider >= 0 && StringFromCLSID((const IID *const)((char *)a2 + 20), &lpsz) >= 0 )
          DirectUI::Element::SetID(v21, (const unsigned __int16 *)lpsz);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)SettingsProvider;
}
