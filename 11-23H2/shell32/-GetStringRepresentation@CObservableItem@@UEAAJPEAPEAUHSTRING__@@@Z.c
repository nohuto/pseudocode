/*
 * XREFs of ?GetStringRepresentation@CObservableItem@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804DAF20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CObservableItem::GetStringRepresentation(CObservableItem *this, HSTRING *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  *a2 = 0LL;
  v3 = *((_QWORD *)this + 19);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3);
  return result;
}
