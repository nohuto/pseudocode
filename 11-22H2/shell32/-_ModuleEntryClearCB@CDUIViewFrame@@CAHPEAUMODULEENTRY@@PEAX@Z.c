/*
 * XREFs of ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x180045120
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180044F00 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x1800452A4 (-GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_ModuleEntryClearCB(LPVOID *p, void *pData)
{
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  LPVOID v4; // rcx
  int v6; // edi
  struct IUnknown *UnknownFromElement; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  struct DirectUI::Element *v10; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0LL;
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))p[1];
  if ( v3 && (**v3)(v3, &GUID_b8c7036c_8d15_456d_84f5_82fb5b1ae6a5, &v9) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element **))(*(_QWORD *)v9 + 24LL))(v9, &v10);
    if ( v6 >= 0 )
    {
      UnknownFromElement = CElementWithIUnknown::GetUnknownFromElement(v10);
      if ( UnknownFromElement )
        v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))UnknownFromElement->lpVtbl->QueryInterface)(
               UnknownFromElement,
               &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
               &v8);
      else
        v6 = -2147467262;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 48LL))(v8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  v4 = p[1];
  p[1] = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(LPVOID, void *))(*(_QWORD *)v4 + 16LL))(v4, pData);
  CoTaskMemFree(*p);
  return 1LL;
}
