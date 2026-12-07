/*
 * XREFs of ??1StoredMessage@@QEAA@XZ
 * Callers:
 *     ?_Reallocate@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z
 *     ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z
 *     _std::_Uninit_move_StoredMessage___StoredMessage___std::allocator_StoredMessage__StoredMessage__::_1_::catch$1
 *     _SttExperienceManager::AddMessage_::_1_::dtor$25
 * Callees:
 *     <none>
 */

void __fastcall StoredMessage::~StoredMessage(HSTRING *this)
{
  WindowsDeleteString(this[3]);
  this[3] = 0LL;
  WindowsDeleteString(this[2]);
  this[2] = 0LL;
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  WindowsDeleteString(*this);
  *this = 0LL;
}
