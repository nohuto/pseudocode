/*
 * XREFs of ?SetupAndRunPropertySheet@@YAII@Z
 * Callers:
 *     _lambda_856f828d9b2937e4e82d7bd7c54ee067_::_lambda_invoker_cdecl_
 *     _lambda_88ce2f2e15fe8a737b1ae6b2a654ef52_::_lambda_invoker_cdecl_
 *     _lambda_ed7adb8822251162338ef5e1df3b2bd6_::_lambda_invoker_cdecl_
 * Callees:
 *     ?AddPropSheetCLSID@@YAXAEBU_GUID@@PEAU_PROPSHEETHEADERW_V2@@@Z
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 *     PropertySheetW
 *     SHRestricted
 */

__int64 __fastcall SetupAndRunPropertySheet(__int64 a1, __int64 a2, __int64 a3)
{
  UINT v3; // edi
  HWND GlobalFolderOptionsStubWindow; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  PROPSHEETHEADERW_V2 v8; // [rsp+30h] [rbp-D0h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+90h] [rbp-70h] BYREF
  char v10; // [rsp+A0h] [rbp-60h] BYREF

  v3 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_Options_SetupAndRunPropertySheetThread_Start, a3, 1u, &v9);
  }
  GlobalFolderOptionsStubWindow = CreateGlobalFolderOptionsStubWindow();
  if ( SHRestricted(REST_NOFOLDEROPTIONS) )
  {
    SHRestrictedMessageBox((__int64)GlobalFolderOptionsStubWindow);
  }
  else
  {
    v8.dwSize = 96;
    memset_0(&v8.dwFlags, 0, 0x5CuLL);
    v8.ppsp = (LPCPROPSHEETPAGEW)&v10;
    v8.dwFlags = 33554688;
    v8.pfnCallback = (PFNPROPSHEETCALLBACK)lambda_db92c3d5c579548959ab7e0fae399825_::_lambda_invoker_cdecl_;
    v8.hInstance = g_hinst;
    v8.hwndParent = GlobalFolderOptionsStubWindow;
    v8.pszCaption = (LPCWSTR)30272;
    v8.nStartPage = v3;
    AddPropSheetCLSID((const struct _GUID *)g_hinst, &v8);
    PropertySheetW(&v8);
  }
  DestroyWindow(GlobalFolderOptionsStubWindow);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &ShellTask_Options_SetupAndRunPropertySheetThread_Stop, v6, 1u, &v9);
  }
  return 0LL;
}
