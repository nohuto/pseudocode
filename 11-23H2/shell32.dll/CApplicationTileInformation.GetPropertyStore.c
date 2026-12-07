/*
 * XREFs of ?GetPropertyStore@CApplicationTileInformation@@UEAAJPEAPEAUIPropertyStore@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CApplicationTileInformation::GetPropertyStore(
        CApplicationTileInformation *this,
        struct IPropertyStore **a2)
{
  *a2 = 0LL;
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IPropertyStore **))this + 8))(
           *((_QWORD *)this + 8),
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a2);
}
