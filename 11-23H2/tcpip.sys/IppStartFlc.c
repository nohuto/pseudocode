/*
 * XREFs of IppStartFlc
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedList
 *     WPP_SF_sd
 */

__int64 __fastcall IppStartFlc(char *ClientContext)
{
  NTSTATUS v2; // edi
  NTSTATUS v4; // [rsp+20h] [rbp-18h]

  IppInitializeLockedList((__int64)(ClientContext + 19384));
  *((_QWORD *)ClientContext + 2429) = ClientContext + 19424;
  *((_QWORD *)ClientContext + 2428) = ClientContext + 19424;
  v2 = NmrRegisterClient((PNPI_CLIENT_CHARACTERISTICS)ClientContext + 268, ClientContext, (PHANDLE)ClientContext + 2421);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v4 = v2;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0x20u,
        (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids,
        *((const char **)ClientContext + 1),
        v4);
    }
  }
  else
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)ClientContext + 4957, 2u);
  }
  return (unsigned int)v2;
}
