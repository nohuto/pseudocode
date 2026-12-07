/*
 * XREFs of xxxMetricsRecalc
 * Callers:
 *     ?xxxSetAndDrawMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@@Z
 *     ?xxxSetAndDrawNCMetrics@@YAHPEAU_UNICODE_STRING@@HPEAUtagNONCLIENTMETRICSW@@@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     _GetDesktopWindow
 *     _GetProp
 *     BuildHwndList
 *     Feature_AsyncSpiSetNonClientMetrics_BackportNi__private_IsEnabledDeviceUsage
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 *     IsNonImmersiveBand
 *     xxxSendNotifyMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxSetWindowPos
 */

void __fastcall xxxMetricsRecalc(char a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  char v7; // di
  int v8; // r14d
  __int64 v9; // rsi
  struct tagBWL *v10; // rax
  struct tagBWL *v11; // r13
  _QWORD *v12; // r15
  __int64 v13; // rbp
  __int64 v14; // rax
  struct tagWND *v15; // rbx
  int v16; // r12d
  __int64 v17; // rcx
  int v18; // r14d
  int v19; // r15d
  int v20; // esi
  int v21; // edi
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  _DWORD *Prop; // rax
  int v27; // ecx
  int v28; // r9d
  __int64 DesktopWindow; // rax
  __int64 v30; // rdx
  __int64 v31; // rax
  int v32; // edi
  int v33; // esi
  __int64 v34; // rax
  char v35; // dl
  int v36; // edi
  int v37; // esi
  BOOL v38; // edx
  int v39; // esi
  __int64 v40; // rcx
  int v41; // r8d
  int v42; // eax
  int v43; // ecx
  int v44; // edi
  _QWORD *v45; // [rsp+50h] [rbp-88h]
  struct tagBWL *v46; // [rsp+60h] [rbp-78h]
  __m128i v47; // [rsp+68h] [rbp-70h]
  __int128 v48; // [rsp+68h] [rbp-70h]
  __int128 v49; // [rsp+78h] [rbp-60h] BYREF
  __int64 v50; // [rsp+88h] [rbp-50h]

  v7 = a1;
  v8 = a4;
  v49 = 0LL;
  v50 = 0LL;
  v9 = gptiCurrent;
  v10 = BuildHwndList(
          *(ShellWindowManagement **)(*(_QWORD *)(*(_QWORD *)(gptiCurrent + 472LL) + 24LL) + 112LL),
          (const struct tagWND *)3,
          0LL,
          1);
  v46 = v10;
  v11 = v10;
  if ( !v10 )
  {
    return;
  }
  v12 = (_QWORD *)((char *)v10 + 32);
  v45 = (_QWORD *)((char *)v10 + 32);
  v13 = (*((_QWORD *)v10 + 1) - (_QWORD)v10 - 32LL) >> 3;
  if ( (int)v13 <= 0 )
  {
    goto LABEL_58;
  }
  do
  {
    v14 = HMValidateHandleNoSecure(*v12, 1);
    v15 = (struct tagWND *)v14;
    if ( !v14
      || !IsNonImmersiveBand(v14)
      || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 2) + 432LL) + 824LL) & 0x30) == 0x10 )
    {
      goto LABEL_56;
    }
    *(_QWORD *)&v49 = *(_QWORD *)(v9 + 424);
    *(_QWORD *)(v9 + 424) = &v49;
    *((_QWORD *)&v49 + 1) = v15;
    HMLockObject((__int64)v15);
    v16 = 0;
    if ( (v7 & 4) != 0 )
    {
      v17 = *((_QWORD *)v15 + 5);
      if ( (*(_BYTE *)(v17 + 31) & 0x20) != 0 )
      {
        v47 = *(__m128i *)(v17 + 88);
        v18 = HIDWORD(*(_QWORD *)(v17 + 88));
        v19 = v47.m128i_i32[0];
        v20 = a2 + _mm_cvtsi128_si32(_mm_srli_si128(v47, 8));
        v21 = a3 + v47.m128i_i32[3];
LABEL_29:
        v16 = 1;
        DesktopWindow = GetDesktopWindow((__int64)v15);
        if ( v30 != DesktopWindow )
        {
          v31 = *(_QWORD *)(v30 + 40);
          v21 -= *(_DWORD *)(v31 + 108);
          v19 -= *(_DWORD *)(v31 + 104);
          v20 -= *(_DWORD *)(v31 + 104);
          v18 -= *(_DWORD *)(v31 + 108);
        }
        v32 = v21 - v18;
        v33 = v20 - v19;
        if ( (unsigned int)Feature_AsyncSpiSetNonClientMetrics_BackportNi__private_IsEnabledDeviceUsage() )
        {
          xxxSetWindowPos(v15, 0LL, v19, v18, v33, v32, 16700);
        }
        else
        {
          xxxSetWindowPos(v15, 0LL, v19, v18, v33, v32, 316);
        }
        v7 = a1;
        v12 = v45;
        v8 = a4;
        goto LABEL_35;
      }
    }
    v22 = *((_QWORD *)v15 + 5);
    v23 = *(unsigned int *)(v22 + 28);
    v25 = 0;
    if ( (*(_DWORD *)(v22 + 28) & 0xC00000) == 12582912 || (v23 & 0x40000) != 0 )
    {
      v24 = *((_QWORD *)v15 + 2);
      if ( *(_DWORD *)(v24 + 640) > 0x9900u || (*(_DWORD *)(v24 + 656) & 0x30000000) == 0 )
      {
        v25 = 1;
      }
    }
    if ( (v7 & 1) != 0 && ((*(_BYTE *)(v22 + 30) & 4) != 0 || (_DWORD)v25) )
    {
      Prop = (_DWORD *)GetProp((__int64)v15, atomCheckpointProp, 1u);
      v27 = a6;
      if ( (*(_BYTE *)(*((_QWORD *)v15 + 5) + 30LL) & 4) == 0 )
      {
        v27 = a7;
      }
      v23 = (unsigned int)(v27 + a2);
      v28 = v27 + a3;
      if ( Prop && (Prop[12] & 0x40) != 0 )
      {
        Prop[10] -= v23;
        Prop[11] -= v28;
      }
      v25 = *((_QWORD *)v15 + 5);
      if ( (*(_BYTE *)(v25 + 31) & 0x20) != 0 )
      {
        if ( Prop )
        {
          *Prop -= v23;
          Prop[2] += v23;
          Prop[1] -= v28;
          Prop[3] += v28;
        }
        goto LABEL_35;
      }
      v19 = *(_DWORD *)(v25 + 88) - v23;
      v20 = v23 + *(_DWORD *)(v25 + 96);
      v18 = *(_DWORD *)(v25 + 92) - v28;
      v21 = v28 + *(_DWORD *)(v25 + 100) + a4;
      if ( (*(_BYTE *)(v25 + 16) & 8) == 0 )
      {
        v21 = v28 + *(_DWORD *)(v25 + 100);
      }
      if ( (*(_BYTE *)(v25 + 16) & 1) != 0 )
      {
        v21 += a5;
      }
      goto LABEL_29;
    }
LABEL_35:
    if ( (v7 & 2) != 0 )
    {
      if ( v8 )
      {
        if ( (unsigned int)Feature_AsyncSpiSetNonClientMetrics_BackportNi__private_IsEnabledDeviceUsage() )
        {
          xxxSendNotifyMessage(v15, 0x80u, 3LL, 0LL, 1);
        }
        else
        {
          _InterlockedIncrement(&glSendMessage);
          xxxSendTransformableMessageTimeout((unsigned __int64 *)v15, 0x80u, 3LL, 0LL, 0, 0, 0LL, 1, 1);
        }
      }
      v34 = *((_QWORD *)v15 + 5);
      LOBYTE(v25) = *(_BYTE *)(v34 + 31);
      if ( (v25 & 0x20) == 0 && !v16 )
      {
        v35 = *(_BYTE *)(v34 + 16);
        v48 = *(_OWORD *)(v34 + 88);
        if ( (v35 & 1) != 0 )
        {
          v36 = a5 + HIDWORD(v48);
        }
        else
        {
          v36 = HIDWORD(*(_OWORD *)(v34 + 88));
        }
        if ( (v35 & 8) != 0
          && (v37 = v36 + v8, v36 += v8, (v25 & 0x41) == 0x41)
          && (*(_WORD *)(*(_QWORD *)(*((_QWORD *)v15 + 13) + 40LL) + 42LL) & 0x2FFF) == 0x2A7 )
        {
          v38 = Feature_AsyncSpiSetNonClientMetrics_BackportNi__private_IsEnabledDeviceUsage() != 0;
          v39 = v37 - DWORD1(v48);
          v40 = *(_QWORD *)(*((_QWORD *)v15 + 13) + 40LL);
          v41 = v48 - *(_DWORD *)(v40 + 88);
          v42 = *(_DWORD *)(v40 + 92);
          v43 = 16444;
          if ( !v38 )
          {
            v43 = 60;
          }
          xxxSetWindowPos(v15, 0LL, v41, DWORD1(v48) - v42 - v8, DWORD2(v48) - v48, v39, v43);
        }
        else
        {
          v44 = v36 - DWORD1(v48);
          if ( (unsigned int)Feature_AsyncSpiSetNonClientMetrics_BackportNi__private_IsEnabledDeviceUsage() )
          {
            xxxSetWindowPos(v15, 0LL, 0, 0, DWORD2(v48) - v48, v44, 16702);
          }
          else
          {
            xxxSetWindowPos(v15, 0LL, 0, 0, DWORD2(v48) - v48, v44, 318);
          }
        }
        v7 = a1;
      }
    }
    ThreadUnlock1(v25, v23, v22);
    v9 = gptiCurrent;
LABEL_56:
    ++v12;
    LODWORD(v13) = v13 - 1;
    v45 = v12;
  }
  while ( (int)v13 > 0 );
  v11 = v46;
LABEL_58:
  FreeHwndList(v11);
}
