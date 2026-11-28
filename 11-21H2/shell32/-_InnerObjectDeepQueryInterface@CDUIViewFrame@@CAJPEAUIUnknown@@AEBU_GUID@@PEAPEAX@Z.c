/*
 * XREFs of ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BDAC4
 * Callers:
 *     ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x1800BD750 (-_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z.c)
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x1800BD830 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x18002B328 (-GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_InnerObjectDeepQueryInterface(
        struct IUnknown *a1,
        const struct _GUID *a2,
        void **a3)
{
  int v4; // ebx
  struct IUnknown *UnknownFromElement; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  struct DirectUI::Element *v8; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = -2147024809;
  if ( a1 )
  {
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_b8c7036c_8d15_456d_84f5_82fb5b1ae6a5,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element **))(*(_QWORD *)v7 + 24LL))(v7, &v8);
      if ( v4 >= 0 )
      {
        UnknownFromElement = CElementWithIUnknown::GetUnknownFromElement(v8);
        if ( UnknownFromElement )
          v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))UnknownFromElement->lpVtbl->QueryInterface)(
                 UnknownFromElement,
                 &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
                 a3);
        else
          v4 = -2147467262;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v4;
}
