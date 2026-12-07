/*
 * XREFs of ?InitFromItemParsingBindContext@ShellBindContextHelper@wil@@QEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?TranslatePidl@LibraryQueryFolder@@AEAA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??$GetObjectW@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::ShellBindContextHelper::InitFromItemParsingBindContext(
        wil::ShellBindContextHelper *this,
        struct IShellItem *a2)
{
  int Object; // edi
  __int64 v4; // r8
  void *v5; // rbx
  __int64 v7[2]; // [rsp+20h] [rbp-50h] BYREF
  PROPERTYKEY v8; // [rsp+30h] [rbp-40h] BYREF
  void *v9; // [rsp+50h] [rbp-20h] BYREF
  __int64 v10; // [rsp+58h] [rbp-18h] BYREF

  v10 = 0LL;
  Object = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v10, a2, 8u);
  if ( Object >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v9);
    v8 = PKEY_ParsingBindContext;
    Object = wil::PropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(&v10, (__int128 *)&v8, v4, &v9);
    if ( Object >= 0 )
    {
      v5 = v9;
      if ( *(void **)this != v9 )
      {
        v7[0] = (__int64)v9;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v7);
        v7[0] = *(_QWORD *)this;
        *(_QWORD *)this = v5;
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v7);
      }
    }
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v10);
  return (unsigned int)Object;
}
