/*
 * XREFs of ?SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z
 *     ?Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z
 * Callees:
 *     ?GetAccPropServices@CPropertyControlBase@@IEAAJPEAPEAUIAccPropServices@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
