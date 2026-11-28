/*
 * XREFs of ?PropertyFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBU_tagpropertykey@@J@Z @ 0x18054C340
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSTransfer::PropertyFailure(
        CFSTransfer *this,
        struct IShellItem *a2,
        const struct _tagpropertykey *a3,
        unsigned int a4)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 7);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, struct IShellItem *, const struct _tagpropertykey *))(*(_QWORD *)v4 + 72LL))(
             v4,
             a2,
             a3);
  else
    return a4;
}
