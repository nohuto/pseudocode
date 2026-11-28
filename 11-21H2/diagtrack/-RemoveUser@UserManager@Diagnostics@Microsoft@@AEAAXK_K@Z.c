/*
 * XREFs of ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1801AFCA0
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800F0B94 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x1800F1F30 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801AAEBC (--$_Destroy_range@V-$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@Y.c)
 *     ??4UserInformation@UserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1801AD8AC (--4UserInformation@UserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::RemoveUser(
        Microsoft::Diagnostics::UserManager *this,
        int a2,
        __int64 a3)
{
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // r14
  __int64 v5; // rdi
  Microsoft::Diagnostics::UserManager::UserInformation *i; // rbx
  _QWORD *j; // rsi
  Microsoft::Diagnostics::UserManager::UserInformation *v8; // rsi

  Session = Microsoft::Diagnostics::UserManager::GetSession(this, a2);
  v5 = *((_QWORD *)Session + 2);
  for ( i = (Microsoft::Diagnostics::UserManager::UserInformation *)*((_QWORD *)Session + 1);
        i != (Microsoft::Diagnostics::UserManager::UserInformation *)v5 && *(_QWORD *)i != a3;
        i = (Microsoft::Diagnostics::UserManager::UserInformation *)((char *)i + 112) )
  {
    ;
  }
  if ( i != (Microsoft::Diagnostics::UserManager::UserInformation *)v5 )
  {
    for ( j = (_QWORD *)((char *)i + 112); j != (_QWORD *)v5; j += 14 )
    {
      if ( *j != a3 )
      {
        Microsoft::Diagnostics::UserManager::UserInformation::operator=((__int64)i, (__int64)j);
        i = (Microsoft::Diagnostics::UserManager::UserInformation *)((char *)i + 112);
      }
    }
    if ( i != (Microsoft::Diagnostics::UserManager::UserInformation *)v5 )
    {
      v8 = (Microsoft::Diagnostics::UserManager::UserInformation *)*((_QWORD *)Session + 2);
      if ( (Microsoft::Diagnostics::UserManager::UserInformation *)v5 != v8 )
      {
        do
        {
          Microsoft::Diagnostics::UserManager::UserInformation::operator=((__int64)i, v5);
          i = (Microsoft::Diagnostics::UserManager::UserInformation *)((char *)i + 112);
          v5 += 112LL;
        }
        while ( (Microsoft::Diagnostics::UserManager::UserInformation *)v5 != v8 );
        v8 = (Microsoft::Diagnostics::UserManager::UserInformation *)*((_QWORD *)Session + 2);
      }
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(i, v8);
      *((_QWORD *)Session + 2) = i;
    }
  }
}
