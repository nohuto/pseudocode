/*
 * XREFs of ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x1800E9A18
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800E00F4 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x180605690 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     ?GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA?BUtagPOINT@@J@Z @ 0x180064DE0 (-GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA-BUtagPOINT@@J@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     floor @ 0x18010A9FC (floor.c)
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
  double v16; // xmm0_8
  int v17; // r8d
  FLOAT v18; // ebx
  FLOAT v19; // edx
  int v21[2]; // [rsp+20h] [rbp-68h] BYREF
  RECT rc; // [rsp+28h] [rbp-60h] BYREF
  __int64 v23; // [rsp+38h] [rbp-50h]

  v7 = a3;
  *a5 = 0;
  v8 = *((_DWORD *)this + 39);
  v9 = *(_QWORD *)this;
  rc = *(RECT *)(*(_QWORD *)this + 24LL * (int)a4);
  v10 = rc;
  v11 = *(_QWORD *)(v9 + 24LL * (int)a4 + 16);
  v12 = *((_DWORD *)this + 38);
  *a2 = 0LL;
  v23 = v11;
  v13 = floor((float)((float)((int)v11 * v12 / 96) * *a3) + 0.5);
  v14 = v23 * v8;
  a2->x = (int)v13;
  v15 = v7[1];
  LODWORD(v7) = (int)v13 + _mm_cvtsi128_si32((__m128i)v10);
  a2->x = (int)v7;
  v16 = floor((float)((float)(v14 / 96) * v15) + 0.5);
  v17 = v23;
  LODWORD(v18) = v10.top + (int)v16;
  *(FLOAT *)&a2->y = v18;
  IconLayoutEngine::GetPhysicalIconOffsetForWorkArea(this, v21, v17);
  LODWORD(v19) = LODWORD(v18) + v21[1];
  a2->x = (_DWORD)v7 + v21[0];
  *(FLOAT *)&a2->y = v19;
  if ( PtInRect(&rc, *a2) )
    *a5 = 1;
  return (struct tagPOINT)a2;
}
