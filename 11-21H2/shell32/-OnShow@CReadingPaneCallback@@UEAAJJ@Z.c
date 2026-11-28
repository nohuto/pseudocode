/*
 * XREFs of ?OnShow@CReadingPaneCallback@@UEAAJJ@Z @ 0x180487EA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadingPaneCallback::OnShow(CReadingPaneCallback *this, int a2)
{
  HRESULT v4; // ebx
  INT v5; // r8d
  const WCHAR *v6; // rdx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v4 = IUnknown_QueryService(
         *((IUnknown **)this + 2),
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  if ( v4 >= 0 )
  {
    if ( a2 < 0 )
    {
      PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewHandlerRendering", 0);
      v5 = 0;
      v6 = L"PreviewHandlerRunning";
    }
    else
    {
      ShowWindow(*((HWND *)this + 4), 5);
      v5 = 1;
      v6 = L"PreviewHandlerRendering";
    }
    PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, v6, v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
