/*
 * XREFs of ??1?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18013CE20
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::GetXboxUsersForSession_::_1_::dtor$1 @ 0x18030CC42 (_Microsoft--Diagnostics--UserManager--GetXboxUsersForSession_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$7 @ 0x18031712F (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<Microsoft::Diagnostics::XboxUser>::~vector<Microsoft::Diagnostics::XboxUser>(__int64 a1)
{
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(a1);
}
