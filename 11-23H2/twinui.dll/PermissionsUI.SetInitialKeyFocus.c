/*
 * XREFs of ?SetInitialKeyFocus@PermissionsUI@@QEAAXXZ
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::DoInvoke
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall PermissionsUI::SetInitialKeyFocus(PermissionsUI *this)
{
  __int64 v2; // rax
  _BYTE v3[40]; // [rsp+30h] [rbp-28h] BYREF

  DirectUI::NavReference::Init((__int64)v3, (__int64)this, 0LL);
  v2 = (*(__int64 (__fastcall **)(PermissionsUI *, _QWORD, __int64, _BYTE *, int))(*(_QWORD *)this + 152LL))(
         this,
         0LL,
         11LL,
         v3,
         1);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 168LL))(v2);
  }
}
