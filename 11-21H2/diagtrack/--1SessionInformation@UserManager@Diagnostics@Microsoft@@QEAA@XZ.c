/*
 * XREFs of ??1SessionInformation@UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AD688
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::GetXboxUsersForSession_::_1_::dtor$5 @ 0x18030CC54 (_Microsoft--Diagnostics--UserManager--GetXboxUsersForSession_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UserManager::GetUserSidForSession_::_1_::dtor$5 @ 0x1803149B2 (_Microsoft--Diagnostics--UserManager--GetUserSidForSession_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UserManager::GetSession_::_1_::dtor$1 @ 0x180314AD9 (_Microsoft--Diagnostics--UserManager--GetSession_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UserManager::SessionInformation::~SessionInformation(
        Microsoft::Diagnostics::UserManager::SessionInformation *this)
{
  std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy((char *)this + 8);
}
