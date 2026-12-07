/*
 * XREFs of ?IsPublisherProtectedType@PublisherProtection@@YA_NPEBG@Z
 * Callers:
 *     ?IsPublisherValid@CAssocHandler@@AEAAJPEAH@Z
 * Callees:
 *     ??$find@X@?$_Hash@V?$_Umap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@2@V?$_Uhash_compare@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Ucase_insensitive_hash_t@details@PublisherProtection@@Ucase_insensitive_equal_to_t@45@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@2@@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?get_publisherProtectionData@details@PublisherProtection@@YA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall PublisherProtection::IsPublisherProtectedType(PublisherProtection *this, const unsigned __int16 *a2)
{
  float *publisherProtectionData; // rdi
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  publisherProtectionData = PublisherProtection::details::get_publisherProtectionData(this);
  std::wstring::wstring(v5, this);
  std::_Hash<std::_Umap_traits<std::wstring const,std::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>,std::_Uhash_compare<std::wstring const,PublisherProtection::details::case_insensitive_hash_t,PublisherProtection::details::case_insensitive_equal_to_t>,std::allocator<std::pair<std::wstring const,std::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>>>,0>>::find<void>(
    publisherProtectionData,
    &v6,
    (__int64)v5);
  std::wstring::_Tidy_deallocate((__int64)v5);
  return v6 != *((_QWORD *)publisherProtectionData + 1);
}
