/*
 * XREFs of ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x1800AA530
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x1800B987C (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x1800E1414 (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 * Callees:
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     ?GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800AB030 (-GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
