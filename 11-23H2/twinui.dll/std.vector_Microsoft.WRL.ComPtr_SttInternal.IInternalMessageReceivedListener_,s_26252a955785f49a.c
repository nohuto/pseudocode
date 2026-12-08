/*
 * XREFs of ??1?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _SttExperienceManager::AddMessage_::_1_::dtor$22
 * Callees:
 *     ?_Tidy@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAXXZ
 */

// attributes: thunk
__int64 __fastcall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::~vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>(
        __int64 *a1)
{
  return std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Tidy((HSTRING_HEADER *)a1);
}
