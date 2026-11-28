/*
 * XREFs of IppStartFlc @ 0x1C00C1970
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedList @ 0x1C00C19E8 (IppInitializeLockedList.c)
 *     WPP_SF_sD @ 0x1C016EB94 (WPP_SF_sD.c)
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
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        32,
        (unsigned int)&WPP_ed75a461cfa832b92e35d5ba63d5c3c9_Traceguids,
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
