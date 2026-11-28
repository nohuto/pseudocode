/*
 * XREFs of ?IsLegacyEfsFile@EdpHelpers@@YA_NPEBG@Z @ 0x180467C94
 * Callers:
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180459B10 (-GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1805498EC (-DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_EFS_RPC_BLOB@@P6AXPEAU1@@Z$1?EfsClientFreeKeyInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180459234 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_EFS_RPC_BLOB@@P6AXPEAU1@@Z$1-EfsClie.c)
 */

bool __fastcall EdpHelpers::IsLegacyEfsFile(EdpHelpers *this, const unsigned __int16 *a2)
{
  bool v2; // bl
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( (unsigned int)EfsClientGetKeyInfo(this, 2LL, &v4) )
  {
    if ( v4 )
      EfsClientFreeKeyInfo(v4);
    return 0;
  }
  else
  {
    v2 = (unsigned int)(**(_DWORD **)(v4 + 8) - 5) > 1;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_EFS_RPC_BLOB *,void (*)(_EFS_RPC_BLOB *),&void EfsClientFreeKeyInfo(_EFS_RPC_BLOB *),wistd::integral_constant<unsigned __int64,0>,_EFS_RPC_BLOB *,_EFS_RPC_BLOB *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_EFS_RPC_BLOB *,void (*)(_EFS_RPC_BLOB *),&void EfsClientFreeKeyInfo(_EFS_RPC_BLOB *),wistd::integral_constant<unsigned __int64,0>,_EFS_RPC_BLOB *,_EFS_RPC_BLOB *,0,std::nullptr_t>>>(&v4);
    return v2;
  }
}
