/*
 * XREFs of Bulk_RetrieveNextStage
 * Callers:
 *     Bulk_MappingLoop
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Bulk_Stage_Acquire
 *     Bulk_Transfer_Complete
 *     Bulk_Transfer_CompleteCancelable
 *     Bulk_TransferData_ConfigureBuffer
 *     Bulk_TransferData_DetermineTransferMechanism
 *     Bulk_TransferData_Initialize
 *     TR_ValidateSecureTransferType
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDd
 *     WPP_RECORDER_SF_DDDq
 *     WPP_RECORDER_SF_DDDqd
 *     WPP_RECORDER_SF_DDDqq
 */

bool __fastcall Bulk_RetrieveNextStage(__int64 a1)
{
  __int16 v1; // bp
  KSPIN_LOCK *v2; // r15
  int v4; // edi
  KIRQL v5; // al
  int v6; // r8d
  _QWORD *v7; // r13
  __int64 v8; // r8
  _DWORD *v10; // rsi
  unsigned int v11; // ecx
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned __int8 *v15; // r8
  __int64 v16; // rax
  __int64 *v17; // rax
  unsigned __int8 *v18; // rax
  __int64 v19; // r8
  unsigned int v20; // r8d
  __int64 v21; // rcx
  int MessageGuid; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+28h] [rbp-50h]
  char v24[8]; // [rsp+40h] [rbp-38h]
  __int64 v25; // [rsp+80h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (KSPIN_LOCK *)(a1 + 96);
  *(_QWORD *)(a1 + 360) = 0LL;
  v25 = 0LL;
  v4 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v6 = *(_DWORD *)(a1 + 344);
  *(_BYTE *)(a1 + 104) = v5;
  if ( *(_DWORD *)(a1 + 348) == v6 )
  {
    v4 = -1073741823;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_DDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
        5u,
        0xEu,
        0x14u,
        (LPGUID)&WPP_92c598da33ef340e00f5370896d293ba_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL),
        *(_DWORD *)(a1 + 64),
        v6);
    }
    goto LABEL_21;
  }
  v7 = (_QWORD *)(a1 + 368);
  if ( (_QWORD *)*v7 == v7 )
  {
    goto LABEL_3;
  }
  v10 = *(_DWORD **)(a1 + 376);
  v11 = v10[26];
  if ( v10[28] >= v11 )
  {
    goto LABEL_3;
  }
  if ( *(_DWORD *)(a1 + 332) != 3 )
  {
    v18 = Bulk_Stage_Acquire(*(_QWORD *)(a1 + 376));
    *(_QWORD *)(a1 + 360) = v18;
    if ( v18 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDqq(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
          4u,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
          0x15u,
          MessageGuid,
          *(_BYTE *)(*(_QWORD *)(a1 + 48) + 135LL));
      }
    }
    else
    {
      v4 = -1073741823;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_DDDq(*(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL), 5u, v19, 0x16u, MessageGuid);
      }
    }
    goto LABEL_21;
  }
  if ( v10[30] == v10[29] )
  {
    Bulk_Transfer_CompleteCancelable(a1, *(_QWORD *)(a1 + 376), 0xC0001000, 1);
LABEL_3:
    KeReleaseSpinLock(v2, *(_BYTE *)(a1 + 104));
    while ( 1 )
    {
      v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01023 + 1264))(
             WdfDriverGlobals,
             *(_QWORD *)(a1 + 72),
             &v25);
      if ( v4 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v24 = v4;
          LODWORD(v23) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL);
          WPP_RECORDER_SF_DDDd(
            *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
            5u,
            v8,
            0x17u,
            (LPGUID)&WPP_92c598da33ef340e00f5370896d293ba_Traceguids,
            v23,
            *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL),
            *(_DWORD *)(a1 + 64),
            *(_QWORD *)v24);
        }
        return v4 >= 0;
      }
      v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
              WdfDriverGlobals,
              v25,
              off_1C0065090);
      Bulk_TransferData_Initialize(a1, (_QWORD *)v12, v25);
      if ( (int)TR_ValidateSecureTransferType(a1, *(_QWORD *)(v12 + 48)) < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)&v24[4] = HIDWORD(v25);
          WPP_RECORDER_SF_DDDqd(
            *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
            2u,
            *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
            0x18u,
            MessageGuid,
            *(_BYTE *)(*(_QWORD *)(a1 + 48) + 135LL));
        }
        v20 = -2147482880;
      }
      else
      {
        Bulk_TransferData_DetermineTransferMechanism(v12);
        if ( (int)Bulk_TransferData_ConfigureBuffer(v12) < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)&v24[4] = HIDWORD(v25);
            WPP_RECORDER_SF_DDDqd(
              *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
              3u,
              *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
              0x19u,
              MessageGuid,
              *(_BYTE *)(*(_QWORD *)(a1 + 48) + 135LL));
          }
          v20 = -1073737728;
        }
        else
        {
          v13 = *(_QWORD *)(v12 + 24);
          *(_DWORD *)(v12 + 64) = 1;
          v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(char)))(WdfFunctions_01023 + 3144))(
                 WdfDriverGlobals,
                 v13,
                 Bulk_WdfEvtRequestCancel);
          if ( v4 >= 0 )
          {
            v15 = Bulk_Stage_Acquire(v12);
            *(_QWORD *)(a1 + 360) = v15;
            if ( !*(_DWORD *)(a1 + 348) )
            {
              v16 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 128LL);
              if ( *(_DWORD *)(v16 + 24) > 1u )
              {
                v21 = *(unsigned int *)(*(_QWORD *)(v12 + 48) + 64LL);
                if ( (unsigned int)v21 < *(_DWORD *)(v16 + 48) )
                {
                  v1 = *(_WORD *)(*(_QWORD *)(v16 + 56) + 2 * v21);
                }
              }
              *(_WORD *)(a1 + 112) = v1;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_DDDqq(
                *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
                4u,
                (__int64)v15,
                0x1Bu,
                MessageGuid,
                *(_BYTE *)(*(_QWORD *)(a1 + 48) + 135LL));
            }
            *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc(v2);
            v17 = *(__int64 **)(a1 + 376);
            if ( (_QWORD *)*v17 != v7 )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v12 = v7;
            *(_QWORD *)(v12 + 8) = v17;
            *v17 = v12;
            *(_QWORD *)(a1 + 376) = v12;
            goto LABEL_21;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_QWORD *)v24 = *(_QWORD *)(v12 + 24);
            WPP_RECORDER_SF_DDDqd(
              *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
              3u,
              v14,
              0x1Au,
              MessageGuid,
              *(_BYTE *)(*(_QWORD *)(a1 + 48) + 135LL));
          }
          *(_DWORD *)(v12 + 64) = 3;
          v20 = -1073676288;
        }
      }
      Bulk_Transfer_Complete(a1, v12, v20);
    }
  }
  v10[28] = v11;
LABEL_21:
  KeReleaseSpinLock(v2, *(_BYTE *)(a1 + 104));
  return v4 >= 0;
}
