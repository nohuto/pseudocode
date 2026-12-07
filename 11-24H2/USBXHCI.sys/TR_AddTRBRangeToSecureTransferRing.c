/*
 * XREFs of TR_AddTRBRangeToSecureTransferRing
 * Callers:
 *     Bulk_Stage_MapIntoRing
 *     Control_Transfer_MapIntoRing
 *     Isoch_Stage_MapIntoRing
 * Callees:
 *     _guard_dispatch_icall
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_qiD
 */

void __fastcall TR_AddTRBRangeToSecureTransferRing(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        _OWORD *a6)
{
  int v6; // edi
  unsigned int v11; // r12d
  __int64 v12; // r13
  _QWORD *v13; // r15
  _OWORD *v14; // rax
  int v15; // r15d
  _QWORD *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // r12d
  _QWORD *i; // r15
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  int MessageGuid; // [rsp+20h] [rbp-48h]
  char v27[8]; // [rsp+28h] [rbp-40h]
  char v28[8]; // [rsp+30h] [rbp-38h]
  char v29[4]; // [rsp+38h] [rbp-30h]
  int v30; // [rsp+70h] [rbp+8h] BYREF

  v6 = 0;
  v30 = 0;
  if ( *(_BYTE *)(a1 + 288) )
  {
    v11 = 0;
    v12 = *(_QWORD *)(a1 + 312);
    if ( !a2 || (v13 = (_QWORD *)*a2, (_QWORD *)*a2 == a2) )
    {
      v13 = (_QWORD *)a3;
    }
    *(_QWORD *)(v12 + 24) = *(_QWORD *)(a1 + 296);
    *(_DWORD *)(v12 + 32) = 44;
    if ( (unk_14006FF71 & 2) != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 24LL))(a1, v12);
    }
    *(_QWORD *)(v12 + 72) = v13[3];
    v14 = a6;
    *(_DWORD *)(v12 + 80) = a4;
    *(_OWORD *)(v12 + 40) = *v14;
    *(_OWORD *)(v12 + 56) = v14[1];
    if ( a2 )
    {
      for ( i = (_QWORD *)*a2; a2 != i; a4 = 0 )
      {
        do
        {
          if ( a4 > *(_DWORD *)(a1 + 196) )
          {
            break;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_QWORD *)v28 = i[3];
            *(_QWORD *)v27 = i[2];
            WPP_RECORDER_SF_qiD(*(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL), (__int64)a2, a3, 0x19u, MessageGuid);
          }
          v22 = a4++;
          v23 = i[2] + 16 * v22;
          v24 = v11++;
          *(_OWORD *)(v12 + 16 * v24 + 88) = *(_OWORD *)v23;
          if ( v11 == *(_DWORD *)(a1 + 320) )
          {
            break;
          }
        }
        while ( (*(_DWORD *)(v23 + 12) & 0xFC00) != 0x1800 );
        i = (_QWORD *)*i;
      }
    }
    v15 = a5;
    v16 = (_QWORD *)(a3 + 24);
    while ( a4 != v15 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_QWORD *)v28 = *v16;
        *(_QWORD *)v27 = *(_QWORD *)(a3 + 16);
        WPP_RECORDER_SF_qiD(*(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL), (__int64)a2, a3, 0x1Au, MessageGuid);
      }
      v17 = a4++;
      v18 = *(_QWORD *)(a3 + 16) + 16 * v17;
      v19 = v11++;
      *(_OWORD *)(v12 + 16 * v19 + 88) = *(_OWORD *)v18;
      if ( v11 == *(_DWORD *)(a1 + 320) )
      {
        if ( a4 != v15 )
        {
          Debug_FreAssertMsg(
            "BUGBUG: Current TRB Index does not match expected value",
            0LL,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
            2319LL);
          return;
        }
        break;
      }
      if ( (*(_DWORD *)(v18 + 12) & 0xFC00) == 0x1800 )
      {
        if ( *(_QWORD *)v18 != *v16 )
        {
          Debug_FreAssertMsg(
            "BUGBUG: Link TRB in last segment does not point back to itself",
            0LL,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
            2300LL);
          return;
        }
        a4 = 0;
      }
      else
      {
        v16 = (_QWORD *)(a3 + 24);
      }
    }
    *(_DWORD *)(v12 + 84) = v11;
    v20 = 16 * v11;
    if ( v20 + 88 >= v20 )
    {
      v6 = v20 + 88;
    }
    if ( (int)SecureChannel_SendRequestSynchronously(
                *(_QWORD *)(*(_QWORD *)(a1 + 40) + 112LL),
                (GUID *)v12,
                v6,
                (__int64)&v30,
                4) >= 0
      && v30 < 0
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v25 = *(_QWORD *)(a1 + 56);
      *(_DWORD *)v29 = v30;
      *(_DWORD *)v28 = *(_DWORD *)(v25 + 160);
      *(_DWORD *)v27 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(v25 + 88),
        2u,
        0xEu,
        0x1Bu,
        (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
        *(_QWORD *)v27,
        *(_QWORD *)v28,
        *(_DWORD *)v29);
    }
  }
}
