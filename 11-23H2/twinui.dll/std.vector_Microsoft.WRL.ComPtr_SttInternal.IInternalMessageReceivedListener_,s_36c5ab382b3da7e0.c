/*
 * XREFs of ?_Tidy@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAXXZ
 * Callers:
 *     ??1?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 *     ??1SttExperienceManager@@UEAA@XZ
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z
 *     _std::vector_Microsoft::WRL::ComPtr_SttInternal::IInternalMessageReceivedListener__std::allocator_Microsoft::WRL::ComPtr_SttInternal::IInternalMessageReceivedListener_____::operator__::_1_::catch$6
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Tidy(
        HSTRING_HEADER *a1)
{
  __int64 *Reserved1; // rbx
  __int64 *v3; // rsi
  __int64 v4; // rcx
  __int64 result; // rax

  Reserved1 = (__int64 *)a1->Reserved.Reserved1;
  if ( a1->Reserved.Reserved1 )
  {
    v3 = *(__int64 **)&a1->Reserved.Reserved2[8];
    while ( Reserved1 != v3 )
    {
      v4 = *Reserved1;
      if ( *Reserved1 )
      {
        *Reserved1 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      ++Reserved1;
    }
    result = operator delete((__int64)a1->Reserved.Reserved1);
    a1->Reserved.Reserved1 = 0LL;
    *(_QWORD *)&a1->Reserved.Reserved2[8] = 0LL;
    *(_QWORD *)&a1->Reserved.Reserved2[16] = 0LL;
  }
  return result;
}
