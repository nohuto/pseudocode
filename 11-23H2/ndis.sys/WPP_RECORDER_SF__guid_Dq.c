/*
 * XREFs of WPP_RECORDER_SF__guid_Dq
 * Callers:
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisDetachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisPauseFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisRestartFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF__guid_Dq(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        ...)
{
  __int64 v9; // [rsp+A0h] [rbp+38h] BYREF
  va_list va; // [rsp+A0h] [rbp+38h]
  va_list va1; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v9 = va_arg(va1, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x8000000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ndisWppFastTraceMessage(&WPP_e87dde1cc8503e3aa3a546a0453643df_Traceguids, a4, a6, 16LL, va, 4LL, va1, 8LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x1Cu,
           (LPGUID)&WPP_e87dde1cc8503e3aa3a546a0453643df_Traceguids,
           a4,
           a6,
           16LL,
           va,
           4LL,
           va1,
           8LL,
           0LL);
}
