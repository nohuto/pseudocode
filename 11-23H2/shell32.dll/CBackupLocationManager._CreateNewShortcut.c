/*
 * XREFs of ?_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 * Callees:
 *     ?_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBackupLocationManager::_CreateNewShortcut(
        PCWSTR *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        char *a3,
        int a4,
        unsigned __int16 *a5,
        const unsigned __int16 *a6,
        struct _ITEMIDLIST_ABSOLUTE **a7)
{
  int NewFile; // ebx
  __int16 v13; // [rsp+30h] [rbp-D0h] BYREF
  const unsigned __int16 *v14; // [rsp+38h] [rbp-C8h]
  struct IShellLinkW *ppv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v17[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+270h] [rbp+170h] BYREF

  NewFile = StringCchCopyW((char *)v17, 260LL, (char *)a5);
  if ( NewFile >= 0 )
  {
    NewFile = CBackupLocationManager::s_ShouldCreateNewFile(v17);
    if ( NewFile >= 0 )
    {
      NewFile = CoCreateInstance(&CLSID_ShellLink, 0LL, 3u, &GUID_000214f9_0000_0000_c000_000000000046, (LPVOID *)&ppv);
      if ( NewFile >= 0 )
      {
        NewFile = ((__int64 (__fastcall *)(struct IShellLinkW *, const struct _ITEMIDLIST_ABSOLUTE *))ppv->lpVtbl->SetIDList)(
                    ppv,
                    a2);
        if ( NewFile >= 0 )
        {
          if ( !a6 )
          {
            goto LABEL_20;
          }
          NewFile = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))ppv->lpVtbl->QueryInterface)(
                      ppv,
                      &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                      &v16);
          if ( NewFile >= 0 )
          {
            v13 = 31;
            v14 = a6;
            NewFile = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v16 + 48LL))(
                        v16,
                        &PKEY_AppUserModel_ID,
                        &v13);
            if ( NewFile >= 0 )
            {
              NewFile = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 56LL))(v16);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            if ( NewFile >= 0 )
            {
LABEL_20:
              if ( (a4 & 0x400000) == 0
                || (a4 & 0x20000000) != 0
                || (NewFile = StringCchCopyW((char *)pszPath, 260LL, a3), NewFile >= 0)
                && (PathRemoveFileSpecW(pszPath),
                    NewFile = ((__int64 (__fastcall *)(struct IShellLinkW *, WCHAR *))ppv->lpVtbl->SetWorkingDirectory)(
                                ppv,
                                pszPath),
                    NewFile >= 0) )
              {
                NewFile = CBackupLocationManager::_PersistLnk(this, ppv, v17, (LPITEMIDLIST *)a7);
              }
            }
          }
        }
        ((void (__fastcall *)(struct IShellLinkW *))ppv->lpVtbl->Release)(ppv);
        if ( NewFile >= 0 )
        {
          CBackupLocationManager::s_CopyLocalizedName((const unsigned __int16 *)a3, v17);
        }
      }
    }
  }
  return (unsigned int)NewFile;
}
