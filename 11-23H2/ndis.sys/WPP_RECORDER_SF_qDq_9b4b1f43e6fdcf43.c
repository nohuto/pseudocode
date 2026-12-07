/*
 * XREFs of WPP_RECORDER_SF_qDq
 * Callers:
 *     ?ndisFDoOidRequestInternal@@YAXPEAX@Z
 *     ?ndisMiniportOidIoctl@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_USER_OPEN_CONTEXT@@KKKPEAEPEAU_MDL@@AEAK@Z
 *     ?ndisMInvokeOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisQueryDeviceOid@@YAHPEAU_NDIS_USER_OPEN_CONTEXT@@PEAU_NDIS_OID_REQUEST@@KPEAXI@Z
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     ?ndisQueueRequestWorkItem@@YAHPEAXPEAU_NDIS_OID_REQUEST@@I@Z
 *     ?ndisWmiChangeSingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@QEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     ?ndisWmiExecuteMethod@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_METHOD_ITEM@@KPEAK@Z
 *     ndisFInvokeDirectOidRequest
 *     ndisFInvokeDirectOidRequestComplete
 *     ndisFInvokeSynchronousOidRequest
 *     ndisMethodDeviceOid
 *     ndisMInvokeSynchronousOidRequest
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qDq(PVOID AutoLogContext, UCHAR a2, __int64 a3, unsigned __int16 a4, LPGUID MessageGuid, ...)
{
  __int64 v9; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v11; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, MessageGuid);
  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    ndisWppFastTraceMessage(MessageGuid, a4, va, 8LL, va1, 4LL, va2, 8LL, 0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, 0xBu, MessageGuid, a4, va, 8LL, va1, 4LL, va2, 8LL, 0LL);
}
