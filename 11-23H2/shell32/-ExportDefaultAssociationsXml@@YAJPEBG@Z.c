/*
 * XREFs of ?ExportDefaultAssociationsXml@@YAJPEBG@Z @ 0x180556AE8
 * Callers:
 *     ?ExportUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x18034A3D0 (-ExportUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180097DE8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1802511F8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?WriteDefaultAssociationsXml@@YAJPEBG@Z @ 0x180557C24 (-WriteDefaultAssociationsXml@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ExportDefaultAssociationsXml(const unsigned __int16 *a1)
{
  HRESULT v2; // eax
  unsigned int LastError; // ebx
  __int64 v4; // rdx
  const char *v5; // r9
  int v7; // eax
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  DWORD dwFlags; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+3Ch] [rbp-1Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\Shell\\Associations",
         L"FileAssociationsUpdateVersion",
         &v10) < 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v2 = CoCreateInstance(
           &GUID_0a556d98_cfee_4d84_82a7_00377f939198,
           0LL,
           3u,
           &GUID_e10f6c3a_f1ae_4adc_aa9d_2fe65525666e,
           &ppv);
    LastError = v2;
    if ( v2 < 0 )
    {
      v4 = 314LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
        (const char *)(unsigned int)v2);
      goto LABEL_9;
    }
    if ( !GetProfileType(&dwFlags) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x13D,
                    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
                    v5);
LABEL_9:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      return LastError;
    }
    v2 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, const WCHAR *, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &pszStart,
           &pszStart,
           dwFlags);
    LastError = v2;
    if ( v2 < 0 )
    {
      v4 = 320LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  v7 = WriteDefaultAssociationsXml(a1);
  LastError = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x143,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\AppDefaultsParser.cpp",
      (const char *)(unsigned int)v7);
    return LastError;
  }
  return 0LL;
}
