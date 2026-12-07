/*
 * XREFs of WPP_RECORDER_SF_qql
 * Callers:
 *     ?ndisQueueFilterOnDriver@@YAEPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@@Z
 *     ?ndisQueueMiniportOnDriver@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_M_DRIVER_BLOCK@@@Z
 *     NdisMSetTimer
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qql(PVOID AutoLogContext, __int64 a2, ULONG a3, unsigned __int16 a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // rbx
  ULONG v9; // eax
  __int64 v11; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v13; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, MessageGuid);
  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v9, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= 4u )
  {
    ndisWppFastTraceMessage(MessageGuid, a4, va, 8LL, va1, 8LL, va2, 4LL, 0LL);
  }
  return WppAutoLogTrace(AutoLogContext, 4u, a3, MessageGuid, a4, va, 8LL, va1, 8LL, va2, 4LL, 0LL);
}
