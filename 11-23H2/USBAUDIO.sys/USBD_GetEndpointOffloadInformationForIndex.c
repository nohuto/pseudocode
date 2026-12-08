/*
 * XREFs of USBD_GetEndpointOffloadInformationForIndex
 * Callers:
 *     USBHwSelectStreamingAudioInterfaceSideband
 * Callees:
 *     <none>
 */

unsigned int *__fastcall USBD_GetEndpointOffloadInformationForIndex(PURB a1, unsigned int a2)
{
  unsigned int *InterfaceHandle; // rcx
  unsigned int i; // edx
  __int64 v5; // rax

  if ( a2 >= a1->UrbPipeRequest.Reserved )
  {
    return 0LL;
  }
  InterfaceHandle = (unsigned int *)a1->UrbSelectInterface.Interface.InterfaceHandle;
  for ( i = 1; i <= a2; ++i )
  {
    v5 = *InterfaceHandle;
    if ( !(_DWORD)v5 )
    {
      return 0LL;
    }
    InterfaceHandle = (unsigned int *)((char *)InterfaceHandle + v5);
  }
  return InterfaceHandle;
}
