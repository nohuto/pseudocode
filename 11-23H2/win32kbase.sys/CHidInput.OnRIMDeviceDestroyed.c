/*
 * XREFs of ?OnRIMDeviceDestroyed@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HMMarkObjectDestroyWorker@@YAHPEAX@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     ?RemoveProcessor@CPTPProcessorFactory@@SAXPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?UpdatePointerDeviceSystemMetrics@CInputSystemMetrics@@QEAAXPEBUDEVICEINFO@@_N@Z
 *     HMRemoveHandleForObject
 *     HMUnlockObject
 */

char __fastcall CHidInput::OnRIMDeviceDestroyed(
        CHidInput *this,
        struct RawInputManagerDeviceObject *a2,
        struct DEVICEINFO *a3)
{
  char v3; // di
  __int64 v4; // rbx
  const struct tagDomLock *v5; // rcx
  int *v6; // rcx

  v3 = 1;
  if ( (*((_DWORD *)a2 + 68) & 0x80u) != 0 )
  {
    v4 = *((_QWORD *)a2 + 68);
    CInputSystemMetrics::UpdatePointerDeviceSystemMetrics(this, a3);
    if ( *(_QWORD *)(v4 + 1056) )
    {
      CPTPProcessorFactory::RemoveProcessor((struct tagHID_POINTER_DEVICE_INFO *)v4);
    }
    HMUnlockObject(v4);
    if ( *(_DWORD *)(v4 + 8) )
    {
      return 0;
    }
    else
    {
      LockRefactorStagingAssertOwned(v5);
      HMMarkObjectDestroyWorker((_DWORD *)v4);
      HMRemoveHandleForObject(v6);
    }
  }
  return v3;
}
