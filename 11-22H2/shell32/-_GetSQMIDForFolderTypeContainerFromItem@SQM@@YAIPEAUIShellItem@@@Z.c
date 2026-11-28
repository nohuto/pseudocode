/*
 * XREFs of ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x180650D8C
 * Callers:
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x180650AC0 (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180033A20 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800354E4 (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x1804F7E80 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_IsFilteredSet@SQM@@YAHPEAUIShellItem@@@Z @ 0x180650F28 (-_IsFilteredSet@SQM@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall SQM::_GetSQMIDForFolderTypeContainerFromItem(struct IShellItem *this, struct IShellItem *a2)
{
  unsigned int v3; // ebx
  LPWSTR ExtensionW; // rax
  const WCHAR *v5; // rbx
  int v6; // edi
  unsigned int v7; // esi
  LPCWSTR pszPath[2]; // [rsp+20h] [rbp-68h] BYREF
  void *v10; // [rsp+30h] [rbp-58h] BYREF
  struct _GUID v11; // [rsp+40h] [rbp-48h] BYREF

  v3 = 3;
  if ( (unsigned int)SQM::_IsFilteredSet((SQM *)this, a2) )
    return 7;
  if ( (int)GetShellFolderTypeFromItem((IUnknown *)this, &v11) >= 0 )
  {
    *(struct _GUID *)pszPath = v11;
    if ( (int)_GetOrCreateFolderTypeDescription(
                (struct _GUID *)pszPath,
                &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                &v10) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, LPCWSTR *))(*(_QWORD *)v10 + 48LL))(v10, pszPath) < 0 )
      {
LABEL_22:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
        return v3;
      }
      ExtensionW = PathFindExtensionW(pszPath[0]);
      if ( ExtensionW && *ExtensionW )
        v5 = ExtensionW + 1;
      else
        v5 = pszPath[0];
      v6 = -1;
      v7 = 0;
      do
      {
        if ( v7 >= 6 )
          break;
        if ( !StrCmpICW(v5, (&off_180710B10)[2 * v7]) )
          v6 = *((_DWORD *)&off_180710B10 + 4 * v7 + 2);
        ++v7;
      }
      while ( v6 == -1 );
      if ( v6 == -1 )
      {
        v3 = 5;
      }
      else
      {
        v3 = v6;
        if ( v6 != 5 && v6 != 3 )
        {
LABEL_21:
          CoTaskMemFree((LPVOID)pszPath[0]);
          goto LABEL_22;
        }
      }
      if ( IsItemUnderStorageProvider(this, L"SkyDrive") )
        v3 = 8;
      goto LABEL_21;
    }
  }
  return v3;
}
