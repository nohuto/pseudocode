/*
 * XREFs of IppStartFlc @ 0x1C00CDE20
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedList @ 0x1C00CE138 (IppInitializeLockedList.c)
 *     WPP_SF_sd @ 0x1C017CF68 (WPP_SF_sd.c)
 */

__int64 __fastcall IppStartFlc(char *ClientContext)
{
  NTSTATUS v2; // edi

  IppInitializeLockedList(ClientContext + 19384);
  *((_QWORD *)ClientContext + 2429) = ClientContext + 19424;
  *((_QWORD *)ClientContext + 2428) = ClientContext + 19424;
  v2 = NmrRegisterClient((PNPI_CLIENT_CHARACTERISTICS)ClientContext + 268, ClientContext, (PHANDLE)ClientContext + 2421);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        32,
        (unsigned int)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids,
        *((_QWORD *)ClientContext + 1),
        v2);
    }
  }
  else
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)ClientContext + 4957, 2u);
  }
  return (unsigned int)v2;
}
