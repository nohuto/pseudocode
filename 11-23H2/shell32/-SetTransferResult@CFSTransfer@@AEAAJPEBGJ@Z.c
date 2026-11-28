/*
 * XREFs of ?SetTransferResult@CFSTransfer@@AEAAJPEBGJ@Z @ 0x18054D580
 * Callers:
 *     ?DeleteFileAsynchronously@CFSTransfer@@AEAAJPEBGH@Z @ 0x1805495A4 (-DeleteFileAsynchronously@CFSTransfer@@AEAAJPEBGH@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f0f8de8e129237fe4f05e64a1c55d475___::Run @ 0x18054D210 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f0f8de8e129237fe4f05e64a1c55d475___--Run.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180056670 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18007FF60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@JV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180547338 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$V@-$_Hash@V-$.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1805474F8 (--$find@X@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CFSTransfer::SetTransferResult(CFSTransfer *this, unsigned __int16 *a2, int a3)
{
  RTL_SRWLOCK *v6; // rbx
  RTL_SRWLOCK *v8; // [rsp+20h] [rbp-58h]
  _QWORD v9[2]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v10[4]; // [rsp+38h] [rbp-40h] BYREF

  v6 = (RTL_SRWLOCK *)((char *)this + 944);
  AcquireSRWLockExclusive((PSRWLOCK)this + 118);
  v8 = v6;
  std::wstring::wstring(v10, a2);
  std::_Hash<std::_Umap_traits<std::wstring,int,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,int>>,0>>::find<void>(
    (_QWORD *)this + 110,
    v9,
    (__int64)v10);
  if ( v9[0] == *((_QWORD *)this + 111) || a3 != 2555920 )
  {
    *(_DWORD *)(*(_QWORD *)std::_Hash<std::_Umap_traits<std::wstring,long,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,long>>,0>>::_Try_emplace<std::wstring const &,>(
                             (float *)this + 220,
                             (__int64)v9,
                             (const unsigned __int8 *)v10)
              + 48LL) = a3;
    std::wstring::_Tidy_deallocate(v10);
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
    return 0LL;
  }
  else
  {
    std::wstring::_Tidy_deallocate(v10);
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
    return 0LL;
  }
}
