/*
 * XREFs of ?_SaveState@CDesktopBrowser@@IEAAXXZ
 * Callers:
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHRestricted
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
      if ( (int)CDesktopBrowser::GetPropertyBag(
                  (CDesktopBrowser *)((char *)this + 64),
                  5,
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
