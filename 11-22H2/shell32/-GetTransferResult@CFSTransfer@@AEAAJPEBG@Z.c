/*
 * XREFs of ?GetTransferResult@CFSTransfer@@AEAAJPEBG@Z @ 0x18054BCBC
 * Callers:
 *     ?DeleteFileAsynchronously@CFSTransfer@@AEAAJPEBGH@Z @ 0x180549E84 (-DeleteFileAsynchronously@CFSTransfer@@AEAAJPEBGH@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18002CF00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180085CA0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180547DD8 (--$find@X@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::GetTransferResult(CFSTransfer *this, unsigned __int16 *a2)
{
  const char *v3; // r9
  __int64 result; // rax
  unsigned int v5; // edi
  char i; // di
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v8[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    std::wstring::wstring(v8, a2);
    for ( i = 0; ; i = 1 )
    {
      if ( *((_BYTE *)this + 136) )
      {
        std::wstring::_Tidy_deallocate(v8);
        return 2150039552LL;
      }
      if ( i )
        Sleep(1u);
      AcquireSRWLockShared((PSRWLOCK)this + 118);
      std::_Hash<std::_Umap_traits<std::wstring,int,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,int>>,0>>::find<void>(
        (_QWORD *)this + 110,
        &v7,
        (__int64)v8);
      if ( v7 == *((_QWORD *)this + 111) )
      {
        if ( this != (CFSTransfer *)-944LL )
          ReleaseSRWLockShared((PSRWLOCK)this + 118);
        std::wstring::_Tidy_deallocate(v8);
        return 2147943568LL;
      }
      v5 = *(_DWORD *)(v7 + 48);
      if ( v5 != 2555920 )
        break;
      if ( this != (CFSTransfer *)-944LL )
        ReleaseSRWLockShared((PSRWLOCK)this + 118);
    }
    if ( this != (CFSTransfer *)-944LL )
      ReleaseSRWLockShared((PSRWLOCK)this + 118);
    std::wstring::_Tidy_deallocate(v8);
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2B1,
                           (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
                           v3);
  }
  return result;
}
