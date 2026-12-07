/*
 * XREFs of PciKsrSaveDeviceData
 * Callers:
 *     PciDevice_SetPower
 *     PciKsrRecoveryCallback
 * Callees:
 *     PciKsrNotifyMissingData
 *     WPP_RECORDER_SF_DDDDDD
 *     WPP_RECORDER_SF_DDDDDdDDDDDDDDL
 */

char __fastcall PciKsrSaveDeviceData(__int64 a1)
{
  unsigned int v2; // edx
  int v3; // r9d
  _BYTE *v4; // rsi
  __int64 v5; // rcx
  _UNKNOWN **v6; // rax
  __int64 v7; // rax
  _OWORD *v8; // rdx
  __int64 v9; // r8
  _OWORD *v10; // rax
  __int128 v11; // xmm1
  __int64 v12; // r8
  __int128 v13; // xmm1
  _OWORD *v14; // rdx
  _OWORD *v15; // rax
  __int128 v16; // xmm1
  int MessageGuid; // [rsp+20h] [rbp-A8h]
  char v19; // [rsp+D8h] [rbp+10h]

  v2 = 0;
  if ( PciKsrDataCount )
  {
    v3 = *(_DWORD *)(a1 + 28);
    while ( 1 )
    {
      v4 = PciKsrData;
      v5 = 736LL * v2;
      if ( *(_DWORD *)((char *)PciKsrData + v5) == v3
        && *(_DWORD *)((char *)PciKsrData + v5 + 4) == *(_DWORD *)(a1 + 32)
        && (*((_BYTE *)PciKsrData + v5 + 10) & 1) != 0 )
      {
        break;
      }
      if ( ++v2 >= PciKsrDataCount )
      {
        goto LABEL_7;
      }
    }
    v19 = PciKsrRevision;
    if ( *(_DWORD *)(a1 + 4) == 1 )
    {
      *(_WORD *)((char *)PciKsrData + v5 + 10) = 0;
      if ( *(int *)(a1 + 24) > 0 )
      {
        v4[v5 + 26] = 1;
      }
      v7 = *(_QWORD *)(a1 + 200);
      if ( v7 )
      {
        *(_OWORD *)&v4[v5 + 712] = *(_OWORD *)(v7 + 428);
        *(_QWORD *)&v4[v5 + 728] = *(_QWORD *)(v7 + 444);
      }
      v8 = (_OWORD *)(a1 + 488);
      *(_WORD *)&v4[v5 + 12] = *(_WORD *)(a1 + 36);
      v9 = 3LL;
      *(_WORD *)&v4[v5 + 14] = *(_WORD *)(a1 + 38);
      v4[v5 + 16] = *(_BYTE *)(a1 + 40);
      v4[v5 + 17] = *(_BYTE *)(a1 + 43);
      v4[v5 + 19] = *(_BYTE *)(a1 + 41);
      *(_WORD *)&v4[v5 + 20] = *(_WORD *)(a1 + 44);
      *(_WORD *)&v4[v5 + 22] = *(_WORD *)(a1 + 46);
      v4[v5 + 24] = *(_BYTE *)(a1 + 48);
      v10 = &v4[v5 + 32];
      do
      {
        *v10 = *v8;
        v10[1] = v8[1];
        v10[2] = v8[2];
        v10[3] = v8[3];
        v10[4] = v8[4];
        v10[5] = v8[5];
        v10[6] = v8[6];
        v10 += 8;
        v11 = v8[7];
        v8 += 8;
        *(v10 - 1) = v11;
        --v9;
      }
      while ( v9 );
      v12 = 2LL;
      *v10 = *v8;
      v13 = v8[1];
      v14 = &v4[v5 + 448];
      v10[1] = v13;
      v15 = (_OWORD *)(a1 + 224);
      do
      {
        *v14 = *v15;
        v14[1] = v15[1];
        v14[2] = v15[2];
        v14[3] = v15[3];
        v14[4] = v15[4];
        v14[5] = v15[5];
        v14[6] = v15[6];
        v14 += 8;
        v16 = v15[7];
        v15 += 8;
        *(v14 - 1) = v16;
        --v12;
      }
      while ( v12 );
      *(_DWORD *)v14 = *(_DWORD *)v15;
      v6 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v6) = PciSkipWppTracing[0];
        if ( !PciSkipWppTracing[0] )
        {
          LOBYTE(v6) = WPP_RECORDER_SF_DDDDDdDDDDDDDDL(
                         *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
                         (unsigned __int8)v4[v5 + 24],
                         (unsigned __int8)v4[v5 + 19],
                         (unsigned __int8)v4[v5 + 17],
                         MessageGuid,
                         *(_DWORD *)(a1 + 28),
                         *(_DWORD *)(a1 + 32) & 0x1F,
                         (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
                         *(_WORD *)(a1 + 36),
                         *(_WORD *)(a1 + 38),
                         v19,
                         *(_WORD *)&v4[v5 + 12],
                         *(_WORD *)&v4[v5 + 14],
                         v4[v5 + 16],
                         *(_WORD *)&v4[v5 + 20],
                         *(_WORD *)&v4[v5 + 22]);
        }
      }
    }
    else
    {
      v6 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v6) = PciSkipWppTracing[0];
        if ( !PciSkipWppTracing[0] )
        {
          LOBYTE(v6) = WPP_RECORDER_SF_DDDDDD(
                         *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
                         *(unsigned __int16 *)(a1 + 38),
                         9u,
                         0x11u,
                         (LPGUID)&WPP_35e690ce681e351223b25eb005fd5733_Traceguids,
                         *(_DWORD *)(a1 + 28),
                         *(_DWORD *)(a1 + 32) & 0x1F,
                         (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
                         *(unsigned __int16 *)(a1 + 36),
                         *(unsigned __int16 *)(a1 + 38),
                         *(_DWORD *)(a1 + 4));
        }
      }
    }
  }
  else
  {
LABEL_7:
    LOBYTE(v6) = PciKsrNotifyMissingData(a1);
  }
  return (char)v6;
}
