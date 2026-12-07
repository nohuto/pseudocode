/*
 * XREFs of ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 * Callers:
 *     ?CanCoalesceNodeWithPrevious@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@PEAUtagQMSG@@PEAUCPointerQFrame@@PEAW4CPointerCoalesce@@@Z
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 *     ?ProcessAndUnreferencePreviousInput@CTouchProcessor@@IEAAXPEBUCPointerInfoNode@@_KKHH@Z
 *     ?ProcessEnterLeave@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 *     NtUserReportInertia
 * Callees:
 *     HMAssignmentLock
 *     HMValidateHandleNoSecure
 *     INPUTDEST_FROM_BASEWND
 *     INPUTDEST_FROM_PWND
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ValidateHbwnd
 *     ValidateHwndEx
 */

__int64 *__fastcall CInputDest::CInputDest(__int64 *a1, unsigned __int64 a2, int a3, int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rax
  __m128i *v10; // rax
  __m128i v11; // xmm1
  __int64 v12; // rax
  __int64 *result; // rax
  __m128i v14; // [rsp+30h] [rbp-D0h]
  __m128i v15; // [rsp+40h] [rbp-C0h]
  __m128i v16; // [rsp+50h] [rbp-B0h]
  __m128i v17; // [rsp+60h] [rbp-A0h]
  __m128i v18; // [rsp+70h] [rbp-90h]
  __m128i v19; // [rsp+80h] [rbp-80h]
  __int64 *v20[2]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v21[7]; // [rsp+A0h] [rbp-60h] BYREF

  memset(a1, 0, 0x70uLL);
  *((_BYTE *)a1 + 112) = 0;
  memset(v21, 0, sizeof(v21));
  if ( a3 == 2 )
  {
    if ( a4 == 2 )
    {
      v9 = ValidateHwndEx(a2, 1, 0);
    }
    else
    {
      if ( a4 != 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 246);
      }
      v9 = HMValidateHandleNoSecure(a2, 1);
    }
    v10 = (__m128i *)INPUTDEST_FROM_PWND(v21, v9);
LABEL_8:
    v11 = v10[5];
    v14 = *v10;
    v15 = v10[1];
    v16 = v10[2];
    v17 = v10[3];
    v18 = v10[4];
    v19 = v10[6];
    goto LABEL_17;
  }
  if ( a3 == 1 )
  {
    if ( a4 == 2 )
    {
      v12 = ValidateHbwnd(a2, v8);
    }
    else
    {
      if ( a4 != 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 260);
      }
      v12 = HMValidateHandleNoSecure(a2, 23);
    }
    v10 = (__m128i *)INPUTDEST_FROM_BASEWND(v21, v12);
    goto LABEL_8;
  }
  v11 = (__m128i)v21[5];
  v19 = (__m128i)v21[6];
  v18 = (__m128i)v21[4];
  v17 = (__m128i)v21[3];
  v16 = (__m128i)v21[2];
  v15 = (__m128i)v21[1];
  v14 = (__m128i)v21[0];
LABEL_17:
  if ( _mm_cvtsi128_si32(_mm_srli_si128(v11, 12)) )
  {
    if ( !v11.m128i_i64[0] )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 272);
    }
    v20[1] = (__int64 *)v11.m128i_i64[0];
    v20[0] = a1 + 10;
    HMAssignmentLock(v20, 0);
  }
  result = a1;
  *(__m128i *)a1 = v14;
  *((__m128i *)a1 + 1) = v15;
  *((__m128i *)a1 + 2) = v16;
  *((__m128i *)a1 + 3) = v17;
  *((__m128i *)a1 + 4) = v18;
  *((__m128i *)a1 + 5) = v11;
  *((__m128i *)a1 + 6) = v19;
  return result;
}
