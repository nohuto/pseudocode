/*
 * XREFs of ?OnFiltersCreated@CDefView@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x180372EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180029980 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x1803840E4 (-_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::OnFiltersCreated(CDefView *this, IUnknown *a2, const struct _tagpropertykey *a3)
{
  _QWORD *v6; // rsi
  CDefView *v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h] BYREF

  if ( (unsigned int)operator==(&a3->fmtid, (const GUID *)((char *)this + 892)) )
  {
    *(GUID *)((char *)this + 872) = a3->fmtid;
    *((_DWORD *)this + 222) = a3->pid;
    v6 = (_QWORD *)((char *)this + 912);
    IUnknown_Set((IUnknown **)this + 114, a2);
    v9 = 0LL;
    v7 = (CDefView *)*((_QWORD *)this + 92);
    if ( v7
      && (**(int (__fastcall ***)(CDefView *, GUID *, __int64 *))v7)(
           v7,
           &GUID_325beba8_416c_4cee_9b12_42aec041b83d,
           &v9) >= 0 )
    {
      if ( *v6 && (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v6 + 24LL))(*v6, &v10) >= 0 && v10 )
        (*(void (__fastcall **)(__int64, _QWORD, IUnknown *))(*(_QWORD *)v9 + 40LL))(v9, 0LL, a2);
      else
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 64LL))(v9);
    }
    CDefView::_SendPerfTrackFilters(v7, 0, a3);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  }
  return 0LL;
}
