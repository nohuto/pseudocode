/*
 * XREFs of ?v_ProtectFileToIdentity@CFilePickerController@@MEAAJPEAUIShellItem@@PEBG@Z @ 0x180344A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIShellItemArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F5978 (--$As@UIShellItemArray@@@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z @ 0x18033F87C (-ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::v_ProtectFileToIdentity(
        IUnknown **this,
        struct IShellItem *a2,
        struct IShellItemArray *a3)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  __int64 v8; // rdx
  int Window; // eax
  __int64 v10; // rdx
  const unsigned __int16 *v11; // r9
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HWND v16; // [rsp+78h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(&CLSID_ShellItemArrayAsCollection, 0LL, 1u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 723LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_14;
  }
  v6 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv + 40LL))(ppv, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 724LL;
    goto LABEL_5;
  }
  v16 = 0LL;
  Window = Microsoft::WRL::ComPtr<IObjectCollection>::As<IShellItemArray>(
             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppv,
             (__int64 *)&v16);
  v7 = Window;
  if ( Window >= 0 )
  {
    Window = IUnknown_GetWindow(this[127], &phwnd);
    v7 = Window;
    if ( Window >= 0 )
    {
      Window = EdpHelpers::ProtectFilesWithFileOperation(phwnd, v16, a3, v11);
      v7 = Window;
      if ( Window >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        v7 = 0;
        goto LABEL_14;
      }
      v10 = 729LL;
    }
    else
    {
      v10 = 728LL;
    }
  }
  else
  {
    v10 = 726LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)Window);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
LABEL_14:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return v7;
}
