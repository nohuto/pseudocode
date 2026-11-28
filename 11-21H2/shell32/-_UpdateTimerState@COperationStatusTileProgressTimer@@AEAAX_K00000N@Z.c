/*
 * XREFs of ?_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z @ 0x18016C234
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x180374200 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z @ 0x180376CA8 (-_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z.c)
 *     ?_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ @ 0x180383B3C (-_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ.c)
 */

void __fastcall COperationStatusTileProgressTimer::_UpdateTimerState(
        COperationStatusTileProgressTimer *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        double a8)
{
  bool v8; // si
  char v10; // r15
  ULONGLONG TickCount64; // rax
  ULONGLONG v15; // r11
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  bool v18; // r14
  double v19; // xmm1_8
  unsigned int v20; // ecx
  unsigned int v21; // eax
  double v22; // xmm2_8
  double v23; // xmm0_8
  unsigned __int64 v24; // rbp
  double v25; // xmm0_8
  double v26; // xmm2_8
  double v27; // xmm0_8
  double v28; // xmm1_8
  unsigned int v29; // eax
  double v30; // xmm2_8
  bool v31; // cf
  double v32; // xmm1_8
  double v33; // xmm0_8
  unsigned __int64 v34; // rcx
  __int64 v35; // rax
  bool v36; // zf
  __int64 v37; // rax
  char v38; // al

  v8 = 1;
  v10 = 1;
  TickCount64 = GetTickCount64();
  v15 = TickCount64;
  if ( *((_QWORD *)this + 6) < TickCount64 )
  {
    v16 = TickCount64 - *((_QWORD *)this + 6);
    if ( *((_BYTE *)this + 155) )
    {
      if ( !*((_BYTE *)this + 156) )
        *((_QWORD *)this + 18) += v16;
      *((_QWORD *)this + 6) = TickCount64;
      goto LABEL_49;
    }
    if ( a2 && a2 <= a3 && a3 && (a4 || a6) )
    {
      v17 = *((_QWORD *)this + 7);
      v18 = a2 == v17 && v16 > 0x1388;
      *((_BYTE *)this + 154) = a2 < v17;
      if ( a2 >= v17 )
      {
        if ( *((_DWORD *)this + 2) && (a2 > v17 || v18) )
        {
          v19 = *((double *)this + 9);
          v20 = *((_DWORD *)this + 21);
          v21 = *((_DWORD *)this + 20) + 1;
          v22 = *((double *)this + 11);
          v23 = (a8 - *((double *)this + 8)) * v19 + *((double *)this + 8);
          *((_DWORD *)this + 20) = v21;
          if ( v21 < v20 )
            v19 = v19 + v22;
          *((double *)this + 9) = v19;
          *((double *)this + 8) = v23;
          v8 = v21 < v20;
          if ( v23 > 0.0 && v21 >= v20 )
          {
            COperationStatusTileProgressTimer::_UpdateSustainedState(this);
            v24 = a3 - a2;
            if ( ((1000 * v24) & 0x8000000000000000uLL) != 0LL )
              v25 = (double)(int)((1000 * v24) >> 1) + (double)(int)((1000 * v24) >> 1);
            else
              v25 = (double)(1000 * (int)v24);
            v26 = *((double *)this + 12);
            v27 = v25 / *((double *)this + 8);
            if ( v26 > 0.0 )
            {
              v28 = *((double *)this + 14);
              v29 = *((_DWORD *)this + 30) + 1;
              v27 = (v27 - v26) * v28 + v26;
              v30 = *((double *)this + 16);
              *((_DWORD *)this + 30) = v29;
              v31 = v29 < *((_DWORD *)this + 31);
              if ( v29 < *((_DWORD *)this + 31) )
                v28 = v28 + v30;
              *((double *)this + 14) = v28;
              v10 = v31;
            }
            v32 = v27;
            if ( v27 <= 1.0 )
              v32 = DOUBLE_1_0;
            if ( v32 >= 86400001.0 )
              v32 = DOUBLE_8_6400001e7;
            v33 = v27 + 0.5;
            *((double *)this + 12) = v32;
            v34 = 0LL;
            if ( v33 >= 9.223372036854776e18 )
            {
              v33 = v33 - 9.223372036854776e18;
              if ( v33 < 9.223372036854776e18 )
                v34 = 0x8000000000000000uLL;
            }
            v35 = (unsigned int)(int)v33;
            v36 = v34 + v35 == 0;
            v37 = v34 + v35;
            *((_QWORD *)this + 13) = v37;
            if ( !v36 && !*((_QWORD *)this + 17) )
              *((_QWORD *)this + 17) = v37;
          }
        }
      }
      else
      {
        COperationStatusTileProgressTimer::_AlertTimer(this, 0LL);
        *((_QWORD *)this + 7) = a2;
        *((_QWORD *)this + 6) = v15;
      }
      if ( a2 > *((_QWORD *)this + 7) || v18 )
      {
        ++*((_DWORD *)this + 2);
        *((_QWORD *)this + 7) = a2;
        *((_QWORD *)this + 6) = v15;
        if ( v8 || v10 )
          goto LABEL_49;
        ++*((_DWORD *)this + 3);
      }
      if ( !v8 && !v10 )
      {
        v38 = 0;
        goto LABEL_50;
      }
    }
  }
LABEL_49:
  v38 = 1;
LABEL_50:
  v36 = *((_BYTE *)this + 153) == 0;
  *((_BYTE *)this + 152) = v38;
  if ( v36 && !v38 )
    *((_BYTE *)this + 153) = 1;
}
