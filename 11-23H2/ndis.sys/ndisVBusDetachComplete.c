/*
 * XREFs of ?ndisVBusDetachComplete@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBindEnumerateProtocolDrivers@@YAXP6AXPEAXV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@@Z0@Z
 */

void __fastcall ndisVBusDetachComplete(void *a1)
{
  unk_1C00F5568 = 0;
  ndisBindEnumerateProtocolDrivers(
    (void (__fastcall *)(__int64, NDIS_BIND_PROTOCOL_DRIVER **))lambda_9f85fcd2040f04b850747010404e3e47_::_lambda_invoker_cdecl_,
    0LL);
  ExWaitForRundownProtectionRelease(&unk_1C00F5570);
  NmrClientDetachProviderComplete((HANDLE)xmmword_1C00F5550);
  unk_1C00F5560 = 0LL;
  xmmword_1C00F5550 = 0LL;
}
