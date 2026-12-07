/*
 * XREFs of rimCreateAndProcessPointerDeviceButtonOnlyFrame
 * Callers:
 *     rimDoProcessAnyPointerDeviceInput
 * Callees:
 *     RIMAbArbitratePointerDeviceFrame
 *     RIMCompletePointerDeviceFrame
 *     rimProcessMissingPointerDeviceContacts
 *     rimProcessPointerDeviceButtonContact
 *     RIMStartPointerDeviceFrame
 *     RIMStoreRawDataInPointerDeviceFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 */

NTSTATUS __fastcall rimCreateAndProcessPointerDeviceButtonOnlyFrame(
        HANDLE *a1,
        LARGE_INTEGER *a2,
        void *a3,
        unsigned int a4,
        unsigned __int64 a5)
{
  char v9; // dl
  NTSTATUS result; // eax
  char v11; // dl
  char v12; // dl
  ULONG v13[4]; // [rsp+40h] [rbp-28h] BYREF

  v13[0] = 0;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x22u,
      (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
  }
  result = RIMStartPointerDeviceFrame((__int64)a1, (__int64)a2, a5);
  if ( result )
  {
    RIMStoreRawDataInPointerDeviceFrame((__int64)a1, (__int64)a2, a3, a4, v13);
    rimProcessPointerDeviceButtonContact((__int64)a1, a2, (__int64)a3, a4, v13[0]);
    rimProcessMissingPointerDeviceContacts((__int64)a1, (__int64)a2, 0);
    RIMAbArbitratePointerDeviceFrame(a1, (__int64)a2);
    result = RIMCompletePointerDeviceFrame(a1, a2, 1u);
  }
  else
  {
    v11 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      result = WPP_GLOBAL_Control->Flags[0];
      if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v11 = 1;
      }
    }
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = WPP_RECORDER_AND_TRACE_SF_(
                 WPP_GLOBAL_Control->Logger,
                 v11,
                 WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                 gRimLog,
                 4u,
                 1u,
                 0x23u,
                 (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
    }
  }
  v12 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v12 = 1;
    }
  }
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return WPP_RECORDER_AND_TRACE_SF_(
             WPP_GLOBAL_Control->Logger,
             v12,
             WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
             gRimLog,
             4u,
             1u,
             0x24u,
             (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
  }
  return result;
}
