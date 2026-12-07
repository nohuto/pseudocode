/*
 * XREFs of ?vCharPos_H2@ESTROBJ@@QEAAXAEAVXDCOBJ@@AEAVRFONTOBJ@@JJVEFLOAT@@@Z
 * Callers:
 *     ?vInit@ESTROBJ@@QEAAXPEAGJAEAVXDCOBJ@@AEAVRFONTOBJ@@AEAVEXFORMOBJ@@PEAJHJJJJJJK4PEAXK@Z
 * Callees:
 *     ?bGetGlyphMetricsPlus@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGPEAHPEAVXDCOBJ@@PEAVESTROBJ@@@Z
 *     ?vCharPos_H3@ESTROBJ@@QEAAXAEAVXDCOBJ@@AEAVRFONTOBJ@@JJJJJVEFLOAT@@PEBH@Z
 *     Feature_712402232__private_IsEnabledDeviceUsage
 *     LongMult
 */

int __fastcall ESTROBJ::vCharPos_H2(unsigned int *a1, struct XDCOBJ *a2, RFONTOBJ *a3, int a4, int a5, unsigned int a6)
{
  struct _GLYPHPOS *v7; // rbp
  unsigned __int16 *v8; // r12
  int v10; // r13d
  int v13; // edx
  int v14; // ecx
  __int64 v15; // rax
  int v16; // edi
  struct RFONTOBJ *v17; // rdx
  unsigned int v18; // edx
  __int64 v19; // rax
  GLYPHDEF *pgdf; // rcx
  __int64 v21; // r8
  int v22; // ecx
  LONG v24; // [rsp+98h] [rbp+20h] BYREF

  v24 = 0;
  v7 = (struct _GLYPHPOS *)*((_QWORD *)a1 + 8);
  v8 = (unsigned __int16 *)*((_QWORD *)a1 + 5);
  v10 = a5;
  v7->ptl.x = (a4 + 8) >> 4;
  v7->ptl.y = (v10 + 8) >> 4;
  a1[1] |= *(_DWORD *)(*(_QWORD *)a3 + 276LL) & 0x71 | 2;
  a1[2] = *(_DWORD *)(*(_QWORD *)a3 + 312LL);
  if ( (unsigned int)Feature_712402232__private_IsEnabledDeviceUsage() )
  {
    v13 = a1[2];
    v14 = *a1;
    a5 = 0;
    LODWORD(v15) = LongMult(v14, v13, &a5);
    if ( (int)v15 < 0 )
    {
      return v15;
    }
    LODWORD(v15) = LongMult(a5, 16, &v24);
    if ( (int)v15 < 0 )
    {
      return v15;
    }
    v16 = v24;
  }
  else
  {
    v16 = 16 * *a1 * a1[2];
  }
  v17 = (struct RFONTOBJ *)*a1;
  a5 = 0;
  a1[28] = v16;
  LODWORD(v15) = RFONTOBJ::bGetGlyphMetricsPlus(a3, v17, v7, v8, &a5, a2, (struct ESTROBJ *)a1);
  if ( (_DWORD)v15 )
  {
    v18 = a1[58];
    if ( (v18 & 0x1400) != 0 )
    {
      LODWORD(v15) = ESTROBJ::vCharPos_H3(
                       a1,
                       a2,
                       a3,
                       a4,
                       v10,
                       0,
                       0,
                       *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 288LL),
                       a6,
                       &a5);
    }
    else
    {
      if ( a5 )
      {
        v19 = *((_QWORD *)a1 + 8);
        v18 |= 2u;
        a1[58] = v18;
        *((_QWORD *)a1 + 4) = v19;
      }
      pgdf = v7->pgdf;
      if ( (a1[1] & 0x10) != 0 )
      {
        a1[24] = 0;
        a1[26] = v16;
      }
      else
      {
        a1[24] = (unsigned int)pgdf[2].pgb;
        a1[26] = v16 + HIDWORD(pgdf[2].ppo) - 16 * a1[2];
      }
      v21 = *(_QWORD *)a3;
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 340LL) & 0x40) != 0 )
      {
        a1[25] = -*(_DWORD *)(v21 + 320);
        v15 = *(_QWORD *)a3;
        v22 = -*(_DWORD *)(*(_QWORD *)a3 + 316LL);
      }
      else
      {
        a1[25] = *(_DWORD *)(v21 + 316);
        v15 = *(_QWORD *)a3;
        v22 = *(_DWORD *)(*(_QWORD *)a3 + 320LL);
      }
      a1[27] = v22;
      a1[58] = v18 | 4;
      a1[20] = v16;
      a1[21] = 0;
    }
  }
  return v15;
}
