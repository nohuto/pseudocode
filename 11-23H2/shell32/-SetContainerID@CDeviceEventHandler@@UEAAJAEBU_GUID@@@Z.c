/*
 * XREFs of ?SetContainerID@CDeviceEventHandler@@UEAAJAEBU_GUID@@@Z @ 0x1800E64E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDeviceEventHandler::SetContainerID(CDeviceEventHandler *this, const struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(struct _GUID *)((char *)this + 24) = *a2;
  return result;
}
