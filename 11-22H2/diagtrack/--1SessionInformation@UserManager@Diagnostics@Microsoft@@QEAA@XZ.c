/*
 * XREFs of ??1SessionInformation@UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AF610
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::GetUserSidForSession_::_1_::dtor$5 @ 0x18034D722 (_Microsoft--Diagnostics--UserManager--GetUserSidForSession_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UserManager::GetSession_::_1_::dtor$1 @ 0x18034D91E (_Microsoft--Diagnostics--UserManager--GetSession_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UserManager::GetXboxUsersForSession_::_1_::dtor$5 @ 0x18034F888 (_Microsoft--Diagnostics--UserManager--GetXboxUsersForSession_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UserManager::SessionInformation::~SessionInformation(
        Microsoft::Diagnostics::UserManager::SessionInformation *this)
{
  std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy((char *)this + 8);
}
