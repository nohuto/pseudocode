/*
 * XREFs of ?ProvideSaveFile@CFilePickerController@@UEAAJPEAUIShellItem@@PEAUIBindCtx@@@Z @ 0x180346FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180302D48 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     ??$Initialize@UIBindCtx@@@?$GitPtrSupportsAgile@UIBindCtx@@@Internal@Windows@@QEAAJPEAUIBindCtx@@@Z @ 0x18033812C (--$Initialize@UIBindCtx@@@-$GitPtrSupportsAgile@UIBindCtx@@@Internal@Windows@@QEAAJPEAUIBindCtx@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::ProvideSaveFile(
        CFilePickerController *this,
        struct IShellItem *a2,
        struct IBindCtx *a3)
{
  _QWORD *v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, HWND *); // rdi
  __int64 (__fastcall *v11)(_QWORD, GUID *, HWND *); // rbx
  int v12; // eax
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HWND phwnd; // [rsp+30h] [rbp+8h] BYREF

  v6 = (_QWORD *)((char *)this + 184);
  Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 23, (__int64)a2);
  if ( !*v6 )
  {
    phwnd = 0LL;
    v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 127);
    v11 = **v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&phwnd);
    v12 = v11(v10, &GUID_00000116_0000_0000_c000_000000000046, &phwnd);
    v8 = v12;
    if ( v12 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(HWND, __int64))(*(_QWORD *)phwnd + 104LL))(phwnd, 1LL);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x43F,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&phwnd);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43E,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&phwnd);
    return v8;
  }
  Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 35, (__int64)a2);
  if ( a3 )
  {
    if ( (int)Windows::Internal::GitPtrSupportsAgile<IBindCtx>::Initialize<IBindCtx>((__int64 *)this + 131, a3) >= 0
      && IUnknown_GetWindow(*((IUnknown **)this + 127), &phwnd) >= 0 )
    {
      SendMessageW(phwnd, 0x111u, 1uLL, 0LL);
    }
    return 0LL;
  }
  v7 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 6) + 144LL))((char *)this + 48);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x437,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  return 0LL;
}
