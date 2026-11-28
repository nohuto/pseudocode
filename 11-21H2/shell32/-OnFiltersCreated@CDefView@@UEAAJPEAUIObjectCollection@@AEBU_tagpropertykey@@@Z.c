/*
 * XREFs of ?OnFiltersCreated@CDefView@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x18022DF80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x180242920 (-_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::OnFiltersCreated(CDefView *this, IUnknown *a2, const struct _tagpropertykey *a3)
{
  __int64 v6; // rax
  _QWORD *v7; // rsi
  CDefView *v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+28h] [rbp-30h] BYREF

  if ( a3->pid == *((_DWORD *)this + 221) )
  {
    v6 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)((char *)this + 868);
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)((char *)this + 868) )
      v6 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)((char *)this + 876);
    if ( !v6 )
    {
      *(struct _tagpropertykey *)((char *)this + 848) = *a3;
      v7 = (_QWORD *)((char *)this + 888);
      IUnknown_Set((IUnknown **)this + 111, a2);
      v10 = 0LL;
      v8 = (CDefView *)*((_QWORD *)this + 85);
      if ( v8
        && (**(int (__fastcall ***)(CDefView *, GUID *, __int64 *))v8)(
             v8,
             &GUID_325beba8_416c_4cee_9b12_42aec041b83d,
             &v10) >= 0 )
      {
        if ( *v7 && (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v7 + 24LL))(*v7, &v11) >= 0 && v11 )
          (*(void (__fastcall **)(__int64, _QWORD, IUnknown *))(*(_QWORD *)v10 + 40LL))(v10, 0LL, a2);
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 64LL))(v10);
      }
      CDefView::_SendPerfTrackFilters(v8, 0, a3);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
    }
  }
  return 0LL;
}
