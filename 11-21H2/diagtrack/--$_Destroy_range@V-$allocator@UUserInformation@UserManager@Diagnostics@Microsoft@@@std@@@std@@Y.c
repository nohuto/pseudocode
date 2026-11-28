/*
 * XREFs of ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801AAEBC
 * Callers:
 *     ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801AB4B8 (--$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@-$vector@UUserInform.c)
 *     ??$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801AB850 (--$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUser.c)
 *     ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1801AFCA0 (-RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801B0510 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 *     _std::vector_Microsoft::Diagnostics::UserManager::UserInformation_std::allocator_Microsoft::Diagnostics::UserManager::UserInformation___::_Emplace_reallocate_Microsoft::Diagnostics::UserManager::UserInformation__::_1_::catch$0 @ 0x18031C927 (_std--vector_Microsoft--Diagnostics--UserManager--UserInformation_std--allocator_Microsoft--Diag.c)
 * Callees:
 *     ??1UserInformation@UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180175D40 (--1UserInformation@UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(
        Microsoft::Diagnostics::UserManager::UserInformation *this,
        Microsoft::Diagnostics::UserManager::UserInformation *a2)
{
  Microsoft::Diagnostics::UserManager::UserInformation *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::UserManager::UserInformation::~UserInformation(v3);
      v3 = (Microsoft::Diagnostics::UserManager::UserInformation *)((char *)v3 + 112);
    }
    while ( v3 != a2 );
  }
}
