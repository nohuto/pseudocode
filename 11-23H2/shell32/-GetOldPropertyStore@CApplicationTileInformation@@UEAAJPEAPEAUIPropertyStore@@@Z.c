/*
 * XREFs of ?GetOldPropertyStore@CApplicationTileInformation@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x180505D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationTileInformation::GetOldPropertyStore(
        CApplicationTileInformation *this,
        struct IPropertyStore **a2)
{
  *a2 = 0LL;
  if ( *((_QWORD *)this + 10) )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IPropertyStore **))this + 10))(
             *((_QWORD *)this + 10),
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             a2);
  else
    return 2147947423LL;
}
