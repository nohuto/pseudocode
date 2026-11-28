/*
 * XREFs of ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z @ 0x18036F138
 * Callers:
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x18036D324 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x18000FA50 (SHGetPathFromIDListEx.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800B3678 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     FreeKnownFolderDefinitionFields @ 0x18026E0A8 (FreeKnownFolderDefinitionFields.c)
 *     ?HashPath@FileExplorerTelemetryBase@@KAXPEBGEPEAG_K@Z @ 0x18036F0B0 (-HashPath@FileExplorerTelemetryBase@@KAXPEBGEPEAG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FileExplorerTelemetryDesktop::HashPidl(
        FileExplorerTelemetryDesktop *this,
        const ITEMIDLIST *a2,
        char *a3)
{
  int v6; // esi
  LPVOID v7; // rbx
  int (__fastcall *v8)(LPVOID, WCHAR *, _QWORD, __int64 *); // rdi
  KNOWNFOLDER_DEFINITION pKFD; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp-58h] BYREF
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v14[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  *(_WORD *)a3 = 0;
  v6 = -2147467259;
  if ( !SHGetPathFromIDListEx(a2, pszPath, 0x104u, 2) )
    goto LABEL_8;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_KnownFolderManager, 0LL, 1u, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv) >= 0 )
  {
    v11 = 0LL;
    v7 = ppv;
    v8 = *(int (__fastcall **)(LPVOID, WCHAR *, _QWORD, __int64 *))(*(_QWORD *)ppv + 80LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    if ( v8(v7, pszPath, 0LL, &v11) >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, KNOWNFOLDER_DEFINITION *))(*(_QWORD *)v11 + 88LL))(v11, &pKFD);
      if ( v6 >= 0 )
      {
        v6 = StringCchCopyW(a3, 260LL, (char *)pKFD.pszName);
        FreeKnownFolderDefinitionFields(&pKFD);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( v6 < 0 )
  {
LABEL_8:
    v6 = SHGetNameAndFlagsW(a2, 0x8000u, v14, 0x104u, 0LL);
    if ( v6 >= 0 )
      FileExplorerTelemetryBase::HashPath((char *)v14, *((_BYTE *)this + 24), a3);
  }
  return (unsigned int)v6;
}
