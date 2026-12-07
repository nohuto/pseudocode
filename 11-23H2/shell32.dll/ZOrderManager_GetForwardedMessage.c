/*
 * XREFs of ?ZOrderManager_GetForwardedMessage@@YAJPEAI@Z
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ResultFromKnownLastError
 */

__int64 __fastcall ZOrderManager_GetForwardedMessage(unsigned int *a1)
{
  signed int Error; // ebx
  UINT v2; // eax

  *a1 = 0;
  Error = 0;
  v2 = CZOrderManager::s_uForwardMessage;
  if ( !CZOrderManager::s_uForwardMessage )
  {
    v2 = RegisterWindowMessageW(L"ForwardMessage");
    CZOrderManager::s_uForwardMessage = v2;
    if ( !v2 )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        return (unsigned int)Error;
      }
      v2 = CZOrderManager::s_uForwardMessage;
    }
  }
  *a1 = v2;
  return (unsigned int)Error;
}
