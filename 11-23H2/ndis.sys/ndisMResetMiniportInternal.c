/*
 * XREFs of ?ndisMResetMiniportInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_RESET_REASON@@@Z
 * Callers:
 *     ?ndisQueuedCheckForHang@@YAXPEAX@Z
 *     ndisQueuedResetMiniport
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisMSwapOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisWdfSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 *     ?ndisWdmSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0jqxq_EtwWriteTransfer
 *     McTemplateK0jqxzqq_EtwWriteTransfer
 *     memset
 *     NdisMIndicateStatusEx
 *     ndisMInvokeReset
 *     NdisMResetComplete
 *     NdisMSleep
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qd
 */

void __fastcall ndisMResetMiniportInternal(__int64 a1, int a2)
{
  __int64 v4; // rdx
  bool v5; // zf
  KSPIN_LOCK *v6; // rcx
  KIRQL v7; // dl
  __int64 v8; // rcx
  NDIS_STATUS v9; // edi
  KIRQL v10; // si
  KIRQL v11; // dl
  char v12[8]; // [rsp+30h] [rbp-79h]
  KIRQL NewIrql; // [rsp+50h] [rbp-59h] BYREF
  BOOLEAN AddressingReset[15]; // [rsp+51h] [rbp-58h] BYREF
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+60h] [rbp-49h] BYREF

  NewIrql = 0;
  AddressingReset[0] = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0xDu,
      (LPGUID)&WPP_5c8f887eaf433a39d6a8a30c25163583_Traceguids,
      a1,
      a2);
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)a1, &NewIrql);
  if ( (*(_DWORD *)(a1 + 120) & 0x81200000) != 0
    || (*(_DWORD *)(a1 + 124) & 0x80000) != 0
    || (unsigned int)(*(_DWORD *)(a1 + 3880) - 2) <= 2 )
  {
    v11 = NewIrql;
    *(_QWORD *)(a1 + 520) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v11);
  }
  else
  {
    if ( a2 == 1 )
    {
      ++*(_WORD *)(a1 + 1784);
    }
    else if ( (unsigned int)(a2 - 2) <= 1 )
    {
      ++*(_WORD *)(a1 + 1786);
    }
    if ( (byte_1C00F7645 & 0x40) != 0 )
    {
      McTemplateK0jqxzqq_EtwWriteTransfer(
        *(unsigned __int16 *)(a1 + 1784) + (unsigned int)*(unsigned __int16 *)(a1 + 1786),
        v4,
        (const GUID *)(a1 + 4008),
        a1 + 4008,
        *(_DWORD *)(a1 + 4056),
        *(_QWORD *)(a1 + 4024),
        *(const wchar_t **)(*(_QWORD *)(a1 + 3856) + 8LL),
        a2,
        *(_WORD *)(a1 + 1784) + *(_WORD *)(a1 + 1786));
    }
    *(_DWORD *)(a1 + 120) |= 0x200000u;
    *(_QWORD *)(a1 + 392) = 0LL;
    ndisMSwapOpenHandlers((struct _NDIS_MINIPORT_BLOCK *)a1, 1u);
    *(_DWORD *)(a1 + 120) |= 0x80000u;
    while ( 1 )
    {
      v5 = *(_DWORD *)(a1 + 1824) == 0;
      v6 = (KSPIN_LOCK *)(a1 + 96);
      v7 = NewIrql;
      *(_QWORD *)(a1 + 520) = 0LL;
      if ( v5 )
      {
        break;
      }
      KeReleaseSpinLock(v6, v7);
      NdisMSleep(0x32u);
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)a1, &NewIrql);
    }
    KeReleaseSpinLock(v6, v7);
    memset(&StatusIndication, 0, sizeof(StatusIndication));
    StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
    StatusIndication.SourceHandle = (void *)a1;
    StatusIndication.StatusCode = 1073807364;
    StatusIndication.StatusBuffer = 0LL;
    StatusIndication.StatusBufferSize = 0;
    NdisMIndicateStatusEx((NDIS_HANDLE)a1, &StatusIndication);
    if ( (byte_1C00F7641 & 4) != 0 )
    {
      McTemplateK0jqxq_EtwWriteTransfer(
        v8,
        &CallMiniportReset,
        (const GUID *)(a1 + 4008),
        a1 + 4008,
        *(_DWORD *)(a1 + 4056),
        *(_QWORD *)(a1 + 4024),
        3);
    }
    if ( *(_QWORD *)(a1 + 4448) )
    {
      if ( (*(_DWORD *)(a1 + 120) & 0x80u) == 0 )
      {
        ndisWdmSetBusySync((struct _NDIS_MINIPORT_BLOCK *)a1, 0x24u, 0);
      }
      else
      {
        ndisWdfSetBusySync(a1, 0x24u, 0);
      }
    }
    if ( *(_BYTE *)(a1 + 32) < 6u )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x11u,
          0xEu,
          (LPGUID)&WPP_5c8f887eaf433a39d6a8a30c25163583_Traceguids);
      }
      v10 = KfRaiseIrql(2u);
      v9 = (*(__int64 (__fastcall **)(BOOLEAN *, _QWORD))(*(_QWORD *)(a1 + 3760) + 192LL))(
             AddressingReset,
             *(_QWORD *)(a1 + 24));
      if ( v10 != 2 )
      {
        KeLowerIrql(v10);
      }
    }
    else
    {
      v9 = ndisMInvokeReset(a1, (__int64)AddressingReset);
    }
    if ( v9 != 259 )
    {
      NdisMResetComplete((NDIS_HANDLE)a1, v9, AddressingReset[0]);
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v12 = a2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0xFu,
        (LPGUID)&WPP_5c8f887eaf433a39d6a8a30c25163583_Traceguids,
        a1,
        *(_QWORD *)v12);
    }
  }
}
