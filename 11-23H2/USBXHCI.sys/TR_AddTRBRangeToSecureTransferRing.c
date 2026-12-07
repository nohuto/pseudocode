/*
 * XREFs of TR_AddTRBRangeToSecureTransferRing
 * Callers:
 *     Bulk_Stage_MapIntoRing
 *     Control_Transfer_MapIntoRing
 *     Isoch_Stage_MapIntoRing
 * Callees:
 *     _guard_dispatch_icall_nop
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_DDd
 *     WPP_RECORDER_SF_qiD
 *     WPP_RECORDER_SF_sds
 */

void __fastcall TR_AddTRBRangeToSecureTransferRing(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, int a5, _OWORD *a6)
{
  int v6; // edi
  unsigned int v7; // esi
  __int64 v11; // rdx
  __int64 v12; // r15
  _QWORD *v13; // r13
  _QWORD *i; // r12
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // edx
  __int64 v22; // rcx
  int MessageGuid; // [rsp+20h] [rbp-58h]
  char v24[8]; // [rsp+28h] [rbp-50h]
  char v25[8]; // [rsp+30h] [rbp-48h]
  int v26; // [rsp+38h] [rbp-40h]
  char v27[4]; // [rsp+40h] [rbp-38h] BYREF
  int v28; // [rsp+80h] [rbp+8h]

  v6 = 0;
  v7 = a4;
  *(_DWORD *)v27 = 0;
  if ( *(_BYTE *)(a1 + 280) )
  {
    v11 = 0LL;
    v12 = *(_QWORD *)(a1 + 304);
    v28 = 0;
    if ( !a2 || (v13 = (_QWORD *)*a2, (_QWORD *)*a2 == a2) )
    {
      v13 = (_QWORD *)a3;
    }
    *(_QWORD *)(v12 + 24) = *(_QWORD *)(a1 + 288);
    *(_DWORD *)(v12 + 32) = 44;
    if ( (unk_1C0066971 & 2) != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 24LL))(a1, v12);
      v11 = 0LL;
    }
    *(_QWORD *)(v12 + 72) = v13[3];
    *(_DWORD *)(v12 + 80) = v7;
    *(_OWORD *)(v12 + 40) = *a6;
    *(_OWORD *)(v12 + 56) = a6[1];
    if ( a2 )
    {
      for ( i = (_QWORD *)*a2; a2 != i; v7 = 0 )
      {
        if ( v7 <= *(_DWORD *)(a1 + 196) )
        {
          do
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              *(_QWORD *)v25 = i[3];
              *(_QWORD *)v24 = i[2];
              WPP_RECORDER_SF_qiD(*(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL), v11, a3, 0x19u, MessageGuid);
              LODWORD(v11) = v28;
            }
            v15 = v7++;
            v16 = i[2] + 16 * v15;
            v17 = (unsigned int)v11;
            v11 = (unsigned int)(v11 + 1);
            v28 = v11;
            *(_OWORD *)(v12 + 16 * v17 + 88) = *(_OWORD *)v16;
          }
          while ( (_DWORD)v11 != *(_DWORD *)(a1 + 312)
               && (*(_DWORD *)(v16 + 12) & 0xFC00) != 0x1800
               && v7 <= *(_DWORD *)(a1 + 196) );
        }
        i = (_QWORD *)*i;
      }
    }
    if ( v7 == a5 )
    {
LABEL_26:
      *(_DWORD *)(v12 + 84) = v11;
      v21 = 16 * v11;
      if ( v21 + 88 >= v21 )
      {
        v6 = v21 + 88;
      }
      if ( (int)SecureChannel_SendRequestSynchronously(
                  *(_QWORD *)(*(_QWORD *)(a1 + 40) + 112LL),
                  (GUID *)v12,
                  v6,
                  (__int64)v27,
                  4) >= 0
        && *(int *)v27 < 0
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = *(_QWORD *)(a1 + 56);
        v26 = *(_DWORD *)v27;
        *(_DWORD *)v25 = *(_DWORD *)(v22 + 144);
        *(_DWORD *)v24 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL);
        WPP_RECORDER_SF_DDd(
          *(PVOID *)(v22 + 80),
          2u,
          0xEu,
          0x1Bu,
          (LPGUID)&WPP_9ff532af533633cb75752ac9b9d63831_Traceguids,
          *(_QWORD *)v24,
          *(_QWORD *)v25,
          v26);
      }
    }
    else
    {
      while ( 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_QWORD *)v25 = *(_QWORD *)(a3 + 24);
          *(_QWORD *)v24 = *(_QWORD *)(a3 + 16);
          WPP_RECORDER_SF_qiD(*(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL), v11, a3, 0x1Au, MessageGuid);
          LODWORD(v11) = v28;
        }
        v18 = v7++;
        v19 = *(_QWORD *)(a3 + 16) + 16 * v18;
        v20 = (unsigned int)v11;
        v11 = (unsigned int)(v11 + 1);
        v28 = v11;
        *(_OWORD *)(v12 + 16 * v20 + 88) = *(_OWORD *)v19;
        if ( (_DWORD)v11 == *(_DWORD *)(a1 + 312) )
        {
          break;
        }
        if ( (*(_DWORD *)(v19 + 12) & 0xFC00) == 0x1800 )
        {
          if ( *(_QWORD *)v19 != *(_QWORD *)(a3 + 24) )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_sds(
                WPP_GLOBAL_Control->AutoLogContext,
                v11,
                a3,
                a4,
                MessageGuid,
                "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
                228,
                "BUGBUG: Link TRB in last segment does not point back to itself");
            }
            goto LABEL_38;
          }
          v7 = 0;
        }
        if ( v7 == a5 )
        {
          goto LABEL_26;
        }
      }
      if ( v7 == a5 )
      {
        goto LABEL_26;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          v11,
          a3,
          a4,
          MessageGuid,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
          247,
          "BUGBUG: Current TRB Index does not match expected value");
      }
LABEL_38:
      if ( !KdRefreshDebuggerNotPresent() )
      {
        __debugbreak();
      }
    }
  }
}
