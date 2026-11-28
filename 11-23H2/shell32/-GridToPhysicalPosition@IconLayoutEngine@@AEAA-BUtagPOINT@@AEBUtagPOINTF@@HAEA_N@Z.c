/*
 * XREFs of ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x1800D97CC
 * Callers:
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1800A79C8 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800BC6FC (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 * Callees:
 *     ?GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA?BUtagPOINT@@J@Z @ 0x1800D9928 (-GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA-BUtagPOINT@@J@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     floor @ 0x1800F050C (floor.c)
 */

struct tagPOINT __fastcall IconLayoutEngine::GridToPhysicalPosition(
        IconLayoutEngine *this,
        POINT *a2,
        float *a3,
        bool *a4,
        _BYTE *a5)
{
  float *v7; // rdi
  int v8; // ebx
  __int64 v9; // rax
  RECT v10; // xmm7
  __int64 v11; // xmm0_8
  int v12; // ecx
  double v13; // xmm0_8
  int v14; // ebx
  float v15; // xmm1_4
  FLOAT v16; // ebx
  FLOAT v17; // edx
  int v19[2]; // [rsp+20h] [rbp-68h] BYREF
  RECT rc; // [rsp+28h] [rbp-60h] BYREF
  __int64 v21; // [rsp+38h] [rbp-50h]

  v7 = a3;
  *a5 = 0;
  v8 = *((_DWORD *)this + 39);
  v9 = *(_QWORD *)this;
  rc = *(RECT *)(*(_QWORD *)this + 24LL * (int)a4);
  v10 = rc;
  v11 = *(_QWORD *)(v9 + 24LL * (int)a4 + 16);
  v12 = *((_DWORD *)this + 38);
  *a2 = 0LL;
  v21 = v11;
  v13 = floor((float)((float)((int)v11 * v12 / 96) * *a3) + 0.5);
  v14 = v21 * v8;
  a2->x = (int)v13;
  v15 = v7[1];
  LODWORD(v7) = (int)v13 + _mm_cvtsi128_si32((__m128i)v10);
  a2->x = (int)v7;
  LODWORD(v16) = v10.top + (int)floor((float)((float)(v14 / 96) * v15) + 0.5);
  *(FLOAT *)&a2->y = v16;
  IconLayoutEngine::GetPhysicalIconOffsetForWorkArea(this, (int)v19);
  LODWORD(v17) = LODWORD(v16) + v19[1];
  a2->x = (_DWORD)v7 + v19[0];
  *(FLOAT *)&a2->y = v17;
  if ( PtInRect(&rc, *a2) )
    *a5 = 1;
  return (struct tagPOINT)a2;
}
