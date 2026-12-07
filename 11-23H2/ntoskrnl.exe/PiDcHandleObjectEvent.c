/*
 * XREFs of PiDcHandleObjectEvent
 * Callers:
 *     PiPnpRtlObjectEventDispatch
 * Callees:
 *     PiDcHandleContainerEvent
 *     PiDcHandleDeviceEvent
 *     PiDcHandleInterfaceEvent
 */

__int64 __fastcall PiDcHandleObjectEvent(__int64 a1)
{
  unsigned int v1; // r9d
  __int64 v2; // rdx

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 4) & 2) == 0 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    switch ( *(_DWORD *)(v2 + 28) )
    {
      case 1:
        return (unsigned int)PiDcHandleDeviceEvent(a1, v2, (unsigned int)(*(_DWORD *)(v2 + 28) - 1), 0LL);
      case 3:
        return (unsigned int)PiDcHandleInterfaceEvent(a1, v2, (unsigned int)(*(_DWORD *)(v2 + 28) - 3));
      case 5:
        return (unsigned int)PiDcHandleContainerEvent(a1);
      default:
        return v1;
    }
  }
  return v1;
}
