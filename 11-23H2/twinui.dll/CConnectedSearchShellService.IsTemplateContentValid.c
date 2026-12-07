/*
 * XREFs of ?IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?IsTemplateContentValid@CTemplateDownloader@@QEAAJPEBGPEAH@Z
 */

__int64 __fastcall CConnectedSearchShellService::IsTemplateContentValid(
        RTL_SRWLOCK **this,
        const unsigned __int16 *a2,
        int *a3)
{
  __int64 result; // rax

  *a3 = 0;
  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 18));
  if ( (int)result >= 0 )
  {
    return CTemplateDownloader::IsTemplateContentValid(this[70], a2, a3);
  }
  return result;
}
