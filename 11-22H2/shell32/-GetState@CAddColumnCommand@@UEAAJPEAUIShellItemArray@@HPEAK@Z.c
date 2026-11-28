/*
 * XREFs of ?GetState@CAddColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803C0F70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18004B440 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAddColumnCommand::GetState(
        struct IUnknown **this,
        const struct _GUID *a2,
        __int64 a3,
        unsigned int *a4)
{
  int ViewSettingsFromSite; // edi
  void *v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v10[4]; // [rsp+3Ch] [rbp-1Ch] BYREF

  *a4 = 0;
  v8 = 0LL;
  ViewSettingsFromSite = _GetViewSettingsFromSite(*(this - 1), a2, &v8);
  if ( ViewSettingsFromSite >= 0 )
  {
    ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, _QWORD, char *, int *))(*(_QWORD *)v8 + 216LL))(
                             v8,
                             0LL,
                             (char *)this + 64,
                             &v9);
    if ( ViewSettingsFromSite >= 0 )
    {
      if ( !v9 )
        *a4 = 1;
      ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, char *, _BYTE *))(*(_QWORD *)v8 + 152LL))(
                               v8,
                               (char *)this + 64,
                               v10);
      if ( ViewSettingsFromSite >= 0 && (v10[0] & 0x10) != 0 )
        *a4 |= 8u;
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  return (unsigned int)ViewSettingsFromSite;
}
