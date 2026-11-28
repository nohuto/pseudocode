/*
 * XREFs of ??1?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800F9598
 * Callers:
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$7 @ 0x18034D033 (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::UserManager::GetXboxUsersForSession_::_1_::dtor$1 @ 0x18034F876 (_Microsoft--Diagnostics--UserManager--GetXboxUsersForSession_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<Microsoft::Diagnostics::XboxUser>::~vector<Microsoft::Diagnostics::XboxUser>()
{
  return std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy();
}
