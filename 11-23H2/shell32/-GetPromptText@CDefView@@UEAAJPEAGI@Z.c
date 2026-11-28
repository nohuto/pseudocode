/*
 * XREFs of ?GetPromptText@CDefView@@UEAAJPEAGI@Z @ 0x180061F30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetPromptText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  IUnknown *v5; // rcx
  int v7; // ebx
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF

  v5 = (IUnknown *)*((_QWORD *)this - 6);
  if ( !v5 )
    v5 = (IUnknown *)*((_QWORD *)this + 53);
  if ( IUnknown_QueryService(v5, &IID_IShellSearchTargetServices, &GUID_dda3a58a_43da_4a43_a5f2_f7abf6e3c026, &ppvOut) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)this + 75) + 24LL))(
           *((_QWORD *)this + 75),
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v10);
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v10)(
             v10,
             &GUID_dda3a58a_43da_4a43_a5f2_f7abf6e3c026,
             &ppvOut);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v7;
}
