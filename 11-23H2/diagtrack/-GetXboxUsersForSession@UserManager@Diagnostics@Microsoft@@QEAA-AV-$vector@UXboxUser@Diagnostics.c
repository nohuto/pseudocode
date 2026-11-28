/*
 * XREFs of ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180090950
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18008F948 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUXboxUser@Diagnostics@Microsoft@@QEAU234@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x180035B18 (--$_Emplace_reallocate@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBK@.c)
 *     ??$construct@UXboxUser@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$_Default_allocator_traits@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@1@QEAUXboxUser@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x180090B20 (--$construct@UXboxUser@Diagnostics@Microsoft@@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x1801AD934 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801B1710 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(__int64 a1, _QWORD *a2, int a3)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v3; // r12
  struct _Mtx_internal_imp_t *v7; // r15
  int v8; // eax
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 i; // rbx
  __int64 v13; // r13
  __int64 v14; // r14
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v15; // rbx
  int *v16; // rsi
  __int64 *v17; // r8
  struct _Mtx_internal_imp_t *v19; // [rsp+28h] [rbp-58h]
  __int128 v20; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v21; // [rsp+58h] [rbp-28h]
  int v22; // [rsp+60h] [rbp-20h] BYREF
  __int128 v23; // [rsp+68h] [rbp-18h] BYREF
  __int64 v24; // [rsp+78h] [rbp-8h]
  char v25; // [rsp+B0h] [rbp+30h] BYREF

  v7 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v8 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v8 )
  {
    std::_Throw_C_error(v8);
  }
  else
  {
    v20 = 0LL;
    v3 = 0LL;
    v21 = 0LL;
    if ( a3 == -1 )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
      a2[2] = 0LL;
      goto LABEL_16;
    }
    v19 = (struct _Mtx_internal_imp_t *)(a1 + 88);
    v9 = _Mtx_lock((_Mtx_t)(a1 + 88));
    if ( !v9 )
    {
      v10 = *(_QWORD *)(a1 + 264);
      v11 = a1 + 256;
      for ( i = *(_QWORD *)(a1 + 256); i != v10 && *(_DWORD *)i != a3; i += 32LL )
        ;
      if ( i != v10 )
        goto LABEL_9;
      goto LABEL_20;
    }
  }
  std::_Throw_C_error(v9);
LABEL_20:
  v22 = a3;
  v23 = 0LL;
  v24 = 0LL;
  i = *(_QWORD *)std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::emplace<Microsoft::Diagnostics::UserManager::SessionInformation>(
                   v11,
                   &v25,
                   v10,
                   &v22);
  std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(&v23);
LABEL_9:
  v13 = *(_QWORD *)(i + 16);
  v14 = *(_QWORD *)(i + 8);
  v15 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)*((_QWORD *)&v20 + 1);
  if ( v14 != v13 )
  {
    v16 = (int *)(v14 + 104);
    do
    {
      if ( *((_QWORD *)v16 - 6) )
      {
        v17 = (__int64 *)(v16 - 16);
        if ( v15 == v3 )
        {
          std::vector<Microsoft::Diagnostics::XboxUser>::_Emplace_reallocate<std::wstring const &,unsigned long const &>(
            (__int64 *)&v20,
            v15,
            v17,
            v16);
          v3 = v21;
          v15 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)*((_QWORD *)&v20 + 1);
        }
        else
        {
          std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::XboxUser>>::construct<Microsoft::Diagnostics::XboxUser,std::wstring const &,unsigned long const &>(
            v11,
            v15,
            v17,
            v16);
          v15 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v15 + 40);
          *((_QWORD *)&v20 + 1) = v15;
        }
      }
      v14 += 112LL;
      v16 += 28;
    }
    while ( v14 != v13 );
  }
  *a2 = v20;
  a2[1] = v15;
  a2[2] = v3;
  _Mtx_unlock(v19);
LABEL_16:
  _Mtx_unlock(v7);
  return a2;
}
