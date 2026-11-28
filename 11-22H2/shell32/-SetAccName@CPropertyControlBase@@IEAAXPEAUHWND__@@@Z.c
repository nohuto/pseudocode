/*
 * XREFs of ?SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z @ 0x18050B744
 * Callers:
 *     ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z @ 0x1804224C8 (-_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z.c)
 *     ?Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x18050AF60 (-Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x18050CAAC (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetAccPropServices@CPropertyControlBase@@IEAAJPEAPEAUIAccPropServices@@@Z @ 0x18050B0B4 (-GetAccPropServices@CPropertyControlBase@@IEAAJPEAPEAUIAccPropServices@@@Z.c)
 */

void __fastcall CPropertyControlBase::SetAccName(CPropertyControlBase *this, HWND a2)
{
  struct IAccPropServicesVtbl *lpVtbl; // rax
  GUID v5; // [rsp+40h] [rbp-38h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-28h] BYREF
  struct IAccPropServices *v7; // [rsp+58h] [rbp-20h] BYREF

  if ( CPropertyControlBase::GetAccPropServices(this, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(char *, BSTR *))(*((_QWORD *)this + 2) + 264LL))((char *)this + 16, &bstrString) >= 0 )
    {
      lpVtbl = v7->lpVtbl;
      v5 = PROPID_ACC_NAME;
      ((void (__fastcall *)(struct IAccPropServices *, HWND, __int64, _QWORD, GUID *, BSTR))lpVtbl->SetHwndPropStr)(
        v7,
        a2,
        4294967292LL,
        0LL,
        &v5,
        bstrString);
      SysFreeString(bstrString);
    }
    ((void (__fastcall *)(struct IAccPropServices *))v7->lpVtbl->Release)(v7);
  }
}
