/*
 * XREFs of Isoch_RetrieveNextStage
 * Callers:
 *     Isoch_MappingLoop
 *     Isoch_ProcessTransferEventWithED1
 *     Isoch_WdfEvtIoQueueReadyNotification
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Feature_SecureUSBDeviceFirmwareHashCheck__private_ReportDeviceUsage
 *     Isoch_GetPacketLength
 *     Isoch_Stage_Acquire
 *     Isoch_Transfer_Complete
 *     Isoch_Transfer_CompleteCancelable
 *     Isoch_TransferData_Initialize
 *     Isoch_TransferUrb_MarkLatePackets
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDd
 *     WPP_RECORDER_SF_DDi
 *     WPP_RECORDER_SF_DDqd
 *     WPP_RECORDER_SF_DDqDDDD
 *     WPP_RECORDER_SF_DDqq
 */

_BOOL8 __fastcall Isoch_RetrieveNextStage(__int64 a1)
{
  int v2; // ebp
  KIRQL v3; // al
  bool v4; // zf
  __int64 v5; // rbx
  int v6; // r8d
  unsigned __int8 *v7; // rax
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // r15
  __int64 v12; // r12
  int v13; // ebp
  __int64 v14; // rsi
  _DWORD *v15; // r14
  __int64 v16; // r10
  signed __int64 v17; // rdx
  unsigned int v18; // r8d
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rtt
  unsigned int v21; // ebx
  unsigned int v22; // eax
  unsigned int v23; // r8d
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // edx
  unsigned int v27; // r8d
  unsigned int v28; // edx
  __int64 v29; // rax
  __int64 v30; // r10
  signed __int64 v31; // rdx
  __int64 v32; // r8
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rtt
  unsigned int v35; // ebx
  unsigned int v36; // eax
  unsigned int v37; // eax
  int v38; // edx
  __int64 v39; // r14
  __int64 v40; // rbx
  __int64 v41; // r8
  __int64 v42; // r8
  __int64 v43; // rbp
  __int64 v44; // r10
  unsigned int v45; // r9d
  signed __int64 v46; // rdx
  unsigned int v47; // r8d
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // rtt
  unsigned int v50; // ebx
  unsigned int v51; // eax
  unsigned int v52; // r8d
  unsigned int v53; // eax
  __int64 v54; // r8
  __int64 v55; // rsi
  unsigned int v56; // r13d
  unsigned int v57; // r11d
  unsigned int v58; // r14d
  int v59; // r10d
  __int64 v60; // r8
  char v61; // dl
  unsigned int v62; // r9d
  __int16 v63; // dx
  __int64 v64; // r8
  int v65; // ecx
  __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 *v70; // rax
  int MessageGuid; // [rsp+20h] [rbp-98h]
  __int64 v73; // [rsp+28h] [rbp-90h]
  __int64 v74; // [rsp+30h] [rbp-88h]
  char v75[8]; // [rsp+38h] [rbp-80h]
  char v76[8]; // [rsp+40h] [rbp-78h]
  __int64 v77; // [rsp+60h] [rbp-58h]
  unsigned int v78; // [rsp+C0h] [rbp+8h]
  unsigned int v79; // [rsp+C8h] [rbp+10h]
  __int64 v80; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v81; // [rsp+D8h] [rbp+20h] BYREF

  *(_QWORD *)(a1 + 368) = 0LL;
  v2 = -1073741823;
  v81 = 0LL;
  v80 = 0LL;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v4 = *(_DWORD *)(a1 + 376) == 5;
  *(_BYTE *)(a1 + 104) = v3;
  if ( v4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_DDD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
        5u,
        0xEu,
        0x34u,
        (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL),
        5);
    }
    goto LABEL_5;
  }
  if ( *(_QWORD *)(a1 + 384) != a1 + 384 )
  {
    v4 = *(_DWORD *)(a1 + 336) == 3;
    v5 = *(_QWORD *)(a1 + 392);
    v81 = v5;
    if ( v4 )
    {
      if ( *(_DWORD *)(v5 + 112) != *(_DWORD *)(v5 + 116) )
      {
        *(_DWORD *)(v5 + 108) = *(_DWORD *)(v5 + 96) - *(_DWORD *)(v5 + 104);
        goto LABEL_5;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DD(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
          2u,
          0xEu,
          0x35u,
          (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL));
      }
      Isoch_Transfer_CompleteCancelable(a1, v5, -1, 0xC0001000, 0, 0);
    }
    else if ( (unsigned int)(*(_DWORD *)(v5 + 104) + *(_DWORD *)(v5 + 108)) < *(_DWORD *)(v5 + 96) )
    {
      Isoch_TransferUrb_MarkLatePackets(a1, v5);
      v6 = *(_DWORD *)(v5 + 96);
      if ( *(_DWORD *)(*(_QWORD *)(v5 + 48) + 12LL * (unsigned int)(v6 - 1) + 148) != -1073414144 )
      {
        v7 = Isoch_Stage_Acquire(v5);
        *(_QWORD *)(a1 + 368) = v7;
        if ( v7 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_DDqq(
              *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
              4u,
              *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
              0x37u,
              (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
              *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL),
              *(_QWORD *)(v5 + 24),
              v7);
          }
          v2 = 0;
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_DDi(
            *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
            5u,
            v8,
            0x38u,
            (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
            *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL),
            *(_QWORD *)(v5 + 24));
        }
LABEL_5:
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
        return v2 >= 0;
      }
      if ( *(_DWORD *)(v5 + 112) != *(_DWORD *)(v5 + 116) )
      {
        *(_DWORD *)(v5 + 108) = v6 - *(_DWORD *)(v5 + 104);
        goto LABEL_5;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_DD(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
          5u,
          0xEu,
          0x36u,
          (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL));
      }
      Isoch_Transfer_CompleteCancelable(a1, v5, 0, 0, 1, 1);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01023 + 1264))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 72),
         &v80);
  if ( v2 >= 0 )
  {
    while ( 1 )
    {
      v9 = Isoch_TransferData_Initialize(a1, v80, &v81);
      if ( v9 < 0 )
      {
        v11 = a1 + 56;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v76 = v9;
          LODWORD(v74) = *(_DWORD *)(*(_QWORD *)v11 + 144LL);
          LODWORD(v73) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL);
          WPP_RECORDER_SF_DDqd(
            *(PVOID *)(*(_QWORD *)v11 + 80LL),
            2u,
            *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
            0x3Bu,
            (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
            v73,
            v74,
            v80,
            *(_QWORD *)v76);
        }
        Isoch_Transfer_Complete(a1, v81, -1, 3221229568LL, 0);
        v12 = a1 + 48;
        goto LABEL_127;
      }
      v13 = 0;
      v14 = *(_QWORD *)(v81 + 48);
      if ( *(_WORD *)(v14 + 2) == 10 )
      {
LABEL_37:
        v15 = (_DWORD *)(v14 + 36);
      }
      else
      {
        switch ( *(_WORD *)(v14 + 2) )
        {
          case '9':
          case ':':
            v15 = (_DWORD *)(v14 + 52);
            break;
          default:
            goto LABEL_37;
        }
      }
      if ( (*(_DWORD *)(v14 + 32) & 4) == 0 )
      {
        break;
      }
      v16 = *(_QWORD *)(a1 + 40);
      v17 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v16 + 444)) / 10000;
      v18 = ((unsigned int)(**(_DWORD **)(*(_QWORD *)(v16 + 88) + 40LL) + 1) >> 3) & 0x7FF;
      _m_prefetchw((const void *)(v16 + 432));
      v19 = *(_QWORD *)(v16 + 432);
      do
      {
        v20 = v19;
        v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 432), v19, v19);
      }
      while ( v20 != v19 );
      v21 = v18 | (v17 + ((_DWORD)v19 << 11) - (v19 >> 21)) & 0xFFFFF800;
      v22 = ((_WORD)v17 + ((_WORD)v19 << 11) - (unsigned __int16)(v19 >> 21)) & 0x7FF;
      if ( v22 >= v18 )
      {
        if ( v22 - v18 > 0x400 )
        {
          v21 += 2048;
        }
      }
      else
      {
        v23 = v18 - v22;
        v24 = v21 - 2048;
        if ( v23 <= 0x400 )
        {
          v24 = v21;
        }
        v21 = v24;
      }
      _InterlockedExchange64(
        (volatile __int64 *)(v16 + 432),
        ((unsigned __int64)v21 >> 11) | ((v17 - (v21 & 0x7FF)) << 21));
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v73) = v21;
        WPP_RECORDER_SF_D(
          *(PVOID *)(v16 + 72),
          5u,
          4u,
          0xB1u,
          (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
          v73);
      }
      if ( *(_BYTE *)(a1 + 334) )
      {
        goto LABEL_51;
      }
      v26 = *(_DWORD *)(a1 + 360);
      v27 = 1024;
      *(_DWORD *)(v14 + 128) = v26;
      if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 48) + 20LL) - 2) > 1 )
      {
        v27 = 255;
      }
      if ( v21 > v26 && v21 - v26 > v27 )
      {
LABEL_51:
        v25 = v21 + 5;
        *(_BYTE *)(a1 + 333) = 1;
        *(_DWORD *)(v14 + 128) = v21 + 5;
LABEL_58:
        *(_DWORD *)(a1 + 360) = v25;
      }
      v28 = 0;
      *(_DWORD *)(a1 + 360) += (unsigned int)(*(_DWORD *)(a1 + 356) + *(_DWORD *)(v14 + 132) - 1)
                             / *(_DWORD *)(a1 + 356);
      *v15 = 0;
      v4 = *(_DWORD *)(v14 + 132) == 0;
      *(_DWORD *)(v14 + 136) = 0;
      if ( !v4 )
      {
        do
        {
          v29 = v28++;
          *(_DWORD *)(v14 + 12 * v29 + 148) = -1;
        }
        while ( v28 < *(_DWORD *)(v14 + 132) );
      }
      v30 = *(_QWORD *)(a1 + 40);
      v31 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v30 + 444)) / 10000;
      v32 = ((unsigned int)(**(_DWORD **)(*(_QWORD *)(v30 + 88) + 40LL) + 2) >> 3) & 0x7FF;
      _m_prefetchw((const void *)(v30 + 432));
      v33 = *(_QWORD *)(v30 + 432);
      do
      {
        v34 = v33;
        v33 = _InterlockedCompareExchange64((volatile signed __int64 *)(v30 + 432), v33, v33);
      }
      while ( v34 != v33 );
      v35 = v32 | (v31 + ((_DWORD)v33 << 11) - (v33 >> 21)) & 0xFFFFF800;
      v36 = ((_WORD)v31 + ((_WORD)v33 << 11) - (unsigned __int16)(v33 >> 21)) & 0x7FF;
      if ( v36 >= (unsigned int)v32 )
      {
        if ( v36 - (unsigned int)v32 > 0x400 )
        {
          v35 += 2048;
        }
      }
      else
      {
        v32 = (unsigned int)v32 - v36;
        v37 = v35 - 2048;
        if ( (unsigned int)v32 <= 0x400 )
        {
          v37 = v35;
        }
        v35 = v37;
      }
      _InterlockedExchange64(
        (volatile __int64 *)(v30 + 432),
        ((unsigned __int64)v35 >> 11) | ((v31 - (v35 & 0x7FF)) << 21));
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v73) = v35;
        WPP_RECORDER_SF_D(
          *(PVOID *)(v30 + 72),
          5u,
          4u,
          0xB1u,
          (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
          v73);
      }
      v38 = *(_DWORD *)(v14 + 128) - v35;
      if ( v38 <= 0 )
      {
        v38 = v35 - *(_DWORD *)(v14 + 128);
      }
      if ( v38 <= 1024 )
      {
        *(_BYTE *)(a1 + 334) = 0;
      }
      else
      {
        v13 = -1073741823;
      }
      v11 = a1 + 56;
      v39 = v81;
      v12 = a1 + 48;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDqDDDD(
          *(PVOID *)(*(_QWORD *)v11 + 80LL),
          *(unsigned __int8 *)(*(_QWORD *)v12 + 135LL),
          v32,
          v10,
          MessageGuid,
          *(_BYTE *)(*(_QWORD *)v12 + 135LL),
          *(_DWORD *)(*(_QWORD *)v11 + 144LL),
          *(_QWORD *)(v81 + 24));
      }
      if ( v13 >= 0 )
      {
        v40 = *(_QWORD *)(v39 + 48);
        if ( *(_WORD *)(v40 + 2) != 10 )
        {
          switch ( *(_WORD *)(v40 + 2) )
          {
            case '9':
            case ':':
              if ( !*(_BYTE *)(a1 + 280) )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v74) = *(_DWORD *)(*(_QWORD *)v11 + 144LL);
                  LODWORD(v73) = *(unsigned __int8 *)(*(_QWORD *)v12 + 135LL);
                  WPP_RECORDER_SF_DDi(
                    *(PVOID *)(*(_QWORD *)v11 + 80LL),
                    2u,
                    v32,
                    0x1Eu,
                    (LPGUID)&WPP_9ff532af533633cb75752ac9b9d63831_Traceguids,
                    v73,
                    v74,
                    *(_QWORD *)(v39 + 48));
                }
                v41 = 3221225485LL;
LABEL_93:
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v76 = v41;
                  LODWORD(v74) = *(_DWORD *)(*(_QWORD *)v11 + 144LL);
                  LODWORD(v73) = *(unsigned __int8 *)(*(_QWORD *)v12 + 135LL);
                  WPP_RECORDER_SF_DDqd(
                    *(PVOID *)(*(_QWORD *)v11 + 80LL),
                    2u,
                    v41,
                    0x3Du,
                    (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
                    v73,
                    v74,
                    v80,
                    *(_QWORD *)v76);
                }
                Isoch_Transfer_Complete(a1, v39, -1, 2147484416LL, 0);
                goto LABEL_127;
              }
              if ( !*(_BYTE *)(*(_QWORD *)v12 + 672LL) )
              {
                Feature_SecureUSBDeviceFirmwareHashCheck__private_ReportDeviceUsage();
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v74) = *(_DWORD *)(*(_QWORD *)v11 + 144LL);
                  LODWORD(v73) = *(unsigned __int8 *)(*(_QWORD *)v12 + 135LL);
                  WPP_RECORDER_SF_DDi(
                    *(PVOID *)(*(_QWORD *)v11 + 80LL),
                    2u,
                    v42,
                    0x1Fu,
                    (LPGUID)&WPP_9ff532af533633cb75752ac9b9d63831_Traceguids,
                    v73,
                    v74,
                    v40);
                }
                v41 = 3221225506LL;
                goto LABEL_93;
              }
              break;
            default:
              break;
          }
        }
        v43 = (unsigned int)(*(_DWORD *)(v39 + 104) + *(_DWORD *)(v39 + 108));
        v44 = *(_QWORD *)(a1 + 40);
        v77 = *(_QWORD *)(v39 + 48);
        v45 = *(_DWORD *)(v40 + 128) + (unsigned int)(v43 + *(_DWORD *)(a1 + 356) - 1) / *(_DWORD *)(a1 + 356);
        v78 = v45;
        v46 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v44 + 444)) / 10000;
        v47 = ((unsigned int)(**(_DWORD **)(*(_QWORD *)(v44 + 88) + 40LL) + 2) >> 3) & 0x7FF;
        _m_prefetchw((const void *)(v44 + 432));
        v48 = *(_QWORD *)(v44 + 432);
        do
        {
          v49 = v48;
          v48 = _InterlockedCompareExchange64((volatile signed __int64 *)(v44 + 432), v48, v48);
        }
        while ( v49 != v48 );
        v50 = v47 | (v46 + ((_DWORD)v48 << 11) - (v48 >> 21)) & 0xFFFFF800;
        v51 = ((_WORD)v46 + ((_WORD)v48 << 11) - (unsigned __int16)(v48 >> 21)) & 0x7FF;
        if ( v51 >= v47 )
        {
          if ( v51 - v47 > 0x400 )
          {
            v50 += 2048;
          }
        }
        else
        {
          v52 = v47 - v51;
          v53 = v50 - 2048;
          if ( v52 <= 0x400 )
          {
            v53 = v50;
          }
          v50 = v53;
        }
        _InterlockedExchange64(
          (volatile __int64 *)(v44 + 432),
          ((unsigned __int64)v50 >> 11) | ((v46 - (v50 & 0x7FF)) << 21));
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(v73) = v50;
          WPP_RECORDER_SF_D(
            *(PVOID *)(v44 + 72),
            5u,
            4u,
            0xB1u,
            (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
            v73);
          v45 = v78;
        }
        v54 = *(unsigned int *)(a1 + 356);
        v55 = v81;
        v79 = ((int)v54 + *(_DWORD *)(v81 + 96) - (int)v43 - 1) / (unsigned int)v54;
        v56 = v79;
        if ( v79 )
        {
          v57 = 0;
          v58 = v45 - v50;
          do
          {
            if ( v45 + v57 > v50 && v58 + v57 < 0x7FFFFFFF )
            {
              break;
            }
            if ( (_DWORD)v54 )
            {
              do
              {
                *(_DWORD *)(v77 + 12 * v43 + 148) = -1073414144;
                *(_DWORD *)(v55 + 92) += Isoch_GetPacketLength(v55, v43);
                v43 = (unsigned int)(v43 + 1);
                ++*(_DWORD *)(v55 + 108);
                v54 = *(unsigned int *)(a1 + 356);
              }
              while ( v59 + 1 < (unsigned int)v54 );
              v56 = v79;
              v45 = v78;
            }
            ++v57;
          }
          while ( v57 < v56 );
        }
        if ( *(_DWORD *)(*(_QWORD *)(v55 + 48) + 12LL * (unsigned int)(*(_DWORD *)(v55 + 96) - 1) + 148) == -1073414144 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v74) = *(_DWORD *)(*(_QWORD *)v11 + 144LL);
            LODWORD(v73) = *(unsigned __int8 *)(*(_QWORD *)v12 + 135LL);
            WPP_RECORDER_SF_DD(
              *(PVOID *)(*(_QWORD *)v11 + 80LL),
              4u,
              0xEu,
              0x3Eu,
              (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
              v73,
              v74);
          }
          Isoch_Transfer_Complete(a1, v55, 0, 0LL, 1);
        }
        else if ( *(_DWORD *)(v55 + 80) )
        {
          *(_DWORD *)(v55 + 64) = 1;
          v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(char)))(WdfFunctions_01023 + 3144))(
                 WdfDriverGlobals,
                 *(_QWORD *)(v55 + 24),
                 Isoch_WdfEvtRequestCancel);
          if ( v2 >= 0 )
          {
            v61 = *(_BYTE *)(v55 + 130);
            v62 = *(unsigned __int8 *)(v55 + 129);
            if ( v61 == (_BYTE)v62 )
            {
              v63 = 0;
              v64 = 0LL;
            }
            else
            {
              v65 = *(unsigned __int8 *)(v55 + 131);
              v66 = v65 * (unsigned int)*(unsigned __int8 *)(v55 + 128);
              *(_BYTE *)(v55 + 130) = v61 + 1;
              v64 = v66 + v55 + 144;
              *(_BYTE *)(v55 + 131) = (v65 + 1) % v62;
              v63 = 0;
              if ( v64 )
              {
                v67 = *(_QWORD *)(v55 + 56);
                *(_QWORD *)(v64 + 16) = v64 + 8;
                *(_QWORD *)(v64 + 8) = v64 + 8;
                *(_QWORD *)(v64 + 32) = v64 + 24;
                *(_QWORD *)(v64 + 24) = v64 + 24;
                *(_QWORD *)(v64 + 72) = 0LL;
                *(_QWORD *)v64 = v55;
                *(_DWORD *)(v64 + 40) = -2;
                *(_DWORD *)(v64 + 44) = -2;
                *(_QWORD *)(v64 + 48) = 1LL;
                *(_BYTE *)(v64 + 56) = 0;
                *(_QWORD *)(v64 + 64) = 0LL;
                *(_QWORD *)(v64 + 80) = *(_QWORD *)(v67 + 176);
                *(_DWORD *)(v64 + 88) = *(_DWORD *)(v67 + 192);
                *(_QWORD *)(v64 + 96) = *(_QWORD *)(v67 + 176);
                *(_DWORD *)(v64 + 104) = *(_DWORD *)(v67 + 192);
                *(_QWORD *)(v64 + 112) = *(_QWORD *)(v67 + 176);
                *(_DWORD *)(v64 + 120) = *(_DWORD *)(v67 + 192);
                *(_DWORD *)(v64 + 160) = 0;
                if ( *(_BYTE *)(v67 + 280) )
                {
                  *(_QWORD *)(v64 + 184) = 0LL;
                  *(_DWORD *)(v64 + 168) = 1;
                  *(_QWORD *)(v64 + 72) = v64 + 168;
                  *(_DWORD *)(v64 + 192) = 0;
                }
                *(_OWORD *)(v64 + 128) = 0LL;
                *(_OWORD *)(v64 + 144) = 0LL;
              }
            }
            v4 = *(_DWORD *)(a1 + 376) == 0;
            *(_QWORD *)(a1 + 368) = v64;
            if ( v4 )
            {
              v68 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 128LL);
              if ( *(_DWORD *)(v68 + 24) > 1u )
              {
                v69 = *(unsigned int *)(*(_QWORD *)(v55 + 48) + 64LL);
                if ( (unsigned int)v69 < *(_DWORD *)(v68 + 48) )
                {
                  v63 = *(_WORD *)(*(_QWORD *)(v68 + 56) + 2 * v69);
                }
              }
              *(_WORD *)(a1 + 112) = v63;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v74) = *(_DWORD *)(*(_QWORD *)v11 + 144LL);
              LODWORD(v73) = *(unsigned __int8 *)(*(_QWORD *)v12 + 135LL);
              WPP_RECORDER_SF_DDqq(
                *(PVOID *)(*(_QWORD *)v11 + 80LL),
                4u,
                v64,
                0x41u,
                (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
                v73,
                v74,
                *(_QWORD *)(v55 + 24),
                v64);
            }
            *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
            v70 = *(__int64 **)(a1 + 392);
            if ( *v70 != a1 + 384 )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v55 = a1 + 384;
            *(_QWORD *)(v55 + 8) = v70;
            *v70 = v55;
            *(_QWORD *)(a1 + 392) = v55;
            goto LABEL_5;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v76 = v2;
            LODWORD(v74) = *(_DWORD *)(*(_QWORD *)v11 + 144LL);
            LODWORD(v73) = *(unsigned __int8 *)(*(_QWORD *)v12 + 135LL);
            WPP_RECORDER_SF_DDqd(
              *(PVOID *)(*(_QWORD *)v11 + 80LL),
              4u,
              v60,
              0x40u,
              (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
              v73,
              v74,
              *(_QWORD *)(v55 + 24),
              *(_QWORD *)v76);
          }
          *(_DWORD *)(v55 + 64) = 3;
          Isoch_Transfer_Complete(a1, v55, -1, 3221291008LL, 0);
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v74) = *(_DWORD *)(*(_QWORD *)v11 + 144LL);
            LODWORD(v73) = *(unsigned __int8 *)(*(_QWORD *)v12 + 135LL);
            WPP_RECORDER_SF_DDi(
              *(PVOID *)(*(_QWORD *)v11 + 80LL),
              4u,
              v54,
              0x3Fu,
              (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
              v73,
              v74,
              v80);
          }
          Isoch_Transfer_Complete(a1, v55, -1, 0xFFFFFFFFLL, 1);
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v76 = v13;
          LODWORD(v74) = *(_DWORD *)(*(_QWORD *)v11 + 144LL);
          LODWORD(v73) = *(unsigned __int8 *)(*(_QWORD *)v12 + 135LL);
          WPP_RECORDER_SF_DDqd(
            *(PVOID *)(*(_QWORD *)v11 + 80LL),
            2u,
            *(unsigned __int8 *)(*(_QWORD *)v12 + 135LL),
            0x3Cu,
            (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
            v73,
            v74,
            v80,
            *(_QWORD *)v76);
        }
        Isoch_Transfer_Complete(a1, v39, -1073414144, 3221228032LL, 0);
      }
LABEL_127:
      v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01023 + 1264))(
             WdfDriverGlobals,
             *(_QWORD *)(a1 + 72),
             &v80);
      if ( v2 < 0 )
      {
        goto LABEL_146;
      }
    }
    v25 = *(_DWORD *)(v14 + 128);
    goto LABEL_58;
  }
  v11 = a1 + 56;
  v12 = a1 + 48;
LABEL_146:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_DWORD *)v75 = v2;
    LODWORD(v74) = *(_DWORD *)(*(_QWORD *)v11 + 144LL);
    LODWORD(v73) = *(unsigned __int8 *)(*(_QWORD *)v12 + 135LL);
    WPP_RECORDER_SF_DDd(
      *(PVOID *)(*(_QWORD *)v11 + 80LL),
      5u,
      0xEu,
      0x39u,
      (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
      v73,
      v74,
      *(_QWORD *)v75);
  }
  if ( !*(_DWORD *)(a1 + 376) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v74) = *(_DWORD *)(*(_QWORD *)v11 + 144LL);
    LODWORD(v73) = *(unsigned __int8 *)(*(_QWORD *)v12 + 135LL);
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)v11 + 80LL),
      3u,
      0xEu,
      0x3Au,
      (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
      v73,
      v74);
  }
  return v2 >= 0;
}
