/*
 * XREFs of _anonymous_namespace_::s_ExecuteUriScheme @ 0x1801580B0
 * Callers:
 *     _anonymous_namespace_::ShellExecuteCallTelephone @ 0x180157A40 (_anonymous_namespace_--ShellExecuteCallTelephone.c)
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x1801581DC (_anonymous_namespace_--s_GetSiteForAppAssociatedWithUri.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1803285EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1803F716C (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1803F721C (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803F72E8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x1803F7CC0 (-SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall anonymous_namespace_::s_ExecuteUriScheme(unsigned __int16 *a1, IShellItem *a2, IUnknown *a3)
{
  HRESULT Window; // ebx
  __int64 **v6; // rax
  void (__fastcall ***v7)(_QWORD, GUID *, _BYTE *); // rbx
  void (__fastcall ***v9)(_QWORD, GUID *, _BYTE *); // [rsp+20h] [rbp-E0h] BYREF
  HWND v10; // [rsp+28h] [rbp-D8h] BYREF
  HWND phwnd; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v13[176]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[48]; // [rsp+F0h] [rbp-10h] BYREF

  CExecuteItem::CExecuteItem((CExecuteItem *)v13, a2);
  Window = IUnknown_GetWindow(a3, &phwnd);
  if ( Window >= 0 )
  {
    v9 = 0LL;
    v6 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&v9,
                       &v12);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(*v6);
    if ( (int)anonymous_namespace_::s_GetSiteForAppAssociatedWithUri(a1) >= 0 )
    {
      v7 = v9;
      SafeRelease<IUnknown>(v14);
      if ( v7 )
        (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, v14);
    }
    Window = IUnknown_GetWindow(a3, &v10);
    if ( Window >= 0 )
    {
      CExecuteItem::SetInvokePointFromHWND((CExecuteItem *)v13, v10);
      Window = CExecuteItem::Execute((CExecuteItem *)v13);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v9);
  }
  CExecuteItem::~CExecuteItem((CExecuteItem *)v13);
  return (unsigned int)Window;
}
