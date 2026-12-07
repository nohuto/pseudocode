/*
 * XREFs of ?GetMouseCoordinateRelative@CMouseProcessor@@AEAAXJJPEAUtagPOINT@@PEAU_SUBPIXELS@@_K2W4GetMouseCoordinateOptions@@@Z
 * Callers:
 *     ?GetMouseCoord@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUtagPOINT@@PEAU_SUBPIXELS@@@Z
 * Callees:
 *     ?ApplyAccelerationToDelta@CMouseProcessor@@AEAAXJJUtagPOINT@@_NPEAU_SUBPIXELS@@PEAJ3@Z
 *     ?GetUnionRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CMouseProcessor::GetMouseCoordinateRelative(
        CMouseProcessor *a1,
        int a2,
        int a3,
        POINT *a4,
        struct _SUBPIXELS *a5,
        unsigned int a6,
        __int64 a7,
        char a8)
{
  __int64 result; // rax
  __m128i v11; // xmm6
  __int64 v12; // rcx
  int v13; // edi
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // edi
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  _OWORD v31[46]; // [rsp+48h] [rbp-C0h] BYREF
  int v32; // [rsp+360h] [rbp+258h] BYREF
  int v33; // [rsp+368h] [rbp+260h] BYREF

  v33 = a3;
  v32 = a2;
  CMouseProcessor::ApplyAccelerationToDelta(a1, a2, a3, *a4, (a8 & 2) != 0, a5, &v32, &v33);
  switch ( *((_DWORD *)a1 + 696) )
  {
    case 1:
      goto LABEL_6;
    case 2:
      a4->x -= v33;
      result = (unsigned int)v32;
      goto LABEL_7;
    case 3:
      a4->x -= v32;
      result = (unsigned int)(a4->y - v33);
      break;
    case 4:
      a4->x += v33;
      result = (unsigned int)(a4->y - v32);
      break;
    default:
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2847);
LABEL_6:
      a4->x += v32;
      result = (unsigned int)v33;
LABEL_7:
      a4->y += result;
      goto LABEL_8;
  }
  a4->y = result;
LABEL_8:
  if ( (a8 & 4) == 0 )
  {
    v11 = *(__m128i *)InputConfig::Mouse::GetUnionRegion(v31);
    v12 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v11, 8));
    LOWORD(v12) = v12 - _mm_cvtsi128_si32(v11) - 1;
    v13 = LOWORD(a4->x) | ((unsigned __int16)v12 << 16);
    v14 = SGDGetUserSessionState(v12) + 14368;
    v16 = SGDGetUserSessionState(v15);
    v17 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v11, 12));
    *(_DWORD *)(v14 + 24LL * *(unsigned int *)(v16 + 14364)) = v13;
    LOWORD(v17) = v17 - _mm_cvtsi128_si32(_mm_srli_si128(v11, 4)) - 1;
    v18 = LOWORD(a4->y) | ((unsigned __int16)v17 << 16);
    v19 = SGDGetUserSessionState(v17) + 14368;
    v21 = *(unsigned int *)(SGDGetUserSessionState(v20) + 14364);
    *(_DWORD *)(v19 + 24 * v21 + 4) = v18;
    v22 = SGDGetUserSessionState(v21) + 14368;
    v24 = SGDGetUserSessionState(v23);
    v25 = a6;
    *(_DWORD *)(v22 + 24LL * *(unsigned int *)(v24 + 14364) + 8) = a6;
    v26 = SGDGetUserSessionState(v25) + 14368;
    v28 = SGDGetUserSessionState(v27);
    v29 = a7;
    *(_QWORD *)(v26 + 24LL * *(unsigned int *)(v28 + 14364) + 16) = a7;
    LODWORD(v26) = ((unsigned __int8)*(_DWORD *)(SGDGetUserSessionState(v29) + 14364) + 1) & 0x3F;
    result = SGDGetUserSessionState(v30);
    *(_DWORD *)(result + 14364) = v26;
  }
  return result;
}
