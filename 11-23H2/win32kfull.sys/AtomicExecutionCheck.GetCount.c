/*
 * XREFs of ?GetCount@AtomicExecutionCheck@@SAIXZ
 * Callers:
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4_PROCESS_INIT_HINT@@@Z
 *     ClientDeliverUserApc
 *     ClientLoadLocalT1Fonts
 *     ClientNoMemoryPopup
 *     xxxLW_LoadFonts
 *     xxxUserModeCallback
 * Callees:
 *     <none>
 */

__int64 AtomicExecutionCheck::GetCount(void)
{
  __int64 CurrentThreadWin32Thread; // rcx
  __int64 result; // rax

  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  result = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    return *(unsigned int *)(CurrentThreadWin32Thread + 48);
  }
  return result;
}
