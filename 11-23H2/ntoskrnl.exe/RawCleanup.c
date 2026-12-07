/*
 * XREFs of RawCleanup
 * Callers:
 *     RawDispatch
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     FsRtlNotifyVolumeEvent
 *     IofCompleteRequest
 *     IoRemoveLinkShareAccessEx
 *     RawInitiateDeleteVolume
 */

__int64 __fastcall RawCleanup(PFSRTL_ADVANCED_FCB_HEADER AdvancedHeader, PIRP Irp, __int64 a3)
{
  _FAST_MUTEX *p_Resource; // r14
  char v7; // bp

  p_Resource = (_FAST_MUTEX *)&AdvancedHeader[2].Resource;
  v7 = 0;
  ExAcquireFastMutex((PFAST_MUTEX)&AdvancedHeader[2].Resource);
  IoRemoveLinkShareAccessEx(
    *(PFILE_OBJECT *)(a3 + 48),
    (PSHARE_ACCESS)((char *)&AdvancedHeader[1].Resource + 4),
    0LL,
    0);
  if ( *(_QWORD *)(a3 + 48) == *(_QWORD *)&AdvancedHeader[1].BypassIoOpenCount )
  {
    *(_DWORD *)&AdvancedHeader[1].NodeTypeCode &= ~1u;
    v7 = 1;
    *(_QWORD *)&AdvancedHeader[1].BypassIoOpenCount = 0LL;
  }
  if ( *(void **)(a3 + 48) == AdvancedHeader[1].AePushLock )
  {
    AdvancedHeader[1].AePushLock = 0LL;
    RawInitiateDeleteVolume(AdvancedHeader, 1, 0);
  }
  ExReleaseFastMutex(p_Resource);
  if ( v7 )
  {
    FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(a3 + 48), 5u);
  }
  Irp->IoStatus.Status = 0;
  IofCompleteRequest(Irp, 1);
  return 0LL;
}
