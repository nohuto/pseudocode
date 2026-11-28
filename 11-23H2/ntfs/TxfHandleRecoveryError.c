/*
 * XREFs of TxfHandleRecoveryError @ 0x1C0065D6C
 * Callers:
 *     TxfRollforwardUndo @ 0x1C01BE400 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01BF3B4 (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0282D78 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransDoNextUndo @ 0x1C0297D18 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     TxfRmInForcedRecovery @ 0x1C0063824 (TxfRmInForcedRecovery.c)
 *     NtfsLogEvent @ 0x1C006B0B0 (NtfsLogEvent.c)
 */

__int64 __fastcall TxfHandleRecoveryError(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  unsigned int v8; // esi
  int v9; // r9d
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // r9
  int v15; // r8d
  int v16; // r15d
  unsigned int *v17; // r12
  unsigned int v18; // eax
  unsigned int v19; // edi
  __int128 v20; // xmm0
  __int64 v21; // r8
  __int128 v22; // xmm0
  unsigned int v23; // ecx
  unsigned int v24; // edx
  unsigned int v25; // ecx
  __int128 v26; // xmm0
  __int128 v27; // xmm0
  __int64 v28; // [rsp+20h] [rbp-61h]
  __int64 v29; // [rsp+28h] [rbp-59h]
  unsigned int v30; // [rsp+30h] [rbp-51h]
  unsigned int v31; // [rsp+34h] [rbp-4Dh] BYREF
  __int64 v32; // [rsp+38h] [rbp-49h]
  _BYTE v33[24]; // [rsp+40h] [rbp-41h] BYREF
  _OWORD v34[2]; // [rsp+58h] [rbp-29h] BYREF
  __int128 v35; // [rsp+78h] [rbp-9h]

  v32 = a1;
  memset(v34, 0, sizeof(v34));
  v8 = 0;
  v35 = 0LL;
  memset(v33, 0, sizeof(v33));
  if ( !TxfRmInForcedRecovery(a2) )
    return a4;
  if ( a4 == -1072037845
    || a4 == -1073741202
    || a4 == -1073741435
    || a4 == -1073741496
    || (v11 = (unsigned int)(v9 + 1073741667), (unsigned int)v11 <= 0x23)
    && (v12 = 0x800000041LL, _bittest64(&v12, v11))
    || (unsigned int)(v9 + 1073741811) <= 0x15 && (v13 = 2097219, _bittest(&v13, v9 + 1073741811))
    || a4 == -2147483626
    || a4 == -1072037841 )
  {
    if ( NtfsStatusDebugFlags
      && a4 != 294
      && a4
      && (unsigned int)(v9 - 298) > 1
      && a4 < 0xFFFFFFED
      && a4 != -1073741608
      && a4 != -1073741802
      && a4 != -1073741807
      && (unsigned int)(v9 + 2147483643) > 1
      && a4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, a4, 0x370071u);
    }
    v8 = a4;
  }
  v14 = 0x1448000001LL;
  v15 = 2098243;
  do
  {
    v31 = a3;
    v16 = -2147221370;
    v30 = 4;
    v17 = &v31;
    if ( (a3 & 0x80000003) != 0 )
    {
      a3 &= 0x7FFFFFFCu;
      v16 = -2147221368;
      if ( a4 == -1072037841
        || a4 == -1072037845
        || a4 == -1073741202
        || a4 == -1073741435
        || a4 == -1073741496
        || a4 == -1073741632
        || a4 + 1073741697 <= 0x24 && _bittest64(&v14, (int)(a4 + 1073741697))
        || a4 + 1073741811 <= 0x15 && _bittest(&v15, a4 + 1073741811)
        || a4 == -2147483626 )
      {
        v16 = -2147221370;
        if ( NtfsStatusDebugFlags
          && a4 != 294
          && a4
          && a4 - 298 > 1
          && a4 < 0xFFFFFFED
          && a4 != -1073741608
          && a4 != -1073741802
          && a4 != -1073741807
          && a4 + 2147483643 > 1
          && a4 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, a4, 0x3700A3u);
        }
        v8 = a4;
        goto LABEL_117;
      }
      if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFE1, 0x3700A8u);
        v8 = -31;
LABEL_117:
        v21 = v30;
        goto LABEL_118;
      }
    }
    v18 = a3;
    v19 = a3 & 0xFFFFFFFB;
    if ( (v18 & 4) == 0 )
      v19 = v18;
    if ( (v19 & 8) != 0 )
    {
      if ( a5 )
      {
        v20 = *(_OWORD *)(a5 + 256);
        v17 = (unsigned int *)v33;
        *(_DWORD *)v33 = *(_DWORD *)(a5 + 16);
        v21 = 24LL;
        *(_OWORD *)&v33[4] = v20;
      }
      else
      {
        v21 = 4LL;
      }
      a3 = v19 & 0xFFFFFFF7;
    }
    else
    {
      if ( (v19 & 0x18010) == 0 )
      {
        v23 = v19 & 0xFFFFFFBF;
        if ( (v19 & 0x40) == 0 )
          v23 = v19;
        v24 = v23 & 0xFFFFFFDF;
        if ( (v23 & 0x20) == 0 )
          v24 = v23;
        v25 = v24 & 0xFFFFFBFF;
        if ( (v24 & 0x400) == 0 )
          v25 = v24;
        a3 = v25 & 0xFFFFF7FF;
        if ( (v25 & 0x800) == 0 )
          a3 = v25;
        if ( (a3 & 0x7180) != 0 )
        {
          if ( a5 )
          {
            v17 = (unsigned int *)v34;
            v27 = *(_OWORD *)(a5 + 32);
            LOWORD(v35) = *(_WORD *)(a5 + 74);
            DWORD1(v35) = *(_DWORD *)(a5 + 4);
            WORD4(v35) = *(_WORD *)a5;
            *((_QWORD *)&v34[1] + 1) = *(_QWORD *)(a5 + 8);
            LODWORD(v34[0]) = a3;
            *(_OWORD *)((char *)v34 + 4) = v27;
            v30 = 48;
          }
          if ( a4 == -1072103376 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x370135u);
            v8 = -1072103376;
          }
          a3 &= 0xFFFF8E7F;
        }
        else if ( (a3 & 0x200) != 0 )
        {
          if ( a5 )
          {
            v26 = *(_OWORD *)(a5 + 256);
            v17 = (unsigned int *)v33;
            *(_DWORD *)v33 = *(_DWORD *)(a5 + 16);
            *(_OWORD *)&v33[4] = v26;
            v30 = 24;
          }
          if ( a4 == -1072103376 )
          {
            if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) )
            {
              v16 = -2147221368;
              _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x1000000u);
            }
            else
            {
              v16 = -1073479543;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x370172u);
            v8 = -1072103376;
          }
          else if ( a4 == -1072037841
                 || a4 == -1072037845
                 || a4 == -1073741202
                 || a4 == -1073741435
                 || a4 == -1073741496
                 || a4 == -1073741632
                 || a4 + 1073741697 <= 0x24 && _bittest64(&v14, (int)(a4 + 1073741697))
                 || a4 + 1073741811 <= 0x15 && _bittest(&v15, a4 + 1073741811)
                 || a4 == -2147483626 )
          {
            v16 = -1073479543;
            if ( NtfsStatusDebugFlags
              && a4 != 294
              && a4
              && a4 - 298 > 1
              && a4 < 0xFFFFFFED
              && a4 != -1073741608
              && a4 != -1073741802
              && a4 != -1073741807
              && a4 + 2147483643 > 1
              && a4 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, a4, 0x37017Du);
            }
            v8 = a4;
          }
          else
          {
            v8 = -1073741807;
          }
          a3 &= ~0x200u;
        }
        goto LABEL_117;
      }
      if ( a5 )
      {
        v22 = *(_OWORD *)(a5 + 256);
        v17 = (unsigned int *)v33;
        *(_DWORD *)v33 = *(_DWORD *)(a5 + 16);
        v21 = 24LL;
        *(_OWORD *)&v33[4] = v22;
      }
      else
      {
        v21 = 4LL;
      }
      a3 = v19 & 0xFFFE7FEF;
    }
LABEL_118:
    LODWORD(v29) = a4;
    LODWORD(v28) = v16;
    NtfsLogEvent(v32, v17, v21, 0LL, v28, v29);
    v15 = 2098243;
    v14 = 0x1448000001LL;
  }
  while ( a3 );
  return v8;
}
