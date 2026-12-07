/*
 * XREFs of ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z
 * Callers:
 *     ?s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@@@Z
 * Callees:
 *     ?AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?GetSettingsCollection@PermissionsProvider@@QEAAJPEAPEAUISettingsCollection@@@Z
 *     ?GetSettingsProvider@PermissionsProvider@@QEAAJPEAPEAUISettingsProvider@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall PermissionsUI::AddPermissionsProvider(PermissionsUI *this, struct PermissionsProvider *a2)
{
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rdx
  __int64 v8; // r15
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  int Element; // ebx
  HINSTANCE v11; // r9
  HINSTANCE v12; // r9
  const unsigned __int16 *v13; // r8
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // r13
  unsigned int v18; // r14d
  struct ISettingsCollection *v19; // rbx
  __int64 (__fastcall *v20)(struct ISettingsCollection *, _QWORD, struct ISetting **); // rdi
  PermissionsUI *v21; // rcx
  struct DirectUI::Element *v22; // [rsp+30h] [rbp-20h] BYREF
  struct ISetting *v23; // [rsp+38h] [rbp-18h] BYREF
  struct ISettingsCollection *v24; // [rsp+40h] [rbp-10h] BYREF
  struct ISettingsProvider *v25; // [rsp+48h] [rbp-8h] BYREF
  LPOLESTR lpsz; // [rsp+98h] [rbp+48h] BYREF
  int v27; // [rsp+A0h] [rbp+50h] BYREF
  char v28; // [rsp+A8h] [rbp+58h] BYREF

  if ( !a2 )
  {
    return 2147942487LL;
  }
  v5 = StrToID((__int64)L"ePermissionsSection");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v5);
  v8 = Descendent;
  if ( Descendent )
  {
    LOBYTE(v7) = 1;
    DirectUI::Element::SetVisible(Descendent, v7);
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_PermissionsDUIResourceManager);
    Element = DirectUI::DUIXmlParser::CreateElement(
                (__int64)ParserForThread,
                (__int64)L"permission",
                0LL,
                v8,
                0LL,
                (__int64)&v22);
    if ( Element >= 0 )
    {
      DUI_SetDescendentElementTextAndAccName(v22, L"ePermissionTitle", *((const unsigned __int16 **)a2 + 5), v11);
      v13 = (const unsigned __int16 *)*((_QWORD *)a2 + 6);
      if ( v13 )
      {
        DUI_SetDescendentElementTextAndAccName(v22, L"ePermissionDescription", v13, v12);
      }
      else
      {
        v14 = StrToID((__int64)L"ePermissionDescription");
        v15 = DirectUI::Element::FindDescendent((__int64)v22, v14);
        if ( v15 )
        {
          DirectUI::Element::SetVisible(v15, 0LL);
        }
      }
      v25 = 0LL;
      v24 = 0LL;
      LODWORD(lpsz) = 0;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
      Element = PermissionsProvider::GetSettingsProvider(a2, &v25);
      if ( Element >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
        Element = PermissionsProvider::GetSettingsCollection(a2, &v24);
        if ( Element >= 0 )
        {
          Element = (*(__int64 (__fastcall **)(struct ISettingsCollection *, LPOLESTR *))(*(_QWORD *)v24 + 32LL))(
                      v24,
                      &lpsz);
        }
      }
      v16 = StrToID((__int64)L"ePermissionSettingsSection");
      v17 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v22, v16);
      v18 = 0;
      while ( Element >= 0 )
      {
        if ( v18 >= (unsigned int)lpsz )
        {
          goto LABEL_22;
        }
        v19 = v24;
        v23 = 0LL;
        v20 = *(__int64 (__fastcall **)(struct ISettingsCollection *, _QWORD, struct ISetting **))(*(_QWORD *)v24 + 40LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
        Element = v20(v19, v18, &v23);
        if ( Element >= 0 )
        {
          Element = PermissionsUI::AddSettingToPermissions(
                      v21,
                      (int (__fastcall ***)(struct ISetting *, GUID *, struct ISetting **))v23,
                      v25,
                      v17);
          if ( Element >= 0
            && (*(int (__fastcall **)(struct ISetting *, char *, int *))(*(_QWORD *)v23 + 56LL))(v23, &v28, &v27) >= 0
            && v27 )
          {
            PermissionsUI::ShowGroupPolicyMessage(this);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
        ++v18;
      }
      DirectUI::Element::Destroy((__int64)v22, 0LL);
LABEL_22:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
      if ( Element >= 0 )
      {
        Element = DirectUI::Element::Add(v8, (__int64)v22);
        if ( Element >= 0 && StringFromCLSID((const IID *const)((char *)a2 + 20), &lpsz) >= 0 )
        {
          DirectUI::Element::SetID((__int64)v22, (__int64)lpsz);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Element;
}
