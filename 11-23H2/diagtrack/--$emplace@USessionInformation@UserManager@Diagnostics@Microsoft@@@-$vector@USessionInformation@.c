/*
 * XREFs of ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x1801AD934
 * Callers:
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18008EA70 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180090780 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180090950 (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 * Callees:
 *     ??$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801ACBF4 (--$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USession.c)
 *     ??$_Move_backward_unchecked@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@@std@@YAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@00@Z @ 0x1801ACFD0 (--$_Move_backward_unchecked@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@@.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801B1710 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::emplace<Microsoft::Diagnostics::UserManager::SessionInformation>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  int v21; // [rsp+28h] [rbp-28h]
  __int128 v22; // [rsp+30h] [rbp-20h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h]

  v6 = a1[1];
  if ( v6 == a1[2] )
  {
    *a2 = std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::SessionInformation>(
            a1,
            a3,
            a4);
  }
  else
  {
    v8 = *(_DWORD *)a4;
    if ( a3 == v6 )
    {
      *(_DWORD *)v6 = v8;
      v9 = *(_QWORD *)(a4 + 24);
      *(_QWORD *)(a4 + 24) = 0LL;
      v10 = *(_QWORD *)(a4 + 16);
      *(_QWORD *)(a4 + 16) = 0LL;
      v11 = *(_QWORD *)(a4 + 8);
      *(_QWORD *)(a4 + 8) = 0LL;
      *(_QWORD *)(v6 + 8) = v11;
      *(_QWORD *)(v6 + 16) = v10;
      *(_QWORD *)(v6 + 24) = v9;
      a1[1] += 32LL;
    }
    else
    {
      v12 = *(_QWORD *)(a4 + 24);
      *(_QWORD *)(a4 + 24) = 0LL;
      v13 = *(_QWORD *)(a4 + 16);
      *(_QWORD *)(a4 + 16) = 0LL;
      v21 = v8;
      v14 = *(_QWORD *)(a4 + 8);
      *(_QWORD *)(a4 + 8) = 0LL;
      *(_QWORD *)&v22 = v14;
      *((_QWORD *)&v22 + 1) = v13;
      v23 = v12;
      v15 = (_QWORD *)(v6 - 32);
      *(_DWORD *)v6 = *(_DWORD *)(v6 - 32);
      v16 = *(_QWORD *)(v6 - 32 + 24);
      v15[3] = 0LL;
      v17 = *(_QWORD *)(v6 - 32 + 16);
      v15[2] = 0LL;
      v18 = *(_QWORD *)(v6 - 32 + 8);
      v15[1] = 0LL;
      *(_QWORD *)(v6 + 16) = v17;
      *(_QWORD *)(v6 + 8) = v18;
      *(_QWORD *)(v6 + 24) = v16;
      a1[1] += 32LL;
      std::_Move_backward_unchecked<Microsoft::Diagnostics::UserManager::SessionInformation *,Microsoft::Diagnostics::UserManager::SessionInformation *>(
        (_QWORD *)a3,
        (_QWORD *)(v6 - 32),
        v6);
      *(_DWORD *)a3 = v21;
      if ( (__int128 *)(a3 + 8) != &v22 )
      {
        std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(a3 + 8);
        *(_OWORD *)(a3 + 8) = v22;
        v19 = v23;
        v23 = 0LL;
        *(_QWORD *)(a3 + 24) = v19;
        v22 = 0LL;
      }
      std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(&v22);
    }
    *a2 = a3;
  }
  return a2;
}
