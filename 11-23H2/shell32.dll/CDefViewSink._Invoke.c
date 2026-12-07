/*
 * XREFs of ?_Invoke@CDefViewSink@@AEAAJI_K_J@Z
 * Callers:
 *     ?OnGetCountDone@CDefViewSink@@UEAAJIW4COUNT_TYPE@@J@Z
 *     ?OnItemsAdded@CDefViewSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CDefViewSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnUniqueLeafCountChanged@CDefViewSink@@UEAAJXZ
 * Callees:
 *     McTemplateU0qpxxxq_EtwEventWriteTransfer
 */

__int64 __fastcall CDefViewSink::_Invoke(CDefViewSink *this, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rbx
  unsigned int v8; // r14d
  __int64 v10; // rdx
  __int64 v11; // rcx
  DWORD LastError; // [rsp+38h] [rbp-10h]

  v4 = *((_QWORD *)this + 3);
  if ( v4 )
  {
    v8 = PostMessageW(*((HWND *)this + 3), a2, a3, a4);
    if ( a2 == 1200 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      LastError = GetLastError();
      McTemplateU0qpxxxq_EtwEventWriteTransfer(v11, v10, v8, v4, 1200LL, a3, a4, LastError);
    }
  }
  return 0LL;
}
