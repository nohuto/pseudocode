/*
 * XREFs of RIMAbArbitratePointerDeviceFrame
 * Callers:
 *     rimCreateAndProcessPointerDeviceButtonOnlyFrame
 *     rimDoProcessAnyPointerDeviceInput
 *     rimEndAllActiveContactsWorker
 *     rimEndPointerDeviceStaleContacts
 *     RIMSuppressAllActiveContacts
 * Callees:
 *     RIMAbIsDeviceArbitrationEnabled
 *     rimAbRemoveGlobalPenDeadzoneIfExpired
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimAbSuppressLowerRankActivityInFrame
 *     rimAbUpdateDeadzonesAndResurrectContacts
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMAbArbitratePointerDeviceFrame(HANDLE *a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  char v5; // dl
  char v6; // r8
  __int64 v7; // rbp
  HANDLE *v8; // rdi
  unsigned int v9; // r14d
  char v10; // dl
  HANDLE *v11; // rbx
  __int64 *v12; // rax
  char v13; // dl
  char v14; // dl
  char v15; // r8

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      1u,
      0x1Cu,
      (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
  }
  v7 = *(_QWORD *)(a2 + 472);
  v8 = a1 + 56;
  v9 = 1;
  if ( RIMAbIsDeviceArbitrationEnabled((__int64)v4) )
  {
    rimAbRemoveGlobalPenDeadzoneIfExpired((__int64)a1);
    rimAbUpdateDeadzonesAndResurrectContacts((__int64)a1, a2);
    v11 = (HANDLE *)*v8;
    while ( v11 != v8 )
    {
      v12 = (__int64 *)(v11 - 1);
      v11 = (HANDLE *)*v11;
      if ( *v12 != v7 )
      {
        v9 &= rimAbSuppressLowerRankActivityForFrame(a1, *v12, v7);
      }
    }
    rimAbSuppressLowerRankActivityInFrame((__int64)a1, v7);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v13 = 0;
    }
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v13,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x1Eu,
        (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids,
        v9);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v10 = 0;
    }
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x1Du,
        (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v14 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v15 = 0;
  }
  if ( v14 || v15 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      1u,
      0x1Fu,
      (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
  }
  return v9;
}
