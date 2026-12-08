/*
 * XREFs of ??$FindEx@VCISyncStatusCacheEntryComparer@@@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@VCISyncStatusCacheEntryComparer@@@@QEBAJAEBVCISyncStatusCacheEntryComparer@@AEBV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@PEA_K_K@Z
 * Callers:
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ
 *     _AddEntryToArray
 * Callees:
 *     ??$As@UIUnknown@@@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,CISyncStatusCacheEntryComparer>::FindEx<CISyncStatusCacheEntryComparer>(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ****a3)(_QWORD, GUID *, __int64 *),
        _QWORD *a4,
        ...)
{
  __int64 v4; // rbx
  int v8; // ebp
  __int64 **v9; // rax
  __int64 (__fastcall ****v10)(_QWORD, GUID *, __int64 *); // r8
  __int64 **v11; // rax
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF
  __int64 v16; // [rsp+70h] [rbp+28h] BYREF
  __int64 v17; // [rsp+78h] [rbp+30h]
  va_list va; // [rsp+80h] [rbp+38h] BYREF

  va_start(va, a4);
  v16 = va_arg(va, _QWORD);
  v17 = va_arg(va, _QWORD);
  v14 = a2;
  *a4 = 0LL;
  v4 = 0LL;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    return 2147647531LL;
  }
  while ( 1 )
  {
    v13 = 0LL;
    v8 = -1;
    v9 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                       (__int64)&v13,
                       (struct _GUID *)&v15);
    if ( (int)Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::As<IUnknown>(v10, *v9) >= 0 )
    {
      v14 = 0LL;
      v11 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                          (__int64)&v14,
                          (struct _GUID *)&v16);
      if ( (int)Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::As<IUnknown>(a3, *v11) >= 0 )
      {
        v8 = -(v14 != v13);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    if ( !v8 )
    {
      break;
    }
    if ( (unsigned __int64)++v4 >= *(_QWORD *)(a1 + 8) )
    {
      return 2147647531LL;
    }
  }
  *a4 = v4;
  return 0LL;
}
