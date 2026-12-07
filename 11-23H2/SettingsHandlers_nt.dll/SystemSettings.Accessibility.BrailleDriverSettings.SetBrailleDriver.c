/*
 * XREFs of ?SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ
 * Callees:
 *     ??$_Find_last@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 *     ?SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Accessibility::BrailleDriverSettings::SetBrailleDriver(
        __int64 a1,
        const unsigned __int8 *a2,
        __int64 a3)
{
  std::_Ref_count_base *v4; // rbx
  void **v5; // rdi
  _QWORD *v6; // rbp
  __int64 v7; // r8
  __int64 appended; // rax
  _QWORD *v9; // r11
  _QWORD *v10; // rax
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h]
  _QWORD v13[4]; // [rsp+40h] [rbp-28h] BYREF

  v4 = qword_180383688;
  if ( qword_180383688 )
  {
    _InterlockedIncrement((volatile signed __int32 *)qword_180383688 + 2);
    v4 = qword_180383688;
  }
  v5 = (void **)qword_180383680;
  v6 = (_QWORD *)(a1 + 32);
  v7 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
  {
    a2 = *(const unsigned __int8 **)a2;
  }
  appended = std::_Fnv1a_append_bytes(a1, a2, 2 * v7);
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find_last<std::wstring>(
    v6,
    &v11,
    v9,
    appended);
  if ( !v12 )
  {
    std::_Xout_of_range((__int64)"invalid unordered_map<K, T> key");
    __debugbreak();
    JUMPOUT(0x18004AFF6LL);
  }
  v10 = std::wstring::wstring(v13, v12 + 48);
  SystemSettings::Accessibility::BrailleDriverSwitcher::SetDriver(v5, (__int64)v10, a3);
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
}
