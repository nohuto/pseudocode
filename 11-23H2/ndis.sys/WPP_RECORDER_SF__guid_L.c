/*
 * XREFs of WPP_RECORDER_SF__guid_L
 * Callers:
 *     ?ndisIfCreateNetwork@@YAJPEAU_GUID@@I@Z
 *     ndisIfUpdateIfBlockFromPersistedState
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF__guid_L(
        PVOID AutoLogContext,
        UCHAR a2,
        __int64 a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        __int64 a6,
        ...)
{
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, a6);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200000) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    ndisWppFastTraceMessage(MessageGuid, a4, a6, 16LL, va, 4LL, 0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, 0x16u, MessageGuid, a4, a6, 16LL, va, 4LL, 0LL);
}
