/*
 * XREFs of ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x180173E7A
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180271708 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180013B38 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180026B28 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1804BC0D0 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProgidArray::InitFileAssoc(
        CProgidArray *this,
        const unsigned __int16 *a2,
        struct IQuerySource *a3,
        char a4)
{
  __int64 result; // rax
  __int64 v9; // rbx
  void *v10; // rcx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  result = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
             (__int64)this,
             2uLL);
  if ( (int)result >= 0 )
  {
    pv = 0LL;
    if ( a3
      && (*(int (__fastcall **)(struct IQuerySource *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)a3 + 32LL))(
           a3,
           0LL,
           0LL,
           &pv) >= 0 )
    {
      CProgidArray::FindOrAdd(this, (const unsigned __int16 *)pv);
    }
    else if ( !a4 )
    {
      CProgidArray::EnumerateCapableFileHandlers(this, a2);
    }
    v9 = *((_QWORD *)this + 1);
    v10 = pv;
    pv = 0LL;
    CoTaskMemFree(v10);
    result = 0LL;
    if ( !v9 )
      return 2147942402LL;
  }
  return result;
}
