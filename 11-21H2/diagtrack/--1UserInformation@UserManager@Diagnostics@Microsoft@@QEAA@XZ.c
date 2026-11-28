/*
 * XREFs of ??1UserInformation@UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180175D40
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801AAEBC (--$_Destroy_range@V-$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@Y.c)
 *     _Microsoft::Diagnostics::UserManager::AddUser_::_1_::dtor$6 @ 0x180314AC7 (_Microsoft--Diagnostics--UserManager--AddUser_--_1_--dtor$6.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::UserInformation::~UserInformation(
        Microsoft::Diagnostics::UserManager::UserInformation *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::UserManager::UserInformation *)((char *)this + 72));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::UserManager::UserInformation *)((char *)this + 40));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::UserManager::UserInformation *)((char *)this + 8));
}
