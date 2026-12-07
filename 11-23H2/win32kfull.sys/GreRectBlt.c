/*
 * XREFs of ?GreRectBlt@@YAHAEAVDCOBJ@@PEAVERECTL@@@Z
 * Callers:
 *     GreRectangle
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1BLTRECORD@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVDCOBJ@@0K@Z
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall GreRectBlt(struct DCOBJ *a1, struct ERECTL *a2)
{
  __int64 v2; // r8
  __int64 v5; // rsi
  char v6; // r15
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // r8d
  int v13; // r8d
  __int128 v14; // xmm0
  __int64 v16; // [rsp+38h] [rbp-D0h]
  _BYTE v17[40]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+70h] [rbp-98h]
  char v19; // [rsp+78h] [rbp-90h]
  int v20; // [rsp+7Ch] [rbp-8Ch]
  int v21; // [rsp+A0h] [rbp-68h]
  char v22; // [rsp+B8h] [rbp-50h]
  _BYTE v23[72]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v24[128]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v25[32]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v26; // [rsp+1A8h] [rbp+A0h]
  __int64 v27; // [rsp+1B0h] [rbp+A8h]
  __int64 v28; // [rsp+1C8h] [rbp+C0h]
  __int64 v29; // [rsp+1D8h] [rbp+D0h]
  __int64 v30; // [rsp+1E8h] [rbp+E0h]
  __int128 v31; // [rsp+218h] [rbp+110h]
  __int64 v32; // [rsp+250h] [rbp+148h]
  int v33; // [rsp+258h] [rbp+150h]
  int v34; // [rsp+25Ch] [rbp+154h]

  v2 = *(_QWORD *)a1;
  v29 = 0LL;
  v34 = 0;
  v5 = gaMix[*(_BYTE *)(*(_QWORD *)(v2 + 976) + 212LL) & 0xF];
  v6 = gajRop3[v5];
  if ( (*(_DWORD *)(v2 + 36) & 0xE0) != 0 )
  {
    XDCOBJ::vAccumulate(a1, a2);
  }
  v18 = 0LL;
  v20 = 0;
  v21 = 0;
  v19 = 0;
  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v23);
  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v24);
  DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v17, a1);
  v7 = 1;
  if ( !(unsigned int)XDCOBJ::bFullScreen(a1) )
  {
    if ( (v22 & 1) != 0 )
    {
      v8 = *(_QWORD *)a1;
      v28 = *(_QWORD *)(*(_QWORD *)a1 + 496LL);
      v26 = *(_QWORD *)(v28 + 128);
      v27 = *(_QWORD *)(v8 + 88);
      if ( (v6 & 0xE8) == 0 )
      {
        v30 = 0LL;
        goto LABEL_16;
      }
      v30 = v8 + 1200;
      v9 = *(_QWORD *)(v8 + 976);
      if ( (*(_DWORD *)(v9 + 152) & 0x1000) != 0 )
      {
        GreDCSelectBrush(v8, *(_QWORD *)(v9 + 160));
      }
      v10 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
      v11 = *(_DWORD *)(v10 + 152);
      if ( (v11 & 1) != 0 || (*(_DWORD *)(*(_QWORD *)a1 + 316LL) & 1) != 0 )
      {
        LODWORD(v16) = 1;
        *(_DWORD *)(v10 + 152) = v11 & 0xFFFFFFFE;
        *(_DWORD *)(*(_QWORD *)a1 + 316LL) &= ~1u;
        EBRUSHOBJ::vInitBrush(v30, *(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)a1 + 136LL), v27, v26, v28, v16);
      }
      if ( (*(_DWORD *)(v30 + 120) & 0x100) == 0 )
      {
        v8 = *(_QWORD *)a1;
        v32 = *(_QWORD *)(*(_QWORD *)a1 + 1192LL);
        if ( (*(_DWORD *)(v30 + 120) & 0x8000) != 0 && *(_BYTE *)(*(_QWORD *)(v8 + 976) + 213LL) == 1 )
        {
          v12 = 43520;
LABEL_17:
          v13 = v5 | v12;
          if ( (*(_DWORD *)(v8 + 36) & 0xE0) != 0 )
          {
            XDCOBJ::vAccumulateTight(a1, a2);
          }
          v14 = *(_OWORD *)a2;
          v33 = v13;
          v31 = v14;
          v7 = BLTRECORD::bBitBlt((BLTRECORD *)v25, (DC **)a1, a1, v6);
          goto LABEL_21;
        }
LABEL_16:
        v12 = (_DWORD)v5 << 8;
        goto LABEL_17;
      }
    }
    v7 = 0;
  }
LABEL_21:
  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v17);
  BLTRECORD::~BLTRECORD((BLTRECORD *)v25);
  return v7;
}
