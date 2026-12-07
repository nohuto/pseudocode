/*
 * XREFs of ?xxxQueryLegacyActivation@@YA_JPEAUtagWND@@0FPEBUtagPOINTEREVENTINT@@@Z
 * Callers:
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 * Callees:
 *     GetDPITransformationMonitor
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxQueryLegacyActivation(
        unsigned __int64 *BugCheckParameter2,
        struct tagWND *a2,
        unsigned __int16 a3,
        const struct tagPOINTEREVENTINT *a4)
{
  __int64 v5; // r15
  __int64 v7; // rdi
  __int64 v8; // xmm0_8
  __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  POINT v11; // rax
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // xmm0_8
  int v15; // ecx
  __int64 DPITransformationMonitor; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]
  int v19; // [rsp+60h] [rbp-10h]
  POINT v20; // [rsp+90h] [rbp+20h] BYREF

  v20 = 0LL;
  v5 = a3;
  v7 = 3LL;
  if ( !*(_QWORD *)(*(_QWORD *)(BugCheckParameter2[2] + 440) + 112LL) )
  {
    v8 = *(_QWORD *)(gptiCurrent + 772LL);
    v9 = *(_QWORD *)(gptiCurrent + 784LL);
    v19 = *(_DWORD *)(gptiCurrent + 780LL);
    *(_QWORD *)(gptiCurrent + 784LL) = *((_QWORD *)a4 + 5);
    v10 = BugCheckParameter2[5];
    v11 = (POINT)*((_QWORD *)a4 + 5);
    v20 = v11;
    v18 = v8;
    if ( (*(_DWORD *)(v10 + 288) & 0xF) != 2 )
    {
      DPITransformationMonitor = GetDPITransformationMonitor(v11, (__int64)BugCheckParameter2);
      PhysicalToLogicalDPIPoint((__int64)&v20, (__int64)&v20, 0LL, (__int64)&DPITransformationMonitor);
      v11.x = v20.x;
    }
    *(_DWORD *)(gptiCurrent + 772LL) = v11.x;
    *(_DWORD *)(gptiCurrent + 776LL) = v20.y;
    if ( a2 )
    {
      v12 = *(_QWORD *)a2;
    }
    else
    {
      v12 = 0LL;
    }
    _InterlockedAdd(&glSendMessage, 1u);
    v13 = xxxSendTransformableMessageTimeout(
            BugCheckParameter2,
            0x21u,
            v12,
            (__int128 *)(v5 | 0x2460000),
            0,
            0,
            0LL,
            1,
            1);
    v14 = v18;
    *(_QWORD *)(gptiCurrent + 784LL) = v9;
    v15 = v19;
    *(_QWORD *)(gptiCurrent + 772LL) = v14;
    *(_DWORD *)(gptiCurrent + 780LL) = v15;
    if ( v13 != 3 && v13 != 4 )
    {
      return 1LL;
    }
  }
  return v7;
}
