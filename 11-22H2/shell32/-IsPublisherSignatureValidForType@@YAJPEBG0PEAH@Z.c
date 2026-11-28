/*
 * XREFs of ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z @ 0x18033D62C
 * Callers:
 *     ?IsPublisherValid@CAssocHandler@@AEAAJPEAH@Z @ 0x18033D884 (-IsPublisherValid@CAssocHandler@@AEAAJPEAH@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18002CF00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180085CA0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     atexit @ 0x1800EF66C (atexit.c)
 *     _Init_thread_footer @ 0x1800EF878 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF8E0 (_Init_thread_header.c)
 *     ??$_Try_emplace@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@$$V@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@_N@1@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@1@@Z @ 0x180339ACC (--$_Try_emplace@AEBU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$C.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@std@@@std@@@1@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@1@@Z @ 0x180339EFC (--$find@X@-$_Hash@V-$_Umap_traits@$$CBU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??0?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@1@AEBV?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@1@@Z @ 0x18033A1C4 (--0-$_Hash@V-$_Umap_traits@$$CBU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 *     ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18033A51C (--0-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ?IsFileSigned@SignatureValidation@@YA_NPEBGW4RequiredCertificates@1@V?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@@Z @ 0x18033CE9C (-IsFileSigned@SignatureValidation@@YA_NPEBGW4RequiredCertificates@1@V-$optional@$$CBV-$vector@V-.c)
 *     ?TryGetPublisherNames@PublisherProtection@@YA?AV?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@PEBG@Z @ 0x18033F508 (-TryGetPublisherNames@PublisherProtection@@YA-AV-$optional@$$CBV-$vector@V-$basic_string@GU-$cha.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180341328 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall IsPublisherSignatureValidForType(unsigned __int16 *a1, unsigned __int16 *a2, int *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  BOOL v9; // edi
  __int64 v10; // rdx
  _BYTE v12[24]; // [rsp+20h] [rbp-C8h] BYREF
  char v13; // [rsp+38h] [rbp-B0h]
  RTL_SRWLOCK *v14; // [rsp+40h] [rbp-A8h]
  __int64 v15[2]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v16[3]; // [rsp+58h] [rbp-90h] BYREF
  char v17; // [rsp+70h] [rbp-78h]
  _QWORD v18[4]; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v19[4]; // [rsp+A0h] [rbp-48h] BYREF

  *a3 = 0;
  AcquireSRWLockExclusive(&stru_18082B7C0);
  v14 = &stru_18082B7C0;
  if ( dword_18082C5E0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18082C5E0);
    if ( dword_18082C5E0 == -1 )
    {
      LODWORD(v15[0]) = 0;
      std::_Hash<std::_Umap_traits<std::pair<std::wstring const,std::wstring const> const,int,std::_Uhash_compare<std::pair<std::wstring const,std::wstring const> const,path_scheme_hash_t,path_scheme_equal_to_t>,std::allocator<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>,0>>::_Hash<std::_Umap_traits<std::pair<std::wstring const,std::wstring const> const,int,std::_Uhash_compare<std::pair<std::wstring const,std::wstring const> const,path_scheme_hash_t,path_scheme_equal_to_t>,std::allocator<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>,0>>(
        v6,
        (int *)v15);
      atexit(IsPublisherSignatureValidForType_::_3_::_dynamic_atexit_destructor_for__s_cachedSignatureValidity__);
      Init_thread_footer(&dword_18082C5E0);
    }
  }
  std::wstring::wstring(v18, a1);
  std::wstring::wstring(v19, a2);
  std::_Hash<std::_Umap_traits<std::pair<std::wstring const,std::wstring const> const,int,std::_Uhash_compare<std::pair<std::wstring const,std::wstring const> const,path_scheme_hash_t,path_scheme_equal_to_t>,std::allocator<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>,0>>::find<void>(
    v7,
    v15,
    (__int64)v18);
  if ( v15[0] == qword_180828E98 )
  {
    PublisherProtection::TryGetPublisherNames(v16, a2);
    if ( v17 )
    {
      v15[0] = (__int64)v12;
      v13 = 0;
      std::vector<std::wstring>::vector<std::wstring>((__int64)v12, v16);
      v13 = 1;
      v9 = SignatureValidation::IsFileSigned(a1, v10, (__int64)v12) != 0;
    }
    else
    {
      v9 = 0;
    }
    *a3 = v9;
    *(_DWORD *)(*(_QWORD *)std::_Hash<std::_Umap_traits<std::pair<std::wstring const,std::wstring const> const,int,std::_Uhash_compare<std::pair<std::wstring const,std::wstring const> const,path_scheme_hash_t,path_scheme_equal_to_t>,std::allocator<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>,0>>::_Try_emplace<std::pair<std::wstring const,std::wstring const> const &,>(
                             v8,
                             (__int64)v15,
                             (__int64)v18)
              + 80LL) = v9;
    if ( v17 )
      std::vector<std::wstring>::_Tidy(v16);
  }
  else
  {
    *a3 = *(_DWORD *)(v15[0] + 80);
  }
  std::wstring::_Tidy_deallocate(v19);
  std::wstring::_Tidy_deallocate(v18);
  if ( &stru_18082B7C0 )
    ReleaseSRWLockExclusive(&stru_18082B7C0);
  return 0LL;
}
