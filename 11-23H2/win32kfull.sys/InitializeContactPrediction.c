/*
 * XREFs of ?InitializeContactPrediction@@YAXPEAUtagHID_POINTER_DEVICE_INFO@@UtagPOINT@@1PEAUtagHPD_PREDICTION_INFO@@PEAU2@3@Z
 * Callers:
 *     DoPrediction
 * Callees:
 *     ?Filter@tagRlsFilter@Prediction@@QEAA?AVCFixPred@2@V32@0PEAH@Z
 *     ?vInit@tagRlsFilter@Prediction@@QEAAXVCFixPred@2@000@Z
 *     memset_0
 */

void __fastcall InitializeContactPrediction(
        struct tagHID_POINTER_DEVICE_INFO *a1,
        struct tagPOINT a2,
        struct tagPOINT a3,
        struct tagHPD_PREDICTION_INFO *a4,
        struct tagPOINT *a5,
        struct tagPOINT *a6)
{
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14[2]; // [rsp+38h] [rbp-10h] BYREF
  struct tagHID_POINTER_DEVICE_INFO *v15; // [rsp+90h] [rbp+48h] BYREF
  struct tagPOINT v16; // [rsp+98h] [rbp+50h] BYREF
  struct tagPOINT v17; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+60h] BYREF

  v17 = a3;
  v16 = a2;
  v15 = a1;
  memset_0(a4, 0, 0x1B0uLL);
  memset_0((char *)a4 + 864, 0, 0x1B0uLL);
  memset_0((char *)a4 + 432, 0, 0x1B0uLL);
  memset_0((char *)a4 + 1296, 0, 0x1B0uLL);
  v15 = (struct tagHID_POINTER_DEVICE_INFO *)gPredictorRLSLambdaLearningRate;
  v18 = gPredictorRLSLambdaMax;
  v13 = gPredictorRLSLambdaMin;
  v14[0] = gPredictorRLSDelta;
  Prediction::tagRlsFilter::vInit((__int64 *)a4, v14, &v13, &v18, (__int64 *)&v15);
  *((_OWORD *)a4 + 108) = 0LL;
  *((_OWORD *)a4 + 109) = 0LL;
  *((_OWORD *)a4 + 116) = 0LL;
  if ( (struct tagHID_POINTER_DEVICE_INFO **)((char *)a4 + 1856) != &v15 )
  {
    *((_QWORD *)a4 + 232) = gPredictorRLSExpoSmoothAlpha;
  }
  v9 = (__int64)a3.x << 32;
  *((_QWORD *)a4 + 268) = v9;
  *((_QWORD *)a4 + 272) = v9;
  v15 = (struct tagHID_POINTER_DEVICE_INFO *)gPredictorRLSLambdaLearningRate;
  v18 = gPredictorRLSLambdaMax;
  v14[0] = gPredictorRLSLambdaMin;
  v13 = gPredictorRLSDelta;
  *((_QWORD *)a4 + 276) = 0LL;
  Prediction::tagRlsFilter::vInit((__int64 *)a4 + 108, &v13, v14, &v18, (__int64 *)&v15);
  *((_OWORD *)a4 + 112) = 0LL;
  *((_OWORD *)a4 + 113) = 0LL;
  *((_OWORD *)a4 + 118) = 0LL;
  if ( (struct tagHID_POINTER_DEVICE_INFO **)((char *)a4 + 1888) != &v15 )
  {
    *((_QWORD *)a4 + 236) = gPredictorRLSExpoSmoothAlpha;
  }
  v10 = (__int64)a2.x << 32;
  *((_QWORD *)a4 + 270) = v10;
  *((_QWORD *)a4 + 274) = v10;
  v15 = (struct tagHID_POINTER_DEVICE_INFO *)gPredictorRLSLambdaLearningRate;
  v18 = gPredictorRLSLambdaMax;
  v14[0] = gPredictorRLSLambdaMin;
  v13 = gPredictorRLSDelta;
  *((_QWORD *)a4 + 278) = 0LL;
  Prediction::tagRlsFilter::vInit((__int64 *)a4 + 54, &v13, v14, &v18, (__int64 *)&v15);
  *((_OWORD *)a4 + 110) = 0LL;
  *((_OWORD *)a4 + 111) = 0LL;
  *((_OWORD *)a4 + 117) = 0LL;
  if ( (struct tagHID_POINTER_DEVICE_INFO **)((char *)a4 + 1872) != &v15 )
  {
    *((_QWORD *)a4 + 234) = gPredictorRLSExpoSmoothAlpha;
  }
  v11 = (__int64)v17.y << 32;
  *((_QWORD *)a4 + 269) = v11;
  *((_QWORD *)a4 + 273) = v11;
  v17 = (struct tagPOINT)gPredictorRLSLambdaLearningRate;
  v15 = (struct tagHID_POINTER_DEVICE_INFO *)gPredictorRLSLambdaMax;
  v18 = gPredictorRLSLambdaMin;
  v14[0] = gPredictorRLSDelta;
  *((_QWORD *)a4 + 277) = 0LL;
  Prediction::tagRlsFilter::vInit((__int64 *)a4 + 162, v14, &v18, (__int64 *)&v15, (__int64 *)&v17);
  *((_OWORD *)a4 + 114) = 0LL;
  *((_OWORD *)a4 + 115) = 0LL;
  *((_OWORD *)a4 + 119) = 0LL;
  if ( (struct tagPOINT *)((char *)a4 + 1904) != &v17 )
  {
    *((_QWORD *)a4 + 238) = gPredictorRLSExpoSmoothAlpha;
  }
  v12 = (__int64)v16.y << 32;
  *((_QWORD *)a4 + 271) = v12;
  *((_QWORD *)a4 + 275) = v12;
  *((_QWORD *)a4 + 279) = 0LL;
  *((_QWORD *)a4 + 262) = 0LL;
  *((_QWORD *)a4 + 263) = 0LL;
  *((_QWORD *)a4 + 264) = 0LL;
  *((_QWORD *)a4 + 265) = 0LL;
  memset_0((char *)a4 + 1924, 0, 0x54uLL);
  *((_DWORD *)a4 + 480) = 3;
  memset_0((char *)a4 + 2012, 0, 0x54uLL);
  *((_DWORD *)a4 + 502) = 3;
  v17.x = 0;
  v16 = 0LL;
  v15 = 0LL;
  Prediction::tagRlsFilter::Filter(a4, &v18, (__int64)&v15, (__int64)&v16, &v17);
  v16 = 0LL;
  v15 = 0LL;
  Prediction::tagRlsFilter::Filter((_QWORD *)a4 + 54, &v18, (__int64)&v15, (__int64)&v16, &v17);
  v16 = 0LL;
  v15 = 0LL;
  Prediction::tagRlsFilter::Filter((_QWORD *)a4 + 108, &v18, (__int64)&v15, (__int64)&v16, &v17);
  v16 = 0LL;
  v15 = 0LL;
  Prediction::tagRlsFilter::Filter((_QWORD *)a4 + 162, &v18, (__int64)&v15, (__int64)&v16, &v17);
  *a5 = a2;
  *a6 = a3;
}
