/*
 * XREFs of ?bPartialArc@@YAHW4PARTIALARC@@AEAVEPATHOBJ@@AEAVEBOX@@AEAVEPOINTFL@@JAEAVEFLOAT@@3J4J@Z
 * Callers:
 *     GreAngleArc
 *     NtGdiArcInternal
 * Callees:
 *     ?bPartialQuadrantArc@@YAHW4PARTIALARC@@AEAVEPATHOBJ@@AEAVEBOX@@AEAVEPOINTFL@@AEAVEFLOAT@@34@Z
 *     ?bPolyBezierTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall bPartialArc(
        int a1,
        EPATHOBJ *a2,
        struct _POINTL *a3,
        float *a4,
        char a5,
        float *a6,
        float *a7,
        int a8,
        unsigned int *a9,
        int a10)
{
  int v11; // r14d
  __int64 v13; // rsi
  int v14; // xmm1_4
  int v15; // edi
  __int64 v16; // r14
  __int64 v17; // r15
  __int64 v18; // r12
  __int64 v19; // r13
  struct _POINTL v20; // rax
  LONG v21; // eax
  struct _POINTL v22; // rax
  struct _POINTL v23; // rax
  LONG y; // eax
  struct _POINTL v25; // rax
  int v26; // eax
  int v28; // [rsp+48h] [rbp-41h] BYREF
  int v29; // [rsp+4Ch] [rbp-3Dh]
  EPATHOBJ *v30; // [rsp+50h] [rbp-39h]
  unsigned int *v31; // [rsp+58h] [rbp-31h]
  float *v32; // [rsp+60h] [rbp-29h]
  struct _POINTL v33; // [rsp+68h] [rbp-21h] BYREF
  int v34; // [rsp+70h] [rbp-19h]
  int v35; // [rsp+74h] [rbp-15h]
  struct _POINTL v36; // [rsp+78h] [rbp-11h]

  v11 = a8;
  v32 = a7;
  v30 = a2;
  v31 = a9;
  if ( !a10 )
  {
    return (unsigned int)bPartialQuadrantArc(a1, a2, (EBOX *)a3, a4, a6, a7, a9);
  }
  v13 = (a5 + 1) & 3;
  v14 = gaefAxisCoord[v13];
  v28 = gaefAxisCoord[((_BYTE)v13 + 1) & 3];
  v29 = v14;
  v15 = bPartialQuadrantArc(a1, a2, (EBOX *)a3, a4, a6, (float *)&v28, &gaefAxisAngle[v13]);
  if ( (_DWORD)v13 == a8 )
  {
    goto LABEL_17;
  }
  v16 = (1922922357LL * a3[6].x) >> 32;
  v17 = (1922922357LL * a3[6].y) >> 32;
  v18 = (1922922357LL * a3[7].x) >> 32;
  v19 = (1922922357LL * a3[7].y) >> 32;
  do
  {
    switch ( (_DWORD)v13 )
    {
      case 0:
        v33 = a3[1];
        v25 = v33;
        v33.x -= v18;
        v33.y -= v19;
        v34 = v25.x - v16;
        v35 = v25.y - v17;
        v36 = v25;
        v36.x = v25.x - a3[6].x;
        y = a3[6].y;
        goto LABEL_14;
      case 1:
        v33 = a3[2];
        v23 = v33;
        v33.x += v16;
        v33.y += v17;
        v34 = v23.x - v18;
        v35 = v23.y - v19;
        v36 = v23;
        v36.x = v23.x - a3[7].x;
        y = a3[7].y;
LABEL_14:
        v36.y -= y;
        goto LABEL_15;
      case 2:
        v33 = a3[3];
        v22 = v33;
        v33.x += v18;
        v33.y += v19;
        v34 = v16 + v22.x;
        v35 = v17 + v22.y;
        v36 = v22;
        v36.x = a3[6].x + v22.x;
        v21 = a3[6].y;
        break;
      case 3:
        v33 = a3[4];
        v20 = v33;
        v33.x -= v16;
        v33.y -= v17;
        v34 = v18 + v20.x;
        v35 = v19 + v20.y;
        v36 = v20;
        v36.x = a3[7].x + v20.x;
        v21 = a3[7].y;
        break;
      default:
        goto LABEL_15;
    }
    v36.y += v21;
LABEL_15:
    v15 &= EPATHOBJ::bPolyBezierTo(v30, 0LL, &v33, 3LL);
    v26 = ((_BYTE)v13 + 1) & 3;
    LODWORD(v13) = v26;
  }
  while ( v26 != a8 );
  v11 = a8;
LABEL_17:
  v29 = gaefAxisCoord[v11];
  v28 = gaefAxisCoord[((_BYTE)v11 + 1) & 3];
  return (unsigned int)(bPartialQuadrantArc(0, v30, (EBOX *)a3, (float *)&v28, (float *)&gaefAxisAngle[v11], v32, v31) & v15);
}
