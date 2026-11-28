/*
 * XREFs of ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800F0078
 * Callers:
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180045A20 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     _lambda_641553b081e22bd0bc0edf19d6e9d98b_::operator() @ 0x1800EF9B8 (_lambda_641553b081e22bd0bc0edf19d6e9d98b_--operator().c)
 *     ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EFA40 (-IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     _lambda_c2e867ee3c6c6392306a101030c17ba0_::operator() @ 0x1800F024C (_lambda_c2e867ee3c6c6392306a101030c17ba0_--operator().c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800F0B94 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ADC1C (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180223ADC (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     _lambda_5cfa56185ed09df2da6c175d129bfcdf_::operator() @ 0x1802C306C (_lambda_5cfa56185ed09df2da6c175d129bfcdf_--operator().c)
 *     _lambda_f1adae81f7de122f14f321a4dd2555ef_::operator() @ 0x1802C3300 (_lambda_f1adae81f7de122f14f321a4dd2555ef_--operator().c)
 * Callees:
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x180068970 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x1801AC108 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801B0510 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::GetUserSidForSession(__int64 a1, _QWORD *a2, int a3)
{
  struct _Mtx_internal_imp_t *v6; // rbp
  int v7; // eax
  unsigned __int64 v8; // r14
  _QWORD *v9; // rsi
  __int64 v10; // rbx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 i; // rbx
  _QWORD *j; // rax
  size_t size_of; // rax
  _QWORD *v17; // rax
  __int64 v18; // [rsp+20h] [rbp-48h]
  char v19; // [rsp+28h] [rbp-40h]
  int v20; // [rsp+30h] [rbp-38h] BYREF
  __int128 v21; // [rsp+38h] [rbp-30h] BYREF
  __int64 v22; // [rsp+48h] [rbp-20h]
  char v23; // [rsp+70h] [rbp+8h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v18 = a1 + 8;
  v19 = 0;
  v7 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v7 )
  {
    std::_Throw_C_error(v7);
LABEL_24:
    v20 = a3;
    v21 = 0LL;
    v22 = 0LL;
    i = *(_QWORD *)((__int64 (__fastcall *)(__int64, char *, __int64, int *, __int64, char))std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::emplace<Microsoft::Diagnostics::UserManager::SessionInformation>)(
                     v13,
                     &v23,
                     v12,
                     &v20,
                     v18,
                     v19);
    std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(&v21);
    goto LABEL_14;
  }
  v19 = 1;
  if ( a3 == -1 )
  {
    a2[2] = 0LL;
    a2[3] = 0LL;
    v8 = qword_1804025A8;
    v9 = qword_180402598;
    if ( (unsigned __int64)qword_1804025B0 >= 8 )
      v9 = (_QWORD *)qword_180402598[0];
    goto LABEL_5;
  }
  v12 = *(_QWORD *)(a1 + 264);
  v13 = a1 + 256;
  for ( i = *(_QWORD *)(a1 + 256); i != v12 && *(_DWORD *)i != a3; i += 32LL )
    ;
  if ( i == v12 )
    goto LABEL_24;
LABEL_14:
  for ( j = *(_QWORD **)(i + 8); ; j += 14 )
  {
    if ( j == *(_QWORD **)(i + 16) )
    {
      std::wstring::wstring(a2, (__int64)qword_180402598);
      goto LABEL_8;
    }
    if ( j[3] )
      break;
  }
  a2[2] = 0LL;
  a2[3] = 0LL;
  v9 = j + 1;
  v8 = j[3];
  if ( j[4] >= 8uLL )
    v9 = (_QWORD *)*v9;
LABEL_5:
  v10 = 7LL;
  if ( v8 >= 8 )
  {
    v10 = v8 | 7;
    if ( (v8 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v10 = 0x7FFFFFFFFFFFFFFELL;
    size_of = std::_Get_size_of_n<2>(v10 + 1);
    v17 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a2 = v17;
    memcpy_0(v17, v9, 2 * v8 + 2);
  }
  else
  {
    *(_OWORD *)a2 = *(_OWORD *)v9;
  }
  a2[2] = v8;
  a2[3] = v10;
LABEL_8:
  _Mtx_unlock(v6);
  return a2;
}
