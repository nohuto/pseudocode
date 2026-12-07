/*
 * XREFs of ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

bool __fastcall CTemplateDownloader::IsDownloadingTemplates(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  bool v3; // zf
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 21;
  AcquireSRWLockShared(this + 21);
  v3 = this[35].Ptr == 0LL;
  v5 = v1;
  LOBYTE(v1) = !v3;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return (char)v1;
}
