/*
 * XREFs of ?DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z @ 0x1801B8430
 * Callers:
 *     <none>
 * Callees:
 *     ?QueueMissingPrefetchTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z @ 0x1801BE5F0 (-QueueMissingPrefetchTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801C07A4 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x1801C86D0 (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 */

int __fastcall CConnectedSearchShellService::DownloadMissingTemplates(
        CTemplateDownloader **this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3,
        int a4,
        unsigned __int16 *a5)
{
  int result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 18));
  if ( result >= 0 )
  {
    result = CTemplateDownloader::DownloadMissingTemplates(this[70], a2, a3, a4 != 0, a5);
    if ( result >= 0 && !a4 )
      return CConnectedSearchShellService::QueueMissingPrefetchTemplates((CConnectedSearchShellService *)this, a2, a3);
  }
  return result;
}
