/*
 * XREFs of ??B?$ComPtrRef@V?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIWeakReference@@XZ
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWeakReference>>::operator IWeakReference * *(
        __int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(*a1);
  return v1;
}
