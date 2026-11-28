/*
 * XREFs of ?IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x1801BA2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801C0D14 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?IsTemplateContentValid@CTemplateDownloader@@QEAAJPEBGPEAH@Z @ 0x1801C9BB4 (-IsTemplateContentValid@CTemplateDownloader@@QEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::IsTemplateContentValid(
        CTemplateDownloader **this,
        const unsigned __int16 *a2,
        int *a3)
{
  __int64 result; // rax

  *a3 = 0;
  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 18));
  if ( (int)result >= 0 )
    return CTemplateDownloader::IsTemplateContentValid(this[70], a2, a3);
  return result;
}
