/*
 * XREFs of NdisMRegisterAdapterShutdownHandler
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisMRegisterBugCheckHandler@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisMRegisterAdapterShutdownHandler(
        NDIS_HANDLE MiniportHandle,
        PVOID ShutdownContext,
        ADAPTER_SHUTDOWN_HANDLER ShutdownHandler)
{
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x2Fu,
      (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
      MiniportHandle);
  }
  if ( !*((_QWORD *)MiniportHandle + 258) )
  {
    *((_QWORD *)MiniportHandle + 258) = ShutdownHandler;
    *((_QWORD *)MiniportHandle + 257) = ShutdownContext;
    ndisMRegisterBugCheckHandler((char *)MiniportHandle);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x30u,
      (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
      MiniportHandle);
  }
}
