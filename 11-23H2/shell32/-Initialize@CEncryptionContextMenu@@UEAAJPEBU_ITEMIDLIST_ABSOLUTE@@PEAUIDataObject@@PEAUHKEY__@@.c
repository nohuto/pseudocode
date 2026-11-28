/*
 * XREFs of ?Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800636E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     EdpGetEdpEnforcementLevel2 @ 0x1800637A4 (EdpGetEdpEnforcementLevel2.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180069EB4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z @ 0x1804302C8 (-_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV-$ComPtr@UIShellItemArray@@@W.c)
 *     ?_StoreItemPath@CEncryptionContextMenu@@AEAAJV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x1804304A0 (-_StoreItemPath@CEncryptionContextMenu@@AEAAJV-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEncryptionContextMenu::Initialize(
        CEncryptionContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  signed int v6; // esi
  bool v7; // bl
  bool BoolValueFromHKCUHKLM; // di
  NTSTATUS EdpEnforcementLevel2; // eax
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, _QWORD, __int64 *); // rdi
  int KeyInfo; // eax
  __int64 v14; // r8
  char IsFirstFileOnEncryptableVolume; // al
  __int64 v16; // [rsp+20h] [rbp-30h] BYREF
  int v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF

  v6 = 1;
  v7 = SHRestricted(REST_NOENCRYPTION) == 0;
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"EncryptionContextMenu",
                            0);
  v17 = 0;
  EdpEnforcementLevel2 = EdpGetEdpEnforcementLevel2(&v17);
  RtlNtStatusToDosError(EdpEnforcementLevel2);
  if ( *((_BYTE *)this + 80) || !v7 || !BoolValueFromHKCUHKLM || v17 )
  {
    *((_BYTE *)this + 80) = 1;
  }
  else
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v18);
    if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v18) >= 0
      && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 56LL))(v18, (char *)this + 48) >= 0 )
    {
      v19 = 0LL;
      v11 = v18;
      v12 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 64LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
      if ( v12(v11, 0LL, &v19) >= 0 )
      {
        v17 = 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v19 + 48LL))(v19, 0x2000LL, &v17) >= 0
          && (v17 & 0x2000) != 0
          && (v16 = v19,
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16),
              (int)CEncryptionContextMenu::_StoreItemPath((char *)this - 8, &v16) >= 0) )
        {
          v16 = 0LL;
          KeyInfo = EfsClientGetKeyInfo((char *)this + 96, 2LL, &v16);
          v6 = KeyInfo;
          if ( KeyInfo > 0 )
            v6 = (unsigned __int16)KeyInfo | 0x80070000;
          if ( v6 >= 0 )
          {
            v14 = v16;
            if ( (unsigned int)(**(_DWORD **)(v16 + 8) - 5) > 1 )
            {
              *((_BYTE *)this + 81) = 1;
              IUnknown_Set((IUnknown **)this + 11, a3);
              v6 = 0;
              v14 = v16;
            }
            EfsClientFreeKeyInfo(v14);
          }
        }
        else
        {
          IsFirstFileOnEncryptableVolume = CEncryptionContextMenu::_IsFirstFileOnEncryptableVolume(
                                             (char *)this - 8,
                                             &v18);
          *((_BYTE *)this + 81) = IsFirstFileOnEncryptableVolume;
          if ( IsFirstFileOnEncryptableVolume )
          {
            IUnknown_Set((IUnknown **)this + 11, a3);
            v6 = 0;
          }
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    }
    *((_BYTE *)this + 80) = 1;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v18);
  }
  return (unsigned int)v6;
}
