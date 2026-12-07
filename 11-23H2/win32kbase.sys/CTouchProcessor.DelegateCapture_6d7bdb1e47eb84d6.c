/*
 * XREFs of ?DelegateCapture@CTouchProcessor@@AEAA?AUtagINPUTDEST@@_KHPEAUtagDELEGATEPOINTERMAP@@@Z
 * Callers:
 *     ?DelegateCapturePointerImplicit@CTouchProcessor@@AEAAH_K@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ?DelegateCaptureInt@CTouchProcessor@@AEAA?AUtagINPUTDEST@@PEAUCPointerCaptureData@@H@Z
 *     ?GetPointerCaptureData@CTouchProcessor@@AEAAPEAUCPointerCaptureData@@_K@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_OWORD *__fastcall CTouchProcessor::DelegateCapture(
        struct _KTHREAD **a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  int v8; // edi
  struct CPointerCaptureData *PointerCaptureData; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  const struct tagINPUTDEST *v16; // rax
  __int128 v17; // xmm2
  __int128 v18; // xmm7
  __m128i v19; // xmm0
  __int128 v20; // xmm6
  __int128 v21; // xmm5
  __int128 v22; // xmm4
  __int128 v23; // xmm3
  __int128 v24; // xmm1
  _OWORD v26[7]; // [rsp+38h] [rbp-D0h] BYREF
  char v27; // [rsp+A8h] [rbp-60h]
  _OWORD v28[7]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v29[16]; // [rsp+128h] [rbp+20h] BYREF

  memset(v26, 0, sizeof(v26));
  v8 = 0;
  v27 = 0;
  if ( a1[5] != KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11054);
  }
  PointerCaptureData = CTouchProcessor::GetPointerCaptureData((CTouchProcessor *)a1, a3);
  if ( PointerCaptureData )
  {
    *(_WORD *)a5 = *((_WORD *)PointerCaptureData + 10);
    *(_DWORD *)(a5 + 4) = *((_DWORD *)PointerCaptureData + 6);
    v16 = (const struct tagINPUTDEST *)CTouchProcessor::DelegateCaptureInt(
                                         (__int64)a1,
                                         v28,
                                         (__int64)PointerCaptureData,
                                         1);
    CInputDest::CInputDest((CInputDest *)v29, v16);
    CInputDest::operator=((__int64)v26, v29);
    CInputDest::SetEmpty((CInputDest *)v29);
    v17 = v26[5];
    v18 = v26[0];
    v19 = (__m128i)v26[5];
    v20 = v26[1];
    v21 = v26[2];
    v22 = v26[3];
    v23 = v26[4];
    v24 = v26[6];
    *(_OWORD *)(a5 + 8) = v26[0];
    *(_OWORD *)(a5 + 24) = v20;
    *(_OWORD *)(a5 + 40) = v21;
    *(_OWORD *)(a5 + 56) = v22;
    *(_OWORD *)(a5 + 72) = v23;
    *(__m128i *)(a5 + 88) = v19;
    *(_OWORD *)(a5 + 104) = v24;
    LOBYTE(v8) = _mm_cvtsi128_si32(_mm_srli_si128(v19, 12)) != 0;
    *(_DWORD *)(a5 + 120) = v8;
    *a2 = v18;
    a2[1] = v20;
    a2[2] = v21;
    a2[3] = v22;
    a2[4] = v23;
    a2[5] = v17;
    a2[6] = v24;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11062);
    v10 = v26[1];
    *a2 = v26[0];
    v11 = v26[2];
    a2[1] = v10;
    v12 = v26[3];
    a2[2] = v11;
    v13 = v26[4];
    a2[3] = v12;
    v14 = v26[5];
    a2[4] = v13;
    v15 = v26[6];
    a2[5] = v14;
    a2[6] = v15;
  }
  CInputDest::SetEmpty((CInputDest *)v26);
  return a2;
}
