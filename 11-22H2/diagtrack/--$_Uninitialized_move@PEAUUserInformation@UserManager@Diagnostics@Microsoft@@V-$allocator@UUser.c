/*
 * XREFs of ??$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801AE0B0
 * Callers:
 *     ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801ADD24 (--$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@-$vector@UUserInform.c)
 * Callees:
 *     ??$construct@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@1@QEAUUserInformation@UserManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x180147814 (--$construct@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@-$_Default_allocator_tra.c)
 *     ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801AD740 (--$_Destroy_range@V-$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@Y.c)
 */

Microsoft::Diagnostics::UserManager::UserInformation *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::UserManager::UserInformation *>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::UserManager::UserInformation *a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>::construct<Microsoft::Diagnostics::UserManager::UserInformation,Microsoft::Diagnostics::UserManager::UserInformation>(
        a1,
        (__int64)a3,
        v4);
      a3 = (Microsoft::Diagnostics::UserManager::UserInformation *)((char *)a3 + 112);
      v4 = v5 + 112;
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(a3, a3);
  return a3;
}
