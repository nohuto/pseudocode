/*
 * XREFs of ?bCreateHalftoneBrushes@PDEVOBJ@@QEAAHXZ
 * Callers:
 *     PDEVOBJ_bCreateHalftoneBrushesWrap
 * Callees:
 *     ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 *     ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 *     ?SETFLAG@@YAXHAECKK@Z
 *     HT_CreateStandardMonoPattern
 */

__int64 __fastcall PDEVOBJ::bCreateHalftoneBrushes(PDEVOBJ *this)
{
  __int64 v2; // rbx
  __int64 v3; // r14
  __int64 v4; // rsi
  void *v5; // rax
  int v6; // r15d
  __int64 v7; // r8
  void *v8; // rax
  __int64 v9; // rsi
  __int64 v11; // [rsp+28h] [rbp-59h]
  __int64 v12; // [rsp+40h] [rbp-41h]
  __int64 v13; // [rsp+48h] [rbp-39h]
  __int64 v14; // [rsp+50h] [rbp-31h]
  __int64 v15; // [rsp+58h] [rbp-29h]
  __int64 v16; // [rsp+68h] [rbp-19h] BYREF
  char v17; // [rsp+70h] [rbp-11h]
  int v18; // [rsp+74h] [rbp-Dh]
  __m128i v19; // [rsp+78h] [rbp-9h] BYREF
  __int64 v20; // [rsp+88h] [rbp+7h]
  _DWORD v21[4]; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+A0h] [rbp+1Fh]
  __int64 v23; // [rsp+A8h] [rbp+27h]

  *(__int64 *)((char *)v19.m128i_i64 + 6) = 0LL;
  v19.m128i_i16[7] = 0;
  if ( !PDEVOBJ::pDevHTInfo(this) && !(unsigned int)PDEVOBJ::bEnableHalftone(this, 0LL) )
  {
    return 0LL;
  }
  LODWORD(v2) = 0;
  v3 = 0LL;
  v4 = 1448LL;
  do
  {
    v19.m128i_i16[0] = 1;
    v19.m128i_i8[3] = HTStdPatIndex[v3];
    v19.m128i_i8[2] = 4;
    v19.m128i_i16[2] = 3848;
    v20 = 0LL;
    v5 = PDEVOBJ::pDevHTInfo(this);
    v6 = HT_CreateStandardMonoPattern((__int64)v5, &v19);
    if ( v6 <= 0 )
    {
      break;
    }
    LODWORD(v15) = 0;
    LODWORD(v14) = 0;
    LODWORD(v13) = 1;
    v21[1] = v19.m128i_u16[4];
    LODWORD(v12) = 0;
    v21[2] = v19.m128i_u16[5];
    v21[3] = 0;
    v23 = 1LL;
    v21[0] = 1;
    v22 = 0LL;
    v16 = 0LL;
    v17 = 0;
    v18 = 0;
    LODWORD(v11) = 0;
    SURFMEM::bCreateDIB((__int64)&v16, (__int64)v21, 0LL, 0LL, v11, 0LL, 0LL, v12, v13, v14, v15);
    if ( !v16 )
    {
      goto LABEL_9;
    }
    v17 |= 1u;
    LOBYTE(v7) = 5;
    HmgSetOwner(*(_QWORD *)(v16 + 32), 0LL, v7);
    LODWORD(v2) = v2 + 1;
    ++v3;
    *(_QWORD *)(v4 + *(_QWORD *)this) = *(_QWORD *)(v16 + 32);
    v4 += 8LL;
    v20 = *(_QWORD *)(v16 + 72);
    v8 = PDEVOBJ::pDevHTInfo(this);
    if ( (unsigned int)HT_CreateStandardMonoPattern((__int64)v8, &v19) != v6 )
    {
LABEL_9:
      SURFMEM::~SURFMEM((__int64)&v16);
      break;
    }
    SURFMEM::~SURFMEM((__int64)&v16);
  }
  while ( v4 < 1496 );
  if ( (int)v2 < 6 )
  {
    v2 = (int)v2;
    if ( (int)v2 > 0 )
    {
      v9 = 8LL * (int)v2 + 1448;
      do
      {
        v9 -= 8LL;
        --v2;
        bDeleteSurface(*(_QWORD *)(v9 + *(_QWORD *)this));
      }
      while ( v2 > 0 );
    }
    return 0LL;
  }
  SETFLAG(1, (volatile unsigned int *)(*(_QWORD *)this + 40LL), 256);
  return 1LL;
}
