/*
 * XREFs of ?GetTokenizedStringAttributeValue@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJPEAUIXMLDOMElement@@AEBV_bstr_t@@AEBV?$function@$$A6AXPEAG@Z@std@@@Z
 * Callers:
 *     ?ParseSelectionAttributes@SelectionDataParser@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@UEAAJAEAV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@AEAUSelectionData@2345@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetStringAttributeValue@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJPEAUIXMLDOMElement@@AEBV_bstr_t@@AEAV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetTokenizedStringAttributeValue(
        __int64 a1,
        __int64 **a2,
        __int64 a3)
{
  char *v4; // rdx
  wchar_t *i; // rcx
  __int64 v6; // rcx
  wchar_t *v7; // rax
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  wchar_t *v11; // [rsp+20h] [rbp-30h] BYREF
  std::_Ref_count_base *v12[2]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v13[3]; // [rsp+38h] [rbp-18h] BYREF
  wchar_t *Context; // [rsp+78h] [rbp+28h] BYREF

  *(_OWORD *)v12 = 0LL;
  if ( (int)WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetStringAttributeValue(a1, a2, v12) >= 0 )
  {
    memset(v13, 0, sizeof(v13));
    v4 = (char *)v12[0];
    if ( *((_QWORD *)v12[0] + 3) >= 8uLL )
    {
      v4 = *(char **)v12[0];
    }
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v13,
                v4,
                0xFFFFFFFFFFFFFFFFuLL) >= 0 )
    {
      Context = 0LL;
      for ( i = (wchar_t *)v13[0]; ; i = 0LL )
      {
        v7 = wcstok_s(i, L"|", &Context);
        if ( !v7 )
        {
          break;
        }
        v11 = v7;
        v6 = *(_QWORD *)(a3 + 56);
        if ( !v6 )
        {
          std::_Xbad_function_call();
          WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetTokenizedStringAttributeValue_::_1_::dtor_0(
            v10,
            v9);
          return result;
        }
        (*(void (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v6 + 16LL))(v6, &v11);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  }
  if ( v12[1] )
  {
    std::_Ref_count_base::_Decref(v12[1]);
  }
  return 0LL;
}
