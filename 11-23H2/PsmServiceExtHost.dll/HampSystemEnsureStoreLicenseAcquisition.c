/*
 * XREFs of ?HampSystemEnsureStoreLicenseAcquisition@@YAJPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampAppTryReferenceMixedHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     IsPackageRundownNotificationForStoreLicense2Present
 */

__int64 __fastcall HampSystemEnsureStoreLicenseAcquisition(_RTL_SRWLOCK *a1, struct _RM_HAM_ACTIVITY_HOST *a2)
{
  struct _RM_HAM_ACTIVITY_HOST *v3; // rbx
  int v4; // edi

  if ( IsPackageRundownNotificationForStoreLicense2Present() )
  {
    v3 = HampAppTryReferenceMixedHost(a1);
    v4 = EnsureStoreLicenseForPackageActivation2(
           (__int64)&a1[12],
           *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1[11].Ptr + 11) + 160LL) + 88LL),
           (__int64)a1[11].Ptr + 228);
    if ( v4 >= 0 )
    {
      v4 = 0;
    }
    if ( v3 )
    {
      RmpAcquireGlobalLock();
      if ( (*((_QWORD *)v3 + 75))-- == 1LL )
      {
        RmpActivityHostCheckQueueDelete((struct _RM_HAM_ACTIVITY_HOST *)((char *)v3 - 64));
      }
      RmpReleaseGlobalLock();
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v4;
}
