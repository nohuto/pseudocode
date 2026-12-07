/*
 * XREFs of ?ndisValidateLegacyProtocols@@YAEPEAU_NDIS50_PROTOCOL_CHARACTERISTICS@@@Z
 * Callers:
 *     NdisRegisterProtocol
 * Callees:
 *     WPP_RECORDER_SF_Z
 *     WPP_RECORDER_SF_ZL
 */

char __fastcall ndisValidateLegacyProtocols(struct _NDIS50_PROTOCOL_CHARACTERISTICS *a1, __int64 a2, __int64 a3)
{
  char v4; // di
  int v6; // [rsp+20h] [rbp-28h]

  v4 = 1;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x10u,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      &a1->Ndis40Chars.Name.Length);
  }
  if ( !a1->Ndis40Chars.BindAdapterHandler
    || !a1->Ndis40Chars.UnbindAdapterHandler
    || !a1->Ndis40Chars.OpenAdapterCompleteHandler
    || !a1->Ndis40Chars.CloseAdapterCompleteHandler )
  {
    DbgPrint("ndisValidateLegacyProtocols: protocol does not have Bind/UnbindAdapterHandler and it is not supported.\n");
    v4 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ZL(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)&a1->2 + 88,
      a3,
      0x11u,
      v6,
      &a1->Ndis40Chars.Name.Length);
  }
  return v4;
}
