/*
 * XREFs of rimAbIsPointerSuppressedByOtherDeviceContacts
 * Callers:
 *     rimAbIsPointerSuppressedByOtherActiveDevicesContacts
 *     rimAbSuppressLowerRankActivityForFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimAbIsPointerSuppressedByPointer
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmIsContactSuppressed
 *     RIMCmIsContactSuppressedByArbitrationOnly
 *     RIMGetPointerInputType
 *     WPP_RECORDER_AND_TRACE_SF_dDdddDdd
 */

__int64 __fastcall rimAbIsPointerSuppressedByOtherDeviceContacts(
        struct tagPOINTER_INFO *a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 active; // rax
  POINT *v9; // xmm1_8
  POINT *v10; // rdi
  LONG x; // eax
  __int64 v12; // rcx
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  __int128 v15; // xmm1
  POINT v16; // rax
  char pointerFlags; // bl
  char v18; // dl
  int v20; // [rsp+28h] [rbp-E0h]
  int v21; // [rsp+30h] [rbp-D8h]
  int v22; // [rsp+38h] [rbp-D0h]
  int v23; // [rsp+40h] [rbp-C8h]
  __int128 v24; // [rsp+90h] [rbp-78h] BYREF
  POINT *v25; // [rsp+A0h] [rbp-68h]
  __int64 v26; // [rsp+A8h] [rbp-60h] BYREF
  int v27; // [rsp+B0h] [rbp-58h]
  POINT *v28; // [rsp+B8h] [rbp-50h]
  tagPOINTER_INFO v29; // [rsp+C8h] [rbp-40h] BYREF

  if ( !*(_DWORD *)(SGDGetUserSessionState(a1) + 436) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 329);
  }
  if ( a1->pointerType != (unsigned int)RIMGetPointerInputType(a3) )
  {
    active = RIMCmActiveContactsBeginNoButton((__int64)&v26, a3);
    v9 = *(POINT **)(active + 16);
    v24 = *(_OWORD *)active;
    v25 = v9;
    while ( 1 )
    {
      RIMCmActiveContactsEnd((__int64)&v26, a3);
      v10 = v25;
      if ( (_QWORD)v24 == v26 && DWORD2(v24) == v27 && v25 == v28 )
      {
        return 0LL;
      }
      x = v25[2].x;
      v12 = a4 != 0 ? 2672LL : 2432LL;
      v13 = *(_OWORD *)((char *)&v25->x + v12);
      *(_OWORD *)&v29.pointerType = *(_OWORD *)((char *)&v25[-2].x + v12);
      *(_OWORD *)&v29.sourceDevice = v13;
      v14 = *(_OWORD *)((char *)&v25[4].x + v12);
      *(_OWORD *)&v29.ptPixelLocation.x = *(_OWORD *)((char *)&v25[2].x + v12);
      *(_OWORD *)&v29.ptPixelLocationRaw.x = v14;
      v15 = *(_OWORD *)((char *)&v25[8].x + v12);
      *(_OWORD *)&v29.dwTime = *(_OWORD *)((char *)&v25[6].x + v12);
      *(_OWORD *)&v29.PerformanceCount = v15;
      if ( (x & 2) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 350);
      }
      if ( (v10[2].x & 4) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 351);
      }
      if ( (unsigned int)RIMCmIsContactSuppressed((__int64)&v10[-2]) )
      {
        if ( (unsigned int)(*(_DWORD *)(a3 + 24) - 5) > 1
          || !(unsigned int)RIMCmIsContactSuppressedByArbitrationOnly((__int64)&v10[-2]) )
        {
          goto LABEL_19;
        }
        v16 = v10[9];
        pointerFlags = LOBYTE(v29.pointerFlags) | 2;
        v29.pointerFlags |= 2u;
        v29.pointerType = 3;
        v29.ptHimetricLocation = v16;
      }
      else
      {
        pointerFlags = v29.pointerFlags;
      }
      if ( (pointerFlags & 2) != 0
        && rimAbIsPointerSuppressedByPointer(
             (struct DEVICE_OUTPUT_CONFIG *)(a2 + 156),
             a1,
             (struct DEVICE_OUTPUT_CONFIG *)(a3 + 156),
             &v29,
             (*(_DWORD *)(a2 + 360) & 8u) >> 3) )
      {
        v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_dDdddDdd(
            WPP_GLOBAL_Control->Logger,
            v18,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            a1->pointerType,
            v20,
            v21,
            v22,
            v23);
        }
        return 1LL;
      }
LABEL_19:
      RIMCmActiveContactsNext(a3, (__int64)&v24);
    }
  }
  return 0LL;
}
