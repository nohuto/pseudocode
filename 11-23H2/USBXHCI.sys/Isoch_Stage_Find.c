/*
 * XREFs of Isoch_Stage_Find
 * Callers:
 *     Isoch_ProcessTransferEventWithED1
 * Callees:
 *     StageQueue_ForwardScanGetNextStage
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDi
 *     WPP_RECORDER_SF_DDqDD
 */

unsigned __int8 *__fastcall Isoch_Stage_Find(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  unsigned int v3; // edi
  __int64 *v4; // rsi
  __int64 *v5; // rbx
  unsigned __int64 v9; // r9
  __int64 v10; // r10
  char v11; // cl
  unsigned __int8 *v12; // r10
  int v13; // eax
  int v14; // edx
  __int64 v15; // rax
  unsigned __int8 *NextStage; // rsi
  unsigned int v18; // eax
  __int64 v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-48h]
  char v21[8]; // [rsp+38h] [rbp-40h]
  __int64 v22; // [rsp+40h] [rbp-38h]
  __int64 v23; // [rsp+48h] [rbp-30h]

  v3 = *((unsigned __int16 *)a3 + 1);
  v4 = (__int64 *)(a1 + 384);
  v5 = *(__int64 **)(a1 + 384);
  if ( (__int64 *)(a1 + 384) == v5 )
  {
LABEL_21:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = *(_DWORD *)(a2 + 12);
      *(_DWORD *)v21 = HIDWORD(*a3);
      LODWORD(v20) = HIWORD(v18) & 0x1F;
      LODWORD(v19) = HIBYTE(v18);
      WPP_RECORDER_SF_DDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
        4u,
        0xEu,
        0x13u,
        (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
        v19,
        v20,
        *(_QWORD *)v21,
        v3);
    }
    return 0LL;
  }
  v9 = *a3;
  while ( 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LODWORD(v20) = HIWORD(*(_DWORD *)(a2 + 12)) & 0x1F;
      LODWORD(v19) = HIBYTE(*(_DWORD *)(a2 + 12));
      WPP_RECORDER_SF_DDi(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
        5u,
        (unsigned int)v19,
        0x12u,
        (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
        v19,
        v20,
        v5[3]);
      v9 = *a3;
    }
    v10 = v5[6];
    if ( *(_DWORD *)(v10 + 128) == HIDWORD(v9) )
    {
      break;
    }
    v5 = (__int64 *)*v5;
    if ( v4 == v5 )
    {
      goto LABEL_21;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_DWORD *)v21 = *(_DWORD *)(v10 + 128);
    LODWORD(v20) = HIWORD(*(_DWORD *)(a2 + 12)) & 0x1F;
    WPP_RECORDER_SF_DDDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
      5u,
      HIBYTE(*(_DWORD *)(a2 + 12)),
      0x14u,
      (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
      HIBYTE(*(_DWORD *)(a2 + 12)),
      v20,
      *(_QWORD *)v21,
      HIDWORD(*a3),
      v3);
  }
  v11 = *((_BYTE *)v5 + 130);
  v12 = (unsigned __int8 *)(v5 + 16);
  v13 = *((unsigned __int8 *)v5 + 132);
  *((_BYTE *)v5 + 133) = v13;
  *((_BYTE *)v5 + 134) = v11;
  if ( !v11
    || (v14 = v13,
        v15 = v13 * (unsigned int)*v12,
        *((_BYTE *)v5 + 134) = v11 - 1,
        NextStage = (unsigned __int8 *)v5 + v15 + 144,
        *((_BYTE *)v5 + 133) = (v14 + 1) % (unsigned int)*((unsigned __int8 *)v5 + 129),
        !NextStage) )
  {
LABEL_25:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v23) = v3;
      LODWORD(v22) = HIDWORD(*a3);
      LODWORD(v20) = HIWORD(*(_DWORD *)(a2 + 12)) & 0x1F;
      WPP_RECORDER_SF_DDqDD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
        v5[3],
        (unsigned int)v20,
        0x16u,
        (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
        HIBYTE(*(_DWORD *)(a2 + 12)),
        v20,
        v5[3],
        v22,
        v23);
    }
    return 0LL;
  }
  while ( v3 > *((_DWORD *)NextStage + 11) )
  {
    NextStage = StageQueue_ForwardScanGetNextStage(v12);
    if ( !NextStage )
    {
      goto LABEL_25;
    }
  }
  if ( !v3 || v3 > *((_DWORD *)NextStage + 12) - 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v22) = v3 + 1;
        *(_DWORD *)v21 = *((_DWORD *)NextStage + 12);
        LODWORD(v20) = HIWORD(*(_DWORD *)(a2 + 12)) & 0x1F;
        LODWORD(v19) = HIBYTE(*(_DWORD *)(a2 + 12));
        WPP_RECORDER_SF_DDDD(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
          5u,
          0xEu,
          0x15u,
          (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
          v19,
          v20,
          *(_QWORD *)v21,
          v22);
      }
    }
    *((_DWORD *)v5 + 25) = v3 + 1;
    *((_DWORD *)NextStage + 12) = v3 + 1;
  }
  return NextStage;
}
