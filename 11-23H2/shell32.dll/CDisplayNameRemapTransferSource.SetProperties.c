/*
 * XREFs of ?SetProperties@CDisplayNameRemapTransferSource@@UEAAJPEAUIPropertyChangeArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDisplayNameRemapTransferSource::SetProperties(
        CDisplayNameRemapTransferSource *this,
        struct IPropertyChangeArray *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IPropertyChangeArray *))(**((_QWORD **)this + 2) + 40LL))(
           *((_QWORD *)this + 2),
           a2);
}
