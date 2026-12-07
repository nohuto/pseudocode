/*
 * XREFs of DxgkEngGetRemoteDeviceCount
 * Callers:
 *     <none>
 * Callees:
 *     ?DrvGetRemoteDeviceCount@@YAIXZ
 */

__int64 DxgkEngGetRemoteDeviceCount()
{
  Gre::Base *v0; // rcx
  unsigned int RemoteDeviceCount; // ebx

  UserEnterUserCritSec();
  RemoteDeviceCount = DrvGetRemoteDeviceCount(v0);
  UserLeaveUserCritSec();
  return RemoteDeviceCount;
}
