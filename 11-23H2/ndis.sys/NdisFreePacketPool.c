/*
 * XREFs of NdisFreePacketPool
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisFreePacketPoolInternal@@YAXPEAXE@Z
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisFreePacketPool(NDIS_HANDLE PoolHandle)
{
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x15u,
      0xCu,
      (LPGUID)&WPP_6bf195b864a83f4f583394206a2d0b8f_Traceguids,
      PoolHandle);
  }
  ndisFreePacketPoolInternal((struct _NDIS_PKT_POOL *)PoolHandle);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x15u,
      0xDu,
      (LPGUID)&WPP_6bf195b864a83f4f583394206a2d0b8f_Traceguids,
      PoolHandle);
  }
}
