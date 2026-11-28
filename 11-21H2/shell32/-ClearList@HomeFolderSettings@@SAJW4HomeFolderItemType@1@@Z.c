/*
 * XREFs of ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z @ 0x18060A7AC
 * Callers:
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x18060A560 (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x18060ABDC (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x18060ACFC (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HomeFolderSettings::ClearList(int a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  const wchar_t *v6; // rdx
  LPVOID v7; // rbx
  int (__fastcall *v8)(LPVOID, GUID *, __int64 *); // rdi
  int v9; // eax
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_AutomaticDestinationList, 0LL, 3u, &GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c, &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 19LL;
LABEL_12:
    v5 = (unsigned int)v2;
    goto LABEL_13;
  }
  if ( a1 )
  {
    if ( a1 != 1 )
    {
      v3 = -2147024809;
      v5 = 2147942487LL;
      v4 = 35LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
        (const char *)v5);
      goto LABEL_19;
    }
    v6 = L"Microsoft.Windows.Explorer_RecentFiles";
  }
  else
  {
    v6 = L"Microsoft.Windows.Explorer";
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v6, 0LL, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 36LL;
    goto LABEL_12;
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 104LL))(ppv, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 37LL;
    goto LABEL_12;
  }
  v12 = 0LL;
  v7 = ppv;
  v8 = **(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  if ( v8(v7, &GUID_8dc24a1a_6314_4769_9d68_179786f4ced6, &v12) < 0
    || (v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 128LL))(v12), v3 = v9, v9 >= 0) )
  {
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
LABEL_19:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v3;
}
