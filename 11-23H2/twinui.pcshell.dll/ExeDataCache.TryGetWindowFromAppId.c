/*
 * XREFs of ?TryGetWindowFromAppId@ExeDataCache@@QEAA?AV?$optional@PEAUHWND__@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z
 * Callers:
 *     ?GetDisplayName@Win32AppStateManager@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?GetWindowTitle@Win32AppStateManager@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0ExeData@@QEAA@AEBU0@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUhstring@winrt@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ExeDataCache::TryGetWindowFromAppId(PSRWLOCK SRWLock, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  char *v7; // r8
  char *v8; // rcx
  _QWORD v10[2]; // [rsp+20h] [rbp-29h] BYREF
  __int64 v11; // [rsp+30h] [rbp-19h]
  _BYTE v12[8]; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v14[4]; // [rsp+60h] [rbp+17h] BYREF

  AcquireSRWLockShared(SRWLock);
  v10[1] = SRWLock;
  v6 = *(_QWORD *)SRWLock[1].Ptr;
  v10[0] = v6;
  while ( !*(_BYTE *)(v6 + 25) )
  {
    v11 = *(_QWORD *)(v6 + 32);
    ExeData::ExeData((ExeData *)v12, (const struct ExeData *)(v6 + 40));
    v7 = (char *)v14;
    if ( v14[3] >= 8uLL )
    {
      v7 = (char *)v14[0];
    }
    v8 = (char *)a3;
    if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    {
      v8 = *(char **)a3;
    }
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v8, *(_QWORD *)(a3 + 16), v7, v14[2]) )
    {
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 1;
      std::wstring::_Tidy_deallocate((__int64)v14);
      std::wstring::_Tidy_deallocate((__int64)v13);
      goto LABEL_11;
    }
    std::wstring::_Tidy_deallocate((__int64)v14);
    std::wstring::_Tidy_deallocate((__int64)v13);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,winrt::hstring>>>,std::_Iterator_base0>::operator++(v10);
    v6 = v10[0];
  }
  *(_BYTE *)(a2 + 8) = 0;
LABEL_11:
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return a2;
}
