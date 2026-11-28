/*
 * XREFs of ?GetMemoryUsage@CPropertyStoreUndoUnit@@UEAAJPEAK@Z @ 0x180337580
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreUndoUnit::GetMemoryUsage(CPropertyStoreUndoUnit *this, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  *a2 = 1;
  result = 0LL;
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  return result;
}
