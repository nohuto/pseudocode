/*
 * XREFs of ?TryGetPublisherIds@PublisherProtection@@YA?AV?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@PEBG@Z
 * Callers:
 *     ?IsPublisherIdFromAumidValidForType@@YAJPEBG0PEAH@Z
 * Callees:
 *     ??$find@X@?$_Hash@V?$_Umap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@2@V?$_Uhash_compare@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Ucase_insensitive_hash_t@details@PublisherProtection@@Ucase_insensitive_equal_to_t@45@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@2@@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?get_publisherProtectionData@details@PublisherProtection@@YA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
PublisherProtection::details *__fastcall PublisherProtection::TryGetPublisherIds(
        PublisherProtection::details *a1,
        _WORD *a2)
{
  float *publisherProtectionData; // rdi
  _QWORD v6[4]; // [rsp+28h] [rbp-40h] BYREF
  PublisherProtection::details *v7; // [rsp+48h] [rbp-20h] BYREF

  v7 = a1;
  publisherProtectionData = PublisherProtection::details::get_publisherProtectionData(a1);
  std::wstring::wstring(v6, a2);
  std::_Hash<std::_Umap_traits<std::wstring const,std::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>,std::_Uhash_compare<std::wstring const,PublisherProtection::details::case_insensitive_hash_t,PublisherProtection::details::case_insensitive_equal_to_t>,std::allocator<std::pair<std::wstring const,std::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>>>,0>>::find<void>(
    publisherProtectionData,
    &v7,
    (__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)v6);
  if ( v7 == *((PublisherProtection::details **)publisherProtectionData + 1)
    || *((_QWORD *)v7 + 9) == *((_QWORD *)v7 + 10) )
  {
    *((_BYTE *)a1 + 24) = 0;
  }
  else
  {
    std::vector<std::wstring>::vector<std::wstring>((_QWORD **)a1, (__int64 *)v7 + 9);
    *((_BYTE *)a1 + 24) = 1;
  }
  return a1;
}
