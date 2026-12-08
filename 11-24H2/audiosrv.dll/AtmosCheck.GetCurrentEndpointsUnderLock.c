/*
 * XREFs of ?GetCurrentEndpointsUnderLock@AtmosCheck@@AEAAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 * Callers:
 *     ?CheckInstalledAppServicesAvailable@AtmosCheck@@AEAA_NXZ
 *     ?PerformLicenseCheckForAllEndpoints@AtmosCheck@@AEAAJPEA_N@Z
 *     ?RefreshLicenseStatus@AtmosCheck@@QEAAJPEBG@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Construct_in_place@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@@Z
 *     ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall AtmosCheck::GetCurrentEndpointsUnderLock(__int64 a1, __int64 *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  _QWORD *v5; // rdi
  _WORD *v7; // rax
  unsigned __int64 v8; // r8
  __int64 v9; // rcx
  _RTL_CRITICAL_SECTION *v10; // [rsp+20h] [rbp-48h]
  __int128 v11; // [rsp+28h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h]

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  v10 = v4;
  v5 = *(_QWORD **)(a1 + 816);
  while ( 1 )
  {
    v5 = (_QWORD *)*v5;
    if ( v5 == *(_QWORD **)(a1 + 816) )
    {
      break;
    }
    v7 = (_WORD *)std::wstring::c_str((__int64)(v5 + 2));
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( v7[v8] );
    std::wstring::_Construct<1,unsigned short const *>((char **)&v11, v7, v8);
    v9 = a2[1];
    if ( v9 == a2[2] )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(a2, a2[1], (__int64)&v11);
    }
    else
    {
      std::_Construct_in_place<std::wstring,std::wstring>(v9, (__int64)&v11);
      a2[1] += 32LL;
    }
    std::wstring::_Tidy_deallocate((__int64)&v11);
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return 0LL;
}
