/*
 * XREFs of ?_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z @ 0x1801BD6F8
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1801B87B0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ @ 0x1801BD1AC (-_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ.c)
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z @ 0x1803FC518 (-_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z.c)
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
  char v10; // r12
  ULONGLONG TickCount64; // rax
  ULONGLONG v15; // r14
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  bool v18; // r15
  _DWORD *v19; // rax
  double v20; // xmm0_8
  unsigned int v21; // edx
  unsigned int v22; // ecx
  double v23; // xmm2_8
  double v24; // xmm1_8
  _DWORD *v25; // r10
  unsigned __int64 v26; // rbp
  double v27; // xmm0_8
  double v28; // xmm2_8
  double v29; // xmm0_8
  double v30; // xmm1_8
  unsigned int v31; // eax
  double v32; // xmm2_8
  bool v33; // cf
  double v34; // xmm1_8
  double v35; // xmm0_8
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  bool v38; // zf
  __int64 v39; // rcx
  char v40; // al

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
    }
    else if ( a2 && a2 <= a3 && a3 && (a4 || a6) )
    {
      v17 = *((_QWORD *)this + 7);
      v18 = a2 == v17 && v16 > 0x1388;
      *((_BYTE *)this + 154) = a2 < v17;
      if ( a2 >= v17 )
      {
        v19 = (_DWORD *)((char *)this + 8);
        if ( *((_DWORD *)this + 2) && (a2 > v17 || v18) )
        {
          v20 = *((double *)this + 9);
          v21 = *((_DWORD *)this + 21);
          v22 = *((_DWORD *)this + 20) + 1;
          v23 = *((double *)this + 11);
          v24 = (a8 - *((double *)this + 8)) * v20 + *((double *)this + 8);
          *((_DWORD *)this + 20) = v22;
          if ( v22 < v21 )
            v20 = v20 + v23;
          *((double *)this + 9) = v20;
          *((double *)this + 8) = v24;
          v8 = v22 < v21;
          v19 = (_DWORD *)((char *)this + 8);
          if ( v24 > 0.0 && v22 >= v21 )
          {
            COperationStatusTileProgressTimer::_UpdateSustainedState(this);
            v26 = a3 - a2;
            if ( ((1000 * v26) & 0x8000000000000000uLL) != 0LL )
              v27 = (double)(int)((1000 * v26) >> 1) + (double)(int)((1000 * v26) >> 1);
            else
              v27 = (double)(1000 * (int)v26);
            v28 = *((double *)this + 12);
            v29 = v27 / *((double *)this + 8);
            if ( v28 > 0.0 )
            {
              v30 = *((double *)this + 14);
              v31 = *((_DWORD *)this + 30) + 1;
              v29 = (v29 - v28) * v30 + v28;
              v32 = *((double *)this + 16);
              *((_DWORD *)this + 30) = v31;
              v33 = v31 < *((_DWORD *)this + 31);
              if ( v31 < *((_DWORD *)this + 31) )
                v30 = v30 + v32;
              *((double *)this + 14) = v30;
              v10 = v33;
            }
            v34 = v29;
            if ( v29 <= 1.0 )
              v34 = DOUBLE_1_0;
            if ( v34 >= 86400001.0 )
              v34 = DOUBLE_8_6400001e7;
            v35 = v29 + 0.5;
            *((double *)this + 12) = v34;
            v36 = 0LL;
            if ( v35 >= 9.223372036854776e18 )
            {
              v35 = v35 - 9.223372036854776e18;
              if ( v35 < 9.223372036854776e18 )
                v36 = 0x8000000000000000uLL;
            }
            v37 = (unsigned int)(int)v35;
            v38 = v36 + v37 == 0;
            v39 = v36 + v37;
            v19 = v25;
            *((_QWORD *)this + 13) = v39;
            if ( !v38 && !*((_QWORD *)this + 17) )
              *((_QWORD *)this + 17) = v39;
          }
        }
      }
      else
      {
        COperationStatusTileProgressTimer::_AlertTimer(this, 0LL);
        *((_QWORD *)this + 7) = a2;
        v19 = (_DWORD *)((char *)this + 8);
        *((_QWORD *)this + 6) = v15;
      }
      if ( a2 > *((_QWORD *)this + 7) || v18 )
      {
        ++*v19;
        *((_QWORD *)this + 7) = a2;
        *((_QWORD *)this + 6) = v15;
        if ( !v8 && !v10 )
        {
          ++*((_DWORD *)this + 3);
LABEL_46:
          v40 = 0;
          goto LABEL_51;
        }
      }
      else if ( !v8 && !v10 )
      {
        goto LABEL_46;
      }
    }
  }
  v40 = 1;
LABEL_51:
  v38 = *((_BYTE *)this + 153) == 0;
  *((_BYTE *)this + 152) = v40;
  if ( v38 && !v40 )
    *((_BYTE *)this + 153) = 1;
}
