/*
 * XREFs of ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ
 * Callers:
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z
 *     ?DoesApplicationIdMatch@CApplicationTileInformation@@UEAAJPEBG@Z
 *     ?GetApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z
 *     ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z
 *     ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

__int64 __fastcall CApplicationTileInformation::_EnsureAppUserModelId(CApplicationTileInformation *this)
{
  _QWORD *v1; // rdi
  __int64 result; // rax
  char *v3; // rbx
  PROPERTYKEY v4; // [rsp+20h] [rbp-28h] BYREF

  v1 = (_QWORD *)((char *)this + 72);
  result = 0LL;
  if ( !*((_QWORD *)this + 9) )
  {
    return 2147549183LL;
  }
  v3 = (char *)this + 48;
  if ( !*((_QWORD *)this + 6) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
    *((_QWORD *)v3 + 1) = -1LL;
    *((_QWORD *)v3 + 2) = -1LL;
    v4 = PKEY_AppUserModel_ID;
    return CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             v1,
             (__int128 *)&v4,
             (unsigned __int16 **)v3);
  }
  return result;
}
