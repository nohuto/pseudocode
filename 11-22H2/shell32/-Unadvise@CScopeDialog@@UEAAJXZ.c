/*
 * XREFs of ?Unadvise@CScopeDialog@@UEAAJXZ @ 0x18028DAD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CScopeDialog::Unadvise(CScopeDialog *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return 0LL;
}
