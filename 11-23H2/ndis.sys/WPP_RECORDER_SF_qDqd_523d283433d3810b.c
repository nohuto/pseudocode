/*
 * XREFs of WPP_RECORDER_SF_qDqd
 * Callers:
 *     ?ndisFDoOidRequestInternal@@YAXPEAX@Z
 *     ?ndisInvokeOidRequestComplete@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H@Z
 *     ?ndisMInvokeOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     ndisFInvokeSynchronousOidRequestComplete
 *     NdisFOidRequestComplete
 *     ndisInvokeDirectOidRequestComplete
 *     NdisMOidRequestComplete
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qDqd(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        ...)
{
  __int64 v8; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  __int64 v10; // [rsp+B0h] [rbp+38h] BYREF
  va_list va1; // [rsp+B0h] [rbp+38h]
  __int64 v12; // [rsp+B8h] [rbp+40h] BYREF
  va_list va2; // [rsp+B8h] [rbp+40h]
  va_list va3; // [rsp+C0h] [rbp+48h] BYREF

  va_start(va3, MessageGuid);
  va_start(va2, MessageGuid);
  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v12 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ndisWppFastTraceMessage(MessageGuid, a4, va, 8LL, va1, 4LL, va2, 8LL, va3, 4LL, 0LL);
  }
  return WppAutoLogTrace(AutoLogContext, 4u, 0xBu, MessageGuid, a4, va, 8LL, va1, 4LL, va2, 8LL, va3, 4LL, 0LL);
}
