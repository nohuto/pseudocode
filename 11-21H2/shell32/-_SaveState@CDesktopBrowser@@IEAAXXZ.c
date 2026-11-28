/*
 * XREFs of ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x1800C50E4
 * Callers:
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x1800538C0 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A63D8 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x1800EBE84 (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 * Callees:
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     ?GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800C52C0 (-GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDesktopBrowser::_SaveState(CDesktopBrowser *this)
{
  IPropertyBag *propBag; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v3[4]; // [rsp+28h] [rbp-20h] BYREF
  INT value; // [rsp+2Ch] [rbp-1Ch]

  if ( !SHRestricted(REST_NOSAVESET) && *((_QWORD *)this + 20) )
  {
    if ( !GetSystemMetrics(67) )
    {
      (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 20) + 88LL))(*((_QWORD *)this + 20), v3);
      if ( CDesktopBrowser::GetPropertyBag(
             (CDesktopBrowser *)((char *)this + 64),
             5u,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             (void **)&propBag) >= 0 )
      {
        PSPropertyBag_WriteInt(propBag, L"FFlags", value);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 104LL))(*((_QWORD *)this + 20));
  }
}
