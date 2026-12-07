/*
 * XREFs of ?ivrIVBroadcast@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 * Callers:
 *     ?BroadcastAsyncKeyState@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@GH@Z
 *     ?SendPnP@Detail@PnP@IVRootDeliver@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     ?SendSettingsUpdateToContainer@Settings@IVRootDeliver@@YAXAEBUCONTAINER_ID@@@Z
 *     IVContentRectsSync::_anonymous_namespace_::ivSendContentRectsUpdate
 *     IVForegroundSync::_anonymous_namespace_::ivBroadcastSetNullForeground
 * Callees:
 *     _guard_dispatch_icall_nop
 */

int __fastcall ivrIVBroadcast(const struct CIVSerializer *a1, unsigned int a2, const struct CONTAINER_ID *a3)
{
  if ( gpfnIVBroadcast )
  {
    return gpfnIVBroadcast(*((const void **)a1 + 3), *((_DWORD *)a1 + 8), KeGetCurrentThread(), a2, a3);
  }
  else
  {
    return -1073741637;
  }
}
