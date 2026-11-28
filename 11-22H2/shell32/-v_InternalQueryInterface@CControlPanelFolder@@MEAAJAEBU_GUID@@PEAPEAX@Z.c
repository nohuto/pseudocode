/*
 * XREFs of ?v_InternalQueryInterface@CControlPanelFolder@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CEB20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlPanelFolder::v_InternalQueryInterface(CControlPanelFolder *this, IID *riid, void **ppv)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF

  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 14);
  if ( v6 )
  {
    v10 = 0LL;
    v7 = (**v6)(v6, &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, IID *, void **))(*(_QWORD *)v10 + 32LL))(v10, riid, ppv);
      if ( v7 == -2147467262 )
      {
        v7 = QISearch(this, &stru_1806D3D70, riid, ppv);
        if ( v7 == -2147467262 )
          v7 = (**v6)(v6, riid, (__int64 *)ppv);
      }
    }
    v8 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    return (unsigned int)QISearch(this, &stru_1806D3D70, riid, ppv);
  }
  return (unsigned int)v7;
}
