/*
 * XREFs of ??B?$ComPtrRef@V?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIWeakReference@@XZ @ 0x1800B9F54
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x18008C158 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWeakReference>>::operator IWeakReference * *(
        __int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(*a1);
  return v1;
}
