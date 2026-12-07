/*
 * XREFs of Bulk_FindStage
 * Callers:
 *     Bulk_ProcessStreamOnEndpointStopOrHalt
 *     Bulk_ProcessTransferEventWithED0
 *     Bulk_ProcessTransferEventWithED1
 * Callees:
 *     StageQueue_ForwardScanGetNextStage
 *     TR_DoesSegmentContainDequeuePointer
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDqq
 */

char __fastcall Bulk_FindStage(__int64 a1, signed __int64 a2, __int64 *a3, _DWORD *a4)
{
  char v5; // di
  int v7; // r13d
  unsigned __int8 *v8; // rbp
  __int64 v9; // rcx
  __int64 *i; // r14
  unsigned __int8 *NextStage; // rax
  int v12; // edx
  _QWORD **v13; // rax
  _QWORD *v14; // r15
  __int64 v15; // r8
  int MessageGuid; // [rsp+20h] [rbp-68h]

  v5 = 0;
  v7 = 0;
  v8 = 0LL;
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 176) + 24LL) + 16LL * *(unsigned int *)(a1 + 192);
  if ( a2 )
  {
    if ( a2 == v9 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDD(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
          4u,
          0xEu,
          0x31u,
          (LPGUID)&WPP_92c598da33ef340e00f5370896d293ba_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL),
          *(_DWORD *)(a1 + 64));
      }
      v7 = *(_DWORD *)(a1 + 348);
LABEL_13:
      v5 = 1;
    }
    else
    {
      for ( i = *(__int64 **)(a1 + 368); (__int64 *)(a1 + 368) != i; i = (__int64 *)*i )
      {
        *((_BYTE *)i + 133) = *((_BYTE *)i + 132);
        *((_BYTE *)i + 134) = *((_BYTE *)i + 130);
        while ( 2 )
        {
          NextStage = StageQueue_ForwardScanGetNextStage((unsigned __int8 *)i + 128);
          v8 = NextStage;
          if ( NextStage )
          {
            v12 = *((_DWORD *)NextStage + 26);
            v13 = (_QWORD **)(NextStage + 24);
            v14 = *v13;
            while ( v13 != v14 )
            {
              if ( TR_DoesSegmentContainDequeuePointer((__int64)v14, v12, 0xFFFFFFFF, a2) )
              {
                goto LABEL_10;
              }
              v14 = (_QWORD *)*v14;
              v13 = (_QWORD **)(v8 + 24);
              v12 = 0;
            }
            if ( !TR_DoesSegmentContainDequeuePointer(*((_QWORD *)v8 + 14), v12, *((_DWORD *)v8 + 30), a2) )
            {
              ++v7;
              continue;
            }
LABEL_10:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              WPP_RECORDER_SF_DDDqq(
                *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
                5u,
                v15,
                0x32u,
                MessageGuid,
                *(_BYTE *)(*(_QWORD *)(a1 + 48) + 135LL));
            }
            goto LABEL_13;
          }
          break;
        }
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
      4u,
      0xEu,
      0x30u,
      (LPGUID)&WPP_92c598da33ef340e00f5370896d293ba_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL),
      *(_DWORD *)(a1 + 64));
  }
  *a3 = (unsigned __int64)v8 & -(__int64)(v5 != 0);
  *a4 = v5 != 0 ? v7 : 0;
  return v5;
}
