/*
 * XREFs of ColorSpaceTransformCombine
 * Callers:
 *     ?_CombineDXGIGammaRamp@MonitorGammaState@DxgMonitor@@AEAAJPEBUDXGK_GAMMA_RAMP@@PEAPEAU3@@Z
 *     ?ConvertToMatrix_3x4@@YAJPEBU_D3DKMDT_GAMMA_RAMP@@PEAU1@@Z
 *     ?ConvertToMatrix_V2@@YAJPEBU_D3DKMDT_GAMMA_RAMP@@PEAU1@@Z
 *     ?UpdateGammaRamp@DMMVIDPNPRESENTPATH@@QEAAJXZ
 * Callees:
 *     memmove
 */

__int64 __fastcall ColorSpaceTransformCombine(
        const void **a1,
        struct _D3DKMDT_GAMMA_RAMP *a2,
        struct _D3DKMDT_GAMMA_RAMP *a3)
{
  char *v3; // r10
  D3DDDI_GAMMARAMP_TYPE Type; // eax
  bool v9; // zf
  USHORT *v10; // rbp
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *pRgb256x3x16; // rax
  int v12; // eax
  _DWORD *v13; // rax
  int v14; // r9d
  int v15; // edi
  __int64 v16; // r14
  USHORT *v17; // rbp
  int v18; // r13d
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *v19; // r14
  __int64 v20; // rsi
  __int64 v21; // rdx
  unsigned __int64 v22; // r12
  __int64 v23; // rdx
  unsigned __int64 v24; // r15
  unsigned __int128 v25; // rax
  unsigned __int64 v26; // r8
  unsigned int v27; // eax
  float v28; // xmm4_4
  float v29; // xmm2_4
  float v30; // xmm3_4
  float *Red; // rdx
  __int64 v32; // rcx
  float v33; // xmm4_4
  float v34; // xmm2_4
  float v35; // xmm3_4
  float v36; // xmm0_4
  float v37; // xmm0_4
  float v38; // xmm0_4
  __int64 v39; // [rsp+80h] [rbp+18h]

  v3 = 0LL;
  if ( !a3 )
  {
    return 3221225485LL;
  }
  Type = a2->Type;
  if ( a2->Type == D3DDDI_GAMMARAMP_DEFAULT )
  {
    if ( a2->DataSize || a2->Data.pRgb256x3x16 )
    {
      return 3223192391LL;
    }
  }
  else
  {
    if ( Type == D3DDDI_GAMMARAMP_RGB256x3x16 )
    {
      v9 = a2->DataSize == 1536;
    }
    else
    {
      if ( Type != D3DDDI_GAMMARAMP_DXGI_1 )
      {
        return 3223192391LL;
      }
      v9 = a2->DataSize == 12324;
    }
    if ( !v9 || !a2->Data.pRgb256x3x16 )
    {
      return 3223192391LL;
    }
  }
  if ( a3->Type == D3DDDI_GAMMARAMP_MATRIX_3x4 )
  {
    v10 = &a3->Data.pRgb256x3x16->Red[26];
  }
  else
  {
    if ( a3->Type != (D3DDDI_GAMMARAMP_MATRIX_3x4|D3DDDI_GAMMARAMP_DEFAULT) )
    {
      return 3223192391LL;
    }
    pRgb256x3x16 = a3->Data.pRgb256x3x16;
    v10 = &pRgb256x3x16->Red[2];
    *(_DWORD *)pRgb256x3x16->Red = 1;
  }
  if ( a1 )
  {
    v12 = *(_DWORD *)a1;
    if ( *(_DWORD *)a1 == a3->Type )
    {
      if ( v12 == 4 )
      {
        memmove(a3->Data.pRgb256x3x16, a1[2], 0x30uLL);
        *(_DWORD *)&a3->Data.pRgb256x3x16->Red[24] = *((_DWORD *)a1[2] + 12);
        v3 = (char *)a1[2] + 52;
      }
      else if ( v12 == 5 )
      {
        v13 = a1[2];
        if ( *v13 == 1 )
        {
          v3 = (char *)(v13 + 1);
        }
      }
      goto LABEL_24;
    }
    return 3223192391LL;
  }
LABEL_24:
  if ( a2->Type == D3DDDI_GAMMARAMP_DEFAULT )
  {
    if ( v3 )
    {
      memmove(v10, v3, 0xC000uLL);
    }
  }
  else
  {
    v14 = 0;
    v15 = 0;
    v16 = 4096LL;
    v17 = v10 + 2;
    v39 = 4096LL;
    do
    {
      v18 = 4095 - v14;
      if ( a2->Type == D3DDDI_GAMMARAMP_RGB256x3x16 )
      {
        v19 = a2->Data.pRgb256x3x16;
        v20 = (unsigned int)(v15 + 1);
        if ( v14 )
        {
          v21 = ((v18 * v19->Red[v15] + v14 * (unsigned int)v19->Red[v20]) * (unsigned __int128)0x10010010010011uLL) >> 64;
          v22 = (v21 + (((unsigned __int64)(v18 * v19->Red[v15] + v14 * (unsigned int)v19->Red[v20]) - v21) >> 1)) >> 15;
          v23 = ((v18 * v19->Green[v15] + v14 * (unsigned int)v19->Green[v20]) * (unsigned __int128)0x10010010010011uLL) >> 64;
          v24 = (v23 + (((unsigned __int64)(v18 * v19->Green[v15] + v14 * (unsigned int)v19->Green[v20]) - v23) >> 1)) >> 15;
          v25 = (v18 * v19->Blue[v15] + v14 * (unsigned int)v19->Blue[v20]) * (unsigned __int128)0x10010010010011uLL;
          v26 = (*((_QWORD *)&v25 + 1)
               + (((unsigned __int64)(v18 * v19->Blue[v15] + v14 * (unsigned int)v19->Blue[v20]) - *((_QWORD *)&v25 + 1)) >> 1)) >> 15;
        }
        else
        {
          LODWORD(v22) = v19->Red[v15] >> 4;
          LODWORD(v24) = v19->Green[v15] >> 4;
          LODWORD(v26) = v19->Blue[v15] >> 4;
        }
        v16 = v39;
        v27 = v14 + 255;
        v14 -= 3840;
        if ( v27 < 0xFFF )
        {
          LODWORD(v20) = v15;
          v14 = v27;
        }
        v15 = v20;
        v28 = (float)(int)v22 / 4095.0;
        v29 = (float)(int)v26 / 4095.0;
        v30 = (float)(int)v24 / 4095.0;
      }
      else
      {
        Red = (float *)a2->Data.pRgb256x3x16->Red;
        if ( v14 )
        {
          v32 = (unsigned int)(v15 + 1);
          v33 = (float)((float)((float)v14 * Red[3 * v32 + 6]) + (float)((float)v18 * Red[3 * v15 + 6])) / 4095.0;
          v34 = (float)((float)((float)v18 * Red[3 * v15 + 8]) + (float)((float)v14 * Red[3 * v32 + 8])) / 4095.0;
          v35 = (float)((float)((float)v18 * Red[3 * v15 + 7]) + (float)((float)v14 * Red[3 * v32 + 7])) / 4095.0;
        }
        else
        {
          v33 = Red[3 * v15 + 6];
          v35 = Red[3 * v15 + 7];
          v34 = Red[3 * v15 + 8];
        }
        v28 = (float)(v33 * *Red) + Red[3];
        v30 = (float)(v35 * Red[1]) + Red[4];
        v29 = (float)(v34 * Red[2]) + Red[5];
        if ( v28 >= 0.0 )
        {
          v36 = fminf(1.0, v28);
        }
        else
        {
          v36 = 0.0;
        }
        LODWORD(v22) = (int)(float)(v36 * 4095.0);
        if ( v30 >= 0.0 )
        {
          v37 = fminf(1.0, v30);
        }
        else
        {
          v37 = 0.0;
        }
        LODWORD(v24) = (int)(float)(v37 * 4095.0);
        if ( v29 >= 0.0 )
        {
          v38 = fminf(1.0, v29);
        }
        else
        {
          v38 = 0.0;
        }
        v14 += 1024;
        LODWORD(v26) = (int)(float)(v38 * 4095.0);
        if ( (unsigned int)v14 >= 0xFFF )
        {
          v14 -= 4095;
          ++v15;
        }
      }
      if ( v3 )
      {
        *((_DWORD *)v17 - 1) = *(_DWORD *)&v3[12 * (unsigned int)v22];
        *(_DWORD *)v17 = *(_DWORD *)&v3[12 * (unsigned int)v24 + 4];
        v29 = *(float *)&v3[12 * (unsigned int)v26 + 8];
      }
      else
      {
        *((float *)v17 - 1) = v28;
        *(float *)v17 = v30;
      }
      *((float *)v17 + 1) = v29;
      v17 += 6;
      v39 = --v16;
    }
    while ( v16 );
  }
  return 0LL;
}
