/*
 * XREFs of ?SetProperties@CDisplayNameRemapTransferSource@@UEAAJPEAUIPropertyChangeArray@@@Z @ 0x1803001F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayNameRemapTransferSource::SetProperties(
        CDisplayNameRemapTransferSource *this,
        struct IPropertyChangeArray *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IPropertyChangeArray *))(**((_QWORD **)this + 2) + 40LL))(
           *((_QWORD *)this + 2),
           a2);
}
