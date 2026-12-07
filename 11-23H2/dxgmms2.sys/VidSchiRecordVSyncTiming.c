/*
 * XREFs of ?VidSchiRecordVSyncTiming@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 * Callers:
 *     ?VidSchiProcessDpcVSyncHwFlipQueue@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     VidSchiProcessDpcVSyncCookie
 * Callees:
 *     ?InitWithPoint@?$LinearFitT@$0BAA@@@QEAAXAEBUPoint@1@@Z
 *     ?RebaseSums@?$LinearFitT@$0BAA@@@QEAA_NXZ
 *     ?Reset@?$LinearFitT@$0BAA@@@QEAAXXZ
 *     ?ResetSmoother@VIDSCH_VSYNC_SMOOTHER@@QEAAXII@Z
 *     ?VidSchiGetCurrentVSyncPeriodQpc@@YA_KPEAU_VIDSCH_GLOBAL@@I_N@Z
 */

void __fastcall VidSchiRecordVSyncTiming(struct _VIDSCH_VSYNC_COOKIE *a1)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // rdi
  unsigned __int64 v5; // r14
  __int64 v6; // r13
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // r10
  __int64 v12; // rbx
  __int64 v13; // r14
  __int64 v14; // rsi
  int v15; // edi
  int v16; // eax
  __int64 v17; // r12
  bool v18; // r9
  __int64 v19; // rbp
  __int64 v20; // rcx
  __int128 v21; // rax
  __int64 v22; // r15
  signed __int64 v23; // rsi
  signed __int64 v24; // r14
  __int128 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  __int128 v28; // rax
  __int64 v29; // rcx
  double v30; // xmm4_8
  double v31; // xmm0_8
  __int64 v32; // r8
  __int64 v33; // rdx
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // r9
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // r8
  unsigned int CurrentVSyncPeriodQpc; // eax
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // r10
  unsigned int v43; // [rsp+98h] [rbp+10h]

  if ( (*((_BYTE *)a1 + 124) & 1) == 0 )
  {
    v2 = *((unsigned int *)a1 + 27);
    v3 = *((_QWORD *)a1 + 6);
    v4 = *(_QWORD *)(v3 + 8 * v2 + 3200);
    v5 = *((_QWORD *)a1 + 11) - *(_QWORD *)(v4 + 44192);
    if ( *(_BYTE *)(v3 + 6634) && v5 > *(unsigned int *)(*(_QWORD *)(v3 + 16) + 4224LL) )
    {
      CurrentVSyncPeriodQpc = VidSchiGetCurrentVSyncPeriodQpc((struct _VIDSCH_GLOBAL *)v3, v2, 0);
      VIDSCH_VSYNC_SMOOTHER::ResetSmoother(
        *(VIDSCH_VSYNC_SMOOTHER **)(v4 + 44248),
        CurrentVSyncPeriodQpc,
        CurrentVSyncPeriodQpc);
    }
    v6 = -1LL;
    if ( *(_QWORD *)(v4 + 44264) )
    {
      v7 = *((_QWORD *)a1 + 7) - *(_QWORD *)(v4 + 44208);
      if ( v5 )
      {
        if ( *(_QWORD *)(v4 + 44264) <= 3uLL )
        {
          v34 = v7 + *(_QWORD *)(v4 + 44280);
          v35 = v5 + *(_QWORD *)(v4 + 44264);
          *(_QWORD *)(v4 + 44280) = v34;
          *(_QWORD *)(v4 + 44264) = v35;
          if ( v35 > 3 )
          {
            v36 = v34 / (v35 - 1);
            *(_QWORD *)(v4 + 44288) = v36 / 0xA;
            _m_prefetchw((const void *)(v4 + 44272));
            while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 44272), v36, *(_QWORD *)(v4 + 44272)) != v36 )
            {
              ;
            }
            v37 = *(_QWORD *)(v4 + 44280);
            v38 = *(_QWORD *)(v3 + 2624);
            if ( is_mul_ok(v37, 0x3E8uLL) )
            {
              v39 = v37 * (unsigned __int128)0x3E8uLL / v38;
            }
            else
            {
              v39 = 1000 * (v37 / v38) + 1000 * (v37 % v38) / v38;
            }
            *(_QWORD *)(v4 + 44312) += v39;
          }
        }
        else
        {
          if ( v5 == 1 )
          {
            v8 = *((_QWORD *)a1 + 7) - *(_QWORD *)(v4 + 44208);
          }
          else
          {
            v8 = v7 / v5;
          }
          v9 = 2LL * *(_QWORD *)(v4 + 44272);
          *(_QWORD *)(v4 + 44304) = v8;
          if ( v8 >= v9 )
          {
            v41 = *(_QWORD *)(v3 + 2624);
            if ( is_mul_ok(v7, 0x3E8uLL) )
            {
              v42 = 1000 * v7 / v41;
            }
            else
            {
              v42 = 1000 * (v7 / v41) + 1000 * (v7 % v41) / v41;
            }
            *(_QWORD *)(v4 + 44320) += v42;
          }
          else
          {
            v10 = *(_QWORD *)(v3 + 2624);
            if ( is_mul_ok(v7, 0x3E8uLL) )
            {
              if ( v10 == 10000000 )
              {
                v11 = 1000 * v7 / 0x989680;
              }
              else
              {
                v11 = 1000 * v7 / v10;
              }
            }
            else
            {
              v11 = 1000 * (v7 / v10) + 1000 * (v7 % v10) / v10;
            }
            *(_QWORD *)(v4 + 44312) += v11;
          }
          if ( v8 > *(_QWORD *)(v4 + 44272) + *(_QWORD *)(v4 + 44288)
            || v8 < *(_QWORD *)(v4 + 44272) - *(_QWORD *)(v4 + 44288) )
          {
            ++*(_QWORD *)(v4 + 44296);
            *(_QWORD *)(v4 + 44264) = 0LL;
          }
        }
      }
    }
    else
    {
      *(_QWORD *)(v4 + 44280) = 0LL;
      *(_QWORD *)(v4 + 44264) = 1LL;
    }
    if ( !*(_BYTE *)(v3 + 59) && *(_QWORD *)(v4 + 44264) <= 3uLL )
    {
      if ( *(_BYTE *)(v3 + 2212) )
      {
        _InterlockedExchange((volatile __int32 *)(v3 + 4 * v2 + 2272), 1);
      }
      else
      {
        _InterlockedExchange((volatile __int32 *)(v3 + 2272), 1);
      }
    }
    *(_QWORD *)(v4 + 44192) = *((_QWORD *)a1 + 11);
    *(_QWORD *)(v4 + 44208) = *((_QWORD *)a1 + 7);
    *(_QWORD *)(v4 + 44200) = *((_QWORD *)a1 + 12);
    *(_QWORD *)(v4 + 44216) = *((_QWORD *)a1 + 8);
    *(_QWORD *)(v4 + 44224) = *((_QWORD *)a1 + 9);
    *(_QWORD *)(v4 + 44232) = *((_QWORD *)a1 + 10);
    if ( *(_BYTE *)(v3 + 6634) )
    {
      v12 = *(_QWORD *)(v4 + 44248);
      v13 = *(_QWORD *)(v4 + 44208);
      v14 = *(_QWORD *)(v4 + 44192);
      v15 = 256;
      v43 = _mm_getcsr();
      v16 = *(_DWORD *)(v12 + 8);
      v17 = v12 + 16LL * (unsigned __int8)v16;
      _mm_setcsr(v43 | 1);
      if ( !v16 )
      {
        *(_QWORD *)(v17 + 104) = v14;
        *(_QWORD *)(v17 + 112) = v13;
        LinearFitT<256>::Reset(v12);
        *(_OWORD *)(v12 + 104) = *(_OWORD *)(v17 + 104);
        *(_QWORD *)(v12 + 40) = *(_QWORD *)(v12 + 104);
        *(_QWORD *)(v12 + 48) = *(_QWORD *)(v12 + 112);
        *(_DWORD *)(v12 + 8) = 1;
LABEL_32:
        if ( *(_DWORD *)(v12 + 8) )
        {
          if ( *(_DWORD *)(v12 + 8) < 0x100u )
          {
            v15 = *(_DWORD *)(v12 + 8);
          }
          v30 = (double)(int)*(_QWORD *)(v12 + 80)
              - (double)(int)*(_QWORD *)(v12 + 56) * (double)(int)*(_QWORD *)(v12 + 56) / (double)v15;
          v31 = v30;
          if ( v30 < 0.0 )
          {
            *(_QWORD *)&v31 = *(_QWORD *)&v30 ^ _xmm;
          }
          if ( v31 <= 0.01 || *(_DWORD *)(v12 + 8) <= 4u )
          {
            *(_QWORD *)(v12 + 24) = *(_QWORD *)(v12 + 32);
          }
          else
          {
            *(double *)(v12 + 24) = ((double)(int)*(_QWORD *)(v12 + 72)
                                   - (double)(int)*(_QWORD *)(v12 + 64)
                                   * (double)(int)*(_QWORD *)(v12 + 56)
                                   / (double)v15)
                                  / v30;
          }
          *(double *)(v12 + 16) = ((double)(int)*(_QWORD *)(v12 + 64)
                                 - (double)(int)*(_QWORD *)(v12 + 56) * *(double *)(v12 + 24))
                                / (double)v15;
        }
        goto LABEL_41;
      }
      v18 = 0;
      v19 = 2LL * (unsigned __int8)(v16 - 1);
      v20 = *(_QWORD *)(v12 + 16LL * (unsigned __int8)(v16 - 1) + 104) + *(_QWORD *)(v12 + 88);
      v21 = v13 - *(_QWORD *)(v12 + 16LL * (unsigned __int8)(v16 - 1) + 112);
      v22 = (*((_QWORD *)&v21 + 1) ^ v21) - *((_QWORD *)&v21 + 1);
      if ( v14 <= v20 && v22 <= *(_QWORD *)(v12 + 96) )
      {
LABEL_41:
        _mm_setcsr(v43);
        return;
      }
      if ( *(_DWORD *)(v12 + 8) > 0x100u )
      {
        if ( (*(_DWORD *)(v12 + 8) & 0x1FF) == 0 )
        {
          v18 = LinearFitT<256>::RebaseSums(v12) == 0;
        }
        v32 = *(_QWORD *)(v17 + 104) - *(_QWORD *)(v12 + 40);
        v33 = *(_QWORD *)(v17 + 112) - *(_QWORD *)(v12 + 48);
        *(_QWORD *)(v12 + 56) -= v32;
        *(_QWORD *)(v12 + 64) -= v33;
        *(_QWORD *)(v12 + 72) -= v32 * v33;
        *(_QWORD *)(v12 + 80) -= v32 * v32;
      }
      *(_QWORD *)(v17 + 104) = v14;
      *(_QWORD *)(v17 + 112) = v13;
      v23 = v14 - *(_QWORD *)(v12 + 40);
      v24 = v13 - *(_QWORD *)(v12 + 48);
      v25 = v23 * (__int128)v23;
      v26 = v25;
      if ( (__int64)v25 < 0 )
      {
        if ( *((_QWORD *)&v25 + 1) == -1LL )
        {
          goto LABEL_26;
        }
      }
      else if ( is_mul_ok(v23, v23) )
      {
        goto LABEL_26;
      }
      v26 = -1LL;
LABEL_26:
      v27 = *(_QWORD *)(v12 + 80) + v26;
      v28 = v23 * (__int128)v24;
      if ( (__int64)v28 < 0 )
      {
        if ( *((_QWORD *)&v28 + 1) != -1LL )
        {
          goto LABEL_29;
        }
      }
      else if ( !is_mul_ok(v23, v24) )
      {
LABEL_29:
        v29 = *(_QWORD *)(v12 + 72);
        *(_QWORD *)(v12 + 56) += v23;
        *(_QWORD *)(v12 + 64) += v24;
        ++*(_DWORD *)(v12 + 8);
        *(_QWORD *)(v12 + 80) = v27;
        *(_QWORD *)(v12 + 72) = v29 + v6;
        if ( v18
          || *(_QWORD *)(v17 + 104) <= *(_QWORD *)(v12 + 8 * v19 + 104)
          || *(__int64 *)(v12 + 96) > 0 && v22 > *(_QWORD *)(v12 + 96) )
        {
          LinearFitT<256>::InitWithPoint(v12, (_OWORD *)(v17 + 104));
        }
        goto LABEL_32;
      }
      v6 = v23 * v24;
      goto LABEL_29;
    }
  }
}
