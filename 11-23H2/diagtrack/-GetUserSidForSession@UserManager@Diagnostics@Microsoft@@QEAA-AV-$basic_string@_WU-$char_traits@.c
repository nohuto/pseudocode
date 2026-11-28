/*
 * XREFs of ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180090780
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18008EFB8 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     _lambda_c2e867ee3c6c6392306a101030c17ba0_::operator() @ 0x18008F840 (_lambda_c2e867ee3c6c6392306a101030c17ba0_--operator().c)
 *     ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008FBD0 (-IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180090120 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     std::_Func_impl_no_alloc__lambda_641553b081e22bd0bc0edf19d6e9d98b__void_unsigned_long_::_Do_call @ 0x18015E390 (std--_Func_impl_no_alloc__lambda_641553b081e22bd0bc0edf19d6e9d98b__void_unsigned_long_--_Do_call.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AEAFC (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022EA80 (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     _lambda_689098fdf39603af9375a980881273a1_::operator() @ 0x180301ED4 (_lambda_689098fdf39603af9375a980881273a1_--operator().c)
 *     _lambda_fbf7f9dacf2106ac485ce3ce65d71803_::operator() @ 0x180301FCC (_lambda_fbf7f9dacf2106ac485ce3ce65d71803_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x18003B180 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x1801AD934 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801B1710 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::GetUserSidForSession(__int64 a1, _QWORD *a2, int a3)
{
  struct _Mtx_internal_imp_t *v6; // rbp
  int v7; // eax
  __int64 v8; // rcx
  unsigned __int64 v9; // r14
  __int64 *v10; // rsi
  __int64 v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 i; // rbx
  _QWORD *v16; // rax
  int v18; // [rsp+38h] [rbp-40h] BYREF
  __int128 v19; // [rsp+40h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-28h]
  char v21; // [rsp+80h] [rbp+8h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v7 )
  {
    std::_Throw_C_error(v7);
LABEL_24:
    std::wstring::wstring(a2, (__int64)&qword_1804538B8);
    goto LABEL_22;
  }
  if ( a3 != -1 )
  {
    v13 = *(_QWORD *)(a1 + 264);
    v14 = a1 + 256;
    for ( i = *(_QWORD *)(a1 + 256); i != v13 && *(_DWORD *)i != a3; i += 32LL )
      ;
    if ( i == v13 )
    {
      v18 = a3;
      v19 = 0LL;
      v20 = 0LL;
      i = *(_QWORD *)std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::emplace<Microsoft::Diagnostics::UserManager::SessionInformation>(
                       v14,
                       &v21,
                       v13,
                       &v18);
      std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(&v19);
    }
    v16 = *(_QWORD **)(i + 8);
    v8 = *(_QWORD *)(i + 16);
    while ( v16 != (_QWORD *)v8 )
    {
      if ( v16[3] )
      {
        *a2 = 0LL;
        a2[2] = 0LL;
        a2[3] = 0LL;
        v10 = v16 + 1;
        v9 = v16[3];
        if ( v16[4] >= 8uLL )
          v10 = (__int64 *)*v10;
        goto LABEL_5;
      }
      v16 += 14;
    }
    goto LABEL_24;
  }
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  v9 = qword_1804538C8;
  v10 = &qword_1804538B8;
  if ( (unsigned __int64)qword_1804538D0 >= 8 )
    v10 = (__int64 *)qword_1804538B8;
LABEL_5:
  v11 = 7LL;
  if ( v9 < 8 )
  {
    *(_OWORD *)a2 = *(_OWORD *)v10;
  }
  else
  {
    v11 = v9 | 7;
    if ( (v9 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v11 = 0x7FFFFFFFFFFFFFFELL;
    v12 = std::allocator<wchar_t>::allocate(v8, v11 + 1);
    *a2 = v12;
    memcpy_0(v12, v10, 2 * v9 + 2);
  }
  a2[2] = v9;
  a2[3] = v11;
LABEL_22:
  _Mtx_unlock(v6);
  return a2;
}
