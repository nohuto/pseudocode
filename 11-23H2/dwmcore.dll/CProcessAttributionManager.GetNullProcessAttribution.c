/*
 * XREFs of ?GetNullProcessAttribution@CProcessAttributionManager@@QEAAPEAVCProcessAttribution@@XZ
 * Callers:
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@PEAVCOverlayContext@@@Z
 * Callees:
 *     ?CreateProcessAttribution@CProcessAttributionManager@@AEAAJKPEBUProcessAttributionRecord@1@_NPEAPEAVCProcessAttribution@@@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 *     ModuleFailFastForHRESULT
 */

struct CProcessAttribution *__fastcall CProcessAttributionManager::GetNullProcessAttribution(
        CProcessAttributionManager *this)
{
  signed __int32 v3; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  struct CProcessAttribution *v5; // [rsp+48h] [rbp+10h] BYREF

  if ( dword_1803E9F98 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1803E9F98);
    if ( dword_1803E9F98 == -1 )
    {
      v3 = CProcessAttributionManager::CreateProcessAttribution(
             this,
             -1,
             (const struct CProcessAttributionManager::ProcessAttributionRecord *)&unk_1803E65F0,
             0,
             &v5);
      if ( v3 < 0 )
      {
        ModuleFailFastForHRESULT(v3, retaddr);
      }
      qword_1803E5E60 = (__int64)v5;
      Init_thread_footer(&dword_1803E9F98);
    }
  }
  return (struct CProcessAttribution *)qword_1803E5E60;
}
