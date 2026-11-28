/*
 * XREFs of ?NotifySettingUpdate@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802BDC50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800D5038 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801623D8 (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 */

void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::NotifySettingUpdate(
        Microsoft::Diagnostics::DevHealthMonTenant *this)
{
  char IsEnabled; // bl
  __int64 *v3; // rsi
  __int64 *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdx
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  IsEnabled = Microsoft::Diagnostics::Tenant::IsEnabled((Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this - 128));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v7,
    (Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 64));
  v3 = (__int64 *)((char *)this + 32);
  v4 = (__int64 *)((char *)this + 16);
  if ( IsEnabled )
  {
    if ( v4 != v3 )
    {
      std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::clear(v4);
      v5 = *v4;
      *v4 = *v3;
      *v3 = v5;
      v6 = v4[1];
      v4[1] = v3[1];
      v3[1] = v6;
    }
  }
  else
  {
    std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::clear(v4);
  }
  std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::clear(v3);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
}
