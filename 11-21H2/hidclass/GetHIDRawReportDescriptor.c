/*
 * XREFs of GetHIDRawReportDescriptor @ 0x1C0035A90
 * Callers:
 *     HidpGetDeviceDescriptor @ 0x1C0035CAC (HidpGetDeviceDescriptor.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qdL @ 0x1C00117D0 (WPP_RECORDER_SF_qdL.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0018958 (TraceLoggingIrpIoctlFailed.c)
 *     WPP_RECORDER_SF_qdiDd @ 0x1C001CB18 (WPP_RECORDER_SF_qdiDd.c)
 *     HidpCallDriverSynchronous @ 0x1C0038EF0 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall GetHIDRawReportDescriptor(__int64 a1, _QWORD *a2, unsigned int a3)
{
  __int64 v3; // rbp
  _QWORD *v4; // r13
  void *Pool2; // r15
  unsigned int i; // r12d
  __int64 v8; // rax
  int v9; // eax
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  unsigned int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // r9d
  __int64 v17; // rcx
  int v19; // [rsp+20h] [rbp-58h]

  v3 = a3;
  v4 = a2;
  if ( !a3 )
  {
    v13 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v13;
    v15 = *(_QWORD *)a1;
    v16 = 14;
    v17 = *(_QWORD *)(a1 + 672);
    goto LABEL_21;
  }
  Pool2 = (void *)ExAllocatePool2(64LL, a3, 1130654024LL);
  if ( !Pool2 )
  {
    v13 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v13;
    v15 = *(_QWORD *)a1;
    v16 = 13;
    v17 = *(_QWORD *)(a1 + 672);
LABEL_21:
    LOBYTE(a2) = 3;
    WPP_RECORDER_SF_qd(v17, (_DWORD)a2, 2, v16, (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids, v15, v13);
    return v13;
  }
  for ( i = 0; i < 3; ++i )
  {
    v8 = v4[23];
    v4[14] = Pool2;
    *(_BYTE *)(v8 - 72) = 15;
    *(_DWORD *)(v8 - 64) = v3;
    *(_DWORD *)(v8 - 48) = 720903;
    v9 = HidpCallDriverSynchronous(*(_QWORD *)a1, v4);
    v13 = v9;
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 3;
        WPP_RECORDER_SF_qdL(
          *(_QWORD *)(a1 + 672),
          v10,
          2,
          11,
          (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
          *(_QWORD *)a1,
          i,
          v9);
      }
    }
    else
    {
      v14 = v4[7];
      if ( v14 == v3 )
      {
        *(_DWORD *)(a1 + 144) = v3;
        *(_QWORD *)(a1 + 136) = Pool2;
        return v13;
      }
      v13 = -1073741668;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdiDd(*(_QWORD *)(a1 + 672), v10, v11, v12, v19, *(_QWORD *)a1, i, v14, v3);
      TraceLoggingIrpIoctlFailed(a1, 720903LL, (__int64)"Returned length does not match");
    }
  }
  if ( (v13 & 0x80000000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 3;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 672),
        v10,
        2,
        12,
        (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
        *(_QWORD *)a1,
        3);
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  return v13;
}
