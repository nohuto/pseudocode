/*
 * XREFs of ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z
 */

__int64 __fastcall CApplicationTileInformation::Save(CApplicationTileInformation *this, struct IStream *a2)
{
  __int64 result; // rax

  result = CApplicationTileInformation::_EnsureValidDefaultProperties(
             this,
             (CApplicationTileInformation *)((char *)this + 40));
  if ( (int)result >= 0 )
  {
    return CApplicationTileInformation::_SerializeAppInfo((__int64)this - 32, a2);
  }
  return result;
}
