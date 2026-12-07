/*
 * XREFs of ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 * Callers:
 *     ??1CProcessData@DirectComposition@@AEAA@XZ
 *     ?Create@CApplicationChannel@DirectComposition@@SAJPEAI0PEAPEAX@Z
 *     ?Create@CDwmChannel@DirectComposition@@SAJPEAI@Z
 *     ?ObjectInit@ResourceObject@DirectComposition@@KAJPEAUCompositionObject@@PEAXPEAPEAVICompositionObject@@@Z
 *     ?OnProcessDestruction@CConnection@DirectComposition@@SAXPEAVCProcessData@2@@Z
 *     DCompositionBoostCompositionClockForInput
 *     DCompositionDDAChange
 *     DCompositionDwmInitialize
 *     DCompositionForceRender
 *     DCompositionIsShellProcess
 *     NtDCompositionBoostCompositorClock
 *     NtDCompositionCommitSynchronizationObject
 *     NtDCompositionCreateSynchronizationObject
 *     NtDCompositionEnableMMCSS
 *     NtDCompositionGetFrameId
 *     NtDCompositionGetStatistics
 *     NtDCompositionGetTargetStatistics
 *     NtDCompositionSetBlurredWallpaperSurface
 *     NtDCompositionWaitForCompositorClock
 *     NtDesktopCaptureBits
 * Callees:
 *     <none>
 */

struct DirectComposition::CConnection *__fastcall DirectComposition::CConnection::GetDefaultConnection(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  volatile signed __int32 *v3; // rbx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v5; // rdi
  _ERESOURCE *v6; // rbx
  _ERESOURCE *v7; // rdi

  v3 = 0LL;
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(a1, a2, a3);
  if ( !CurrentProcessWin32Process )
  {
    goto LABEL_7;
  }
  if ( !*CurrentProcessWin32Process )
  {
    goto LABEL_7;
  }
  v5 = CurrentProcessWin32Process[32];
  if ( !v5 )
  {
    goto LABEL_7;
  }
  v6 = *(_ERESOURCE **)(v5 + 32);
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(v6, 1u);
  v3 = *(volatile signed __int32 **)(v5 + 24);
  if ( v3 )
  {
    _InterlockedIncrement(v3);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v5 + 32));
  KeLeaveCriticalRegion();
  if ( !v3 )
  {
LABEL_7:
    v7 = DirectComposition::CConnection::s_pSessionConnectionLock;
    if ( DirectComposition::CConnection::s_pSessionConnectionLock )
    {
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v7, 1u);
      v3 = (volatile signed __int32 *)DirectComposition::CConnection::s_pSessionConnection;
      if ( DirectComposition::CConnection::s_pSessionConnection )
      {
        _InterlockedIncrement((volatile signed __int32 *)DirectComposition::CConnection::s_pSessionConnection);
      }
      ExReleaseResourceLite(DirectComposition::CConnection::s_pSessionConnectionLock);
      KeLeaveCriticalRegion();
    }
  }
  return (struct DirectComposition::CConnection *)v3;
}
