/*
 * XREFs of ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z @ 0x1804BC34C
 * Callers:
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1804BC0D0 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?Find@CProgidArray@@QEBAPEBGPEBG@Z @ 0x180013BDC (-Find@CProgidArray@@QEBAPEBGPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180026B28 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x1804BC294 (-IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProgidArray::_EnumValues(CProgidArray *this, char a2, struct IQuerySource *a3)
{
  void *v5; // rcx
  __int64 v6; // rdx
  LPVOID *v7; // rdx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  v9 = 0LL;
  if ( (*(int (__fastcall **)(struct IQuerySource *, __int64 *))(*(_QWORD *)a3 + 24LL))(a3, &v9) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v9 + 24LL))(v9, 1LL, &pv) )
    {
      v5 = pv;
      if ( *(_WORD *)pv )
      {
        if ( CProgidArray::Find(this, (const unsigned __int16 *)pv)
          || a2 && !IsProgidRegistered((const WCHAR *)pv, 0LL)
          || (v6 = *((_QWORD *)this + 1), v6 == *((_QWORD *)this + 3))
          && (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                    (__int64)this,
                    v6 + 1) < 0 )
        {
          v5 = pv;
        }
        else
        {
          v7 = (LPVOID *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 1))++);
          if ( v7 )
            *v7 = pv;
          v5 = 0LL;
          pv = 0LL;
        }
      }
      CoTaskMemFree(v5);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
}
