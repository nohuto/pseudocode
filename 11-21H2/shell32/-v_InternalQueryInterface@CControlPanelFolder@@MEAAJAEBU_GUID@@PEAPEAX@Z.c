/*
 * XREFs of ?v_InternalQueryInterface@CControlPanelFolder@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180078C30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall CControlPanelFolder::v_InternalQueryInterface(CControlPanelFolder *this, IID *riid, void **ppv)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF

  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 14);
  if ( !v6 )
    return QISearch(this, &stru_1806103E0, riid, ppv);
  v10 = 0LL;
  v8 = (**v6)(v6, &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, &v10);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, IID *, void **))(*(_QWORD *)v10 + 32LL))(v10, riid, ppv);
    if ( v8 == -2147467262 )
    {
      v8 = QISearch(this, &stru_1806103E0, riid, ppv);
      if ( v8 == -2147467262 )
        v8 = (**v6)(v6, riid, (__int64 *)ppv);
    }
  }
  v9 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v8;
}
