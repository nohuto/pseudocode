/*
 * XREFs of ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x18003F2C8
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180040CB0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180040550 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ??$construct@UXboxUser@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$_Default_allocator_traits@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@1@QEAUXboxUser@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x18005FADC (--$construct@UXboxUser@Diagnostics@Microsoft@@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUXboxUser@Diagnostics@Microsoft@@QEAU234@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x180088AAC (--$_Emplace_reallocate@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBK@.c)
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x1801AC108 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801B0510 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // r12
  struct _Mtx_internal_imp_t *v7; // r15
  int v8; // eax
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 i; // rbx
  __int64 v13; // r13
  __int64 v14; // r14
  __int64 v15; // rbx
  __int64 v16; // rsi
  __int64 v17; // r8
  struct _Mtx_internal_imp_t *v19; // [rsp+20h] [rbp-60h]
  char v20; // [rsp+28h] [rbp-58h]
  __int64 v21; // [rsp+30h] [rbp-50h]
  char v22; // [rsp+38h] [rbp-48h]
  __int128 v23; // [rsp+40h] [rbp-40h] BYREF
  __int64 v24; // [rsp+50h] [rbp-30h]
  int v25; // [rsp+58h] [rbp-28h] BYREF
  __int128 v26; // [rsp+60h] [rbp-20h] BYREF
  __int64 v27; // [rsp+70h] [rbp-10h]
  char v28; // [rsp+B0h] [rbp+30h] BYREF

  v7 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v21 = a1 + 8;
  v22 = 0;
  v8 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v8 )
  {
    std::_Throw_C_error(v8);
  }
  else
  {
    v22 = 1;
    v23 = 0LL;
    v3 = 0LL;
    v24 = 0LL;
    if ( a3 == -1 )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
      a2[2] = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      goto LABEL_16;
    }
    v19 = (struct _Mtx_internal_imp_t *)(a1 + 88);
    v20 = 0;
    v9 = _Mtx_lock((_Mtx_t)(a1 + 88));
    if ( !v9 )
    {
      v20 = 1;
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
  v25 = a3;
  v26 = 0LL;
  v27 = 0LL;
  i = *(_QWORD *)std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::emplace<Microsoft::Diagnostics::UserManager::SessionInformation>(
                   v11,
                   &v28,
                   v10,
                   &v25,
                   v19,
                   v20,
                   v21,
                   v22);
  std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(&v26);
LABEL_9:
  v13 = *(_QWORD *)(i + 16);
  v14 = *(_QWORD *)(i + 8);
  v15 = *((_QWORD *)&v23 + 1);
  if ( v14 != v13 )
  {
    v16 = v14 + 104;
    do
    {
      if ( *(_QWORD *)(v16 - 48) )
      {
        v17 = v16 - 64;
        if ( v15 == v3 )
        {
          std::vector<Microsoft::Diagnostics::XboxUser>::_Emplace_reallocate<std::wstring const &,unsigned long const &>(
            &v23,
            v15,
            v17,
            v16);
          v3 = v24;
          v15 = *((_QWORD *)&v23 + 1);
        }
        else
        {
          std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::XboxUser>>::construct<Microsoft::Diagnostics::XboxUser,std::wstring const &,unsigned long const &>(
            v11,
            v15,
            v17,
            v16);
          v15 += 40LL;
          *((_QWORD *)&v23 + 1) = v15;
        }
      }
      v14 += 112LL;
      v16 += 112LL;
    }
    while ( v14 != v13 );
  }
  *a2 = v23;
  a2[1] = v15;
  a2[2] = v3;
  v23 = 0LL;
  v24 = 0LL;
  _Mtx_unlock(v19);
LABEL_16:
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(&v23);
  _Mtx_unlock(v7);
  return a2;
}
