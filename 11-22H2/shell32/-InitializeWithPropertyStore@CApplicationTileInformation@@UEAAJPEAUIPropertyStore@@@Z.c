/*
 * XREFs of ?InitializeWithPropertyStore@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z @ 0x180506D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CApplicationTileInformation::InitializeWithPropertyStore(
        CApplicationTileInformation *this,
        struct IPropertyStore *a2)
{
  *((_DWORD *)this + 27) = 2;
  *((_DWORD *)this + 28) = 3;
  *((_DWORD *)this + 26) = 66557;
  return CApplicationTileInformation::_InitializeWithPropertyStore(this, a2);
}
