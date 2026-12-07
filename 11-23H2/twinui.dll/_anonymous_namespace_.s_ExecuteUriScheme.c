/*
 * XREFs of _anonymous_namespace_::s_ExecuteUriScheme
 * Callers:
 *     _anonymous_namespace_::ShellExecuteCallTelephone
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z
 *     ??1CExecuteItem@@QEAA@XZ
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?Execute@CExecuteItem@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall anonymous_namespace_::s_ExecuteUriScheme(unsigned __int16 *a1, IShellItem *a2, IUnknown *a3)
{
  HRESULT Window; // ebx
  __int64 *v6; // rbx
  void (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rbx
  void (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-E0h] BYREF
  HWND v10; // [rsp+28h] [rbp-D8h] BYREF
  HWND phwnd; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v13[176]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14[6]; // [rsp+F0h] [rbp-10h] BYREF

  CExecuteItem::CExecuteItem((CExecuteItem *)v13, a2);
  Window = IUnknown_GetWindow(a3, &phwnd);
  if ( Window >= 0 )
  {
    v9 = 0LL;
    v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&v9,
                       &v12);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v6);
    if ( (int)anonymous_namespace_::s_GetSiteForAppAssociatedWithUri(a1, a3, (struct IUnknown **)v6) >= 0 )
    {
      v7 = v9;
      SafeRelease<IUnknown>(v14);
      if ( v7 )
      {
        (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, v14);
      }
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
