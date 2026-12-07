/*
 * XREFs of Bulk_RetrieveNextStage
 * Callers:
 *     Bulk_MappingLoop
 * Callees:
 *     _guard_dispatch_icall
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
  __int16 v1; // di
  KSPIN_LOCK *v2; // r15
  int v4; // esi
  _DWORD *v5; // r11
  unsigned int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 *v17; // rdx
  int MessageGuid; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+28h] [rbp-40h]
  char v21[8]; // [rsp+40h] [rbp-28h]
  __int64 v22; // [rsp+70h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (KSPIN_LOCK *)(a1 + 96);
  *(_QWORD *)(a1 + 368) = 0LL;
  v22 = 0LL;
  v4 = 0;
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  _m_prefetchw((const void *)(a1 + 356));
  if ( _InterlockedOr((volatile signed __int32 *)(a1 + 356), 0) == *(_DWORD *)(a1 + 352) )
  {
    v4 = -1073741823;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_DDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        5u,
        0xEu,
        0x14u,
        (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
        *(_DWORD *)(a1 + 64),
        *(_DWORD *)(a1 + 352));
    }
    goto LABEL_5;
  }
  if ( *(_QWORD *)(a1 + 376) != a1 + 376 )
  {
    v5 = *(_DWORD **)(a1 + 384);
    v6 = v5[26];
    if ( v5[28] < v6 )
    {
      if ( *(_DWORD *)(a1 + 340) != 3 )
      {
        v10 = Bulk_Stage_Acquire(*(_QWORD *)(a1 + 384));
        *(_QWORD *)(a1 + 368) = v10;
        if ( v10 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_DDDqq(
              *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
              4u,
              *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
              0x15u,
              MessageGuid,
              *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
          }
        }
        else
        {
          v4 = -1073741823;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF_DDDq(*(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL), 5u, v11, 0x16u, MessageGuid);
          }
        }
        goto LABEL_5;
      }
      if ( v5[30] != v5[29] )
      {
        v5[28] = v6;
LABEL_5:
        KeReleaseSpinLock(v2, *(_BYTE *)(a1 + 104));
        return v4 >= 0;
      }
      Bulk_Transfer_CompleteCancelable(a1, *(__int64 **)(a1 + 384), -1073737728, 1);
    }
  }
  KeReleaseSpinLock(v2, *(_BYTE *)(a1 + 104));
  while ( 1 )
  {
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01033 + 1264))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 72),
           &v22);
    if ( v4 < 0 )
    {
      break;
    }
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
           WdfDriverGlobals,
           v22,
           off_14006EF00);
    Bulk_TransferData_Initialize(a1, v8, v22);
    if ( (int)TR_ValidateSecureTransferType(a1, *(_QWORD *)(v8 + 48)) >= 0 )
    {
      Bulk_TransferData_DetermineTransferMechanism(v8);
      if ( (int)Bulk_TransferData_ConfigureBuffer(v8) >= 0 )
      {
        v12 = *(_QWORD *)(v8 + 24);
        *(_DWORD *)(v8 + 64) = 1;
        v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void (__fastcall *)(__int64)))(WdfFunctions_01033 + 3144))(
               WdfDriverGlobals,
               v12,
               Bulk_WdfEvtRequestCancel);
        if ( v4 >= 0 )
        {
          *(_QWORD *)(a1 + 368) = Bulk_Stage_Acquire(v8);
          _m_prefetchw((const void *)(a1 + 356));
          if ( !_InterlockedOr((volatile signed __int32 *)(a1 + 356), 0) )
          {
            v15 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 128LL);
            if ( *(_DWORD *)(v15 + 24) > 1u )
            {
              v16 = *(unsigned int *)(*(_QWORD *)(v8 + 48) + 64LL);
              if ( (unsigned int)v16 < *(_DWORD *)(v15 + 48) )
              {
                v1 = *(_WORD *)(*(_QWORD *)(v15 + 56) + 2 * v16);
              }
            }
            *(_WORD *)(a1 + 112) = v1;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_DDDqq(
              *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
              4u,
              v14,
              0x1Bu,
              MessageGuid,
              *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
          }
          *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc(v2);
          v17 = *(__int64 **)(a1 + 384);
          if ( *v17 != a1 + 376 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v8 = a1 + 376;
          *(_QWORD *)(v8 + 8) = v17;
          *v17 = v8;
          *(_QWORD *)(a1 + 384) = v8;
          goto LABEL_5;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_QWORD *)v21 = *(_QWORD *)(v8 + 24);
          WPP_RECORDER_SF_DDDqd(
            *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
            3u,
            v13,
            0x1Au,
            MessageGuid,
            *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
        }
        *(_DWORD *)(v8 + 64) = 3;
        v9 = 3221291008LL;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)&v21[4] = HIDWORD(v22);
          WPP_RECORDER_SF_DDDqd(
            *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
            3u,
            *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
            0x19u,
            MessageGuid,
            *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
        }
        v9 = 3221229568LL;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)&v21[4] = HIDWORD(v22);
        WPP_RECORDER_SF_DDDqd(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          2u,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          0x18u,
          MessageGuid,
          *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
      }
      v9 = 2147484416LL;
    }
    Bulk_Transfer_Complete(a1, v8, v9);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_DWORD *)v21 = v4;
    LODWORD(v20) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
    WPP_RECORDER_SF_DDDd(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      5u,
      v7,
      0x17u,
      (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
      v20,
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
      *(_DWORD *)(a1 + 64),
      *(_QWORD *)v21);
  }
  return v4 >= 0;
}
