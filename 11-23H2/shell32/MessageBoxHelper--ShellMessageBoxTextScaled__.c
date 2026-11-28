/*
 * XREFs of MessageBoxHelper::ShellMessageBoxTextScaled__ @ 0x18010BB40
 * Callers:
 *     ?FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1802A8810 (-FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802A8980 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z @ 0x1802A94C4 (-HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z.c)
 *     ?OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z @ 0x1802AA4D4 (-OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z.c)
 *     ?ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z @ 0x1802AAE18 (-ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z.c)
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x1802AAEEC (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1802AB7C8 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     SHChkDskDriveEx @ 0x1802AD8DC (SHChkDskDriveEx.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800DD400 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxHelper::ShellMessageBoxTextScaled__(
        HINSTANCE hAppInst,
        HWND hWnd,
        LPCWSTR lpcText,
        LPCWSTR lpcTitle,
        UINT fuStyle)
{
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  int v11; // eax
  unsigned int v12; // ebx
  HMODULE v14; // [rsp+40h] [rbp-38h] BYREF

  LibraryW = LoadLibraryW(L"shlwapi.dll");
  v14 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "ShellMessageBoxInternal")) != 0LL )
    v11 = ((__int64 (__fastcall *)(HINSTANCE, HWND, __int64, LPCWSTR, LPCWSTR, UINT))ProcAddress)(
            hAppInst,
            hWnd,
            1LL,
            lpcText,
            lpcTitle,
            fuStyle);
  else
    v11 = ShellMessageBoxW(hAppInst, hWnd, lpcText, lpcTitle, fuStyle);
  v12 = v11;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v14);
  return v12;
}
