/*
 * XREFs of ?SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z @ 0x18047BF84
 * Callers:
 *     ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z @ 0x1803A101C (-_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z.c)
 *     ?Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x18047B810 (-Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x18047D470 (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CPropertyControlBase::SetAccName(CPropertyControlBase *this, HWND a2)
{
  _QWORD *v2; // rbx
  __int64 v5; // rax
  GUID v6; // [rsp+40h] [rbp-38h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-28h] BYREF
  __int64 *v8; // [rsp+58h] [rbp-20h] BYREF

  v2 = (_QWORD *)((char *)this + 320);
  if ( (*((_QWORD *)this + 40)
     || CoCreateInstance(
          &CLSID_AccPropServices,
          0LL,
          1u,
          &GUID_6e26e776_04f0_495d_80e4_3330352e3169,
          (LPVOID *)this + 40) >= 0)
    && (**(int (__fastcall ***)(_QWORD, GUID *, __int64 **))*v2)(*v2, &GUID_6e26e776_04f0_495d_80e4_3330352e3169, &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(char *, BSTR *))(*((_QWORD *)this + 2) + 264LL))((char *)this + 16, &bstrString) >= 0 )
    {
      v5 = *v8;
      v6 = PROPID_ACC_NAME;
      (*(void (__fastcall **)(__int64 *, HWND, __int64, _QWORD, GUID *, BSTR))(v5 + 56))(
        v8,
        a2,
        4294967292LL,
        0LL,
        &v6,
        bstrString);
      SysFreeString(bstrString);
    }
    (*(void (__fastcall **)(__int64 *))(*v8 + 16))(v8);
  }
}
