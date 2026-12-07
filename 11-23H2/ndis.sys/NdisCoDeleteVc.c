/*
 * XREFs of NdisCoDeleteVc
 * Callers:
 *     NdisMCmDeleteVc
 * Callees:
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisSetupWmiNode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@KPEAXPEAPEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0qqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_qLLqL
 */

NDIS_STATUS __stdcall NdisCoDeleteVc(NDIS_HANDLE NdisVcHandle)
{
  __int64 v1; // r8
  __int64 v2; // r9
  KIRQL v4; // al
  _DWORD *v5; // rcx
  KIRQL v6; // r15
  NDIS_STATUS v7; // edi
  struct _NDIS_MINIPORT_BLOCK *v8; // rcx
  PVOID v9; // rsi
  NTSTATUS v10; // eax
  __int64 v11; // rcx
  int v12; // edi
  NDIS_HANDLE *v13; // rdx
  NDIS_HANDLE *v14; // rcx
  KSPIN_LOCK *v15; // rcx
  void (__fastcall *v16)(_QWORD); // rax
  NDIS_HANDLE *v17; // rdx
  NDIS_HANDLE *v18; // rcx
  __int64 v19; // rcx
  _QWORD *v20; // r8
  NDIS_HANDLE *v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  int MessageGuid; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+28h] [rbp-50h]
  PVOID WnodeEventItem; // [rsp+80h] [rbp+8h] BYREF

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLLqL(
      WPP_GLOBAL_Control->AutoLogContext,
      **((unsigned int **)NdisVcHandle + 1),
      v1,
      v2,
      MessageGuid,
      (char)NdisVcHandle);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NdisVcHandle + 2);
  v5 = (_DWORD *)*((_QWORD *)NdisVcHandle + 1);
  v6 = v4;
  if ( (*v5 & 3) != 0 )
  {
    v7 = 65539;
    goto LABEL_30;
  }
  if ( (*v5 & 4) != 0 )
  {
    v7 = -1073676286;
    goto LABEL_30;
  }
  *((_DWORD *)NdisVcHandle + 1) |= 0x80000000;
  if ( *((_DWORD *)NdisVcHandle + 22) && *((_QWORD *)NdisVcHandle + 27) )
  {
    *v5 |= 8u;
  }
  if ( *((_QWORD *)NdisVcHandle + 38) )
  {
    v8 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)NdisVcHandle + 24);
    WnodeEventItem = 0LL;
    ndisSetupWmiNode(
      v8,
      (const struct _UNICODE_STRING *)((char *)NdisVcHandle + 296),
      0,
      (__int128 *)&GUID_NDIS_NOTIFY_VC_REMOVAL,
      (struct tagWNODE_SINGLE_INSTANCE **)&WnodeEventItem);
    v9 = WnodeEventItem;
    if ( WnodeEventItem )
    {
      v10 = IoWMIWriteEvent(WnodeEventItem);
      v12 = v10;
      if ( v10 < 0 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v27) = v10;
          WPP_RECORDER_SF_L(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x12u,
            0x14u,
            (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids,
            v27);
        }
        if ( (byte_1C00F7641 & 0x10) != 0 )
        {
          McTemplateK0qqq_EtwWriteTransfer(
            v11,
            &IoWMIWriteEventFailed,
            (const GUID *)(*((_QWORD *)NdisVcHandle + 24) + 4008LL),
            v12,
            1,
            0);
        }
        ExFreePoolWithTag(v9, 0);
      }
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(*((_QWORD *)NdisVcHandle + 24) + 1344LL));
    v13 = (NDIS_HANDLE *)*((_QWORD *)NdisVcHandle + 40);
    if ( v13[1] != (char *)NdisVcHandle + 320 )
    {
      goto LABEL_35;
    }
    v14 = (NDIS_HANDLE *)*((_QWORD *)NdisVcHandle + 41);
    if ( *v14 != (char *)NdisVcHandle + 320 )
    {
      goto LABEL_35;
    }
    *v14 = v13;
    v13[1] = v14;
    --*(_WORD *)(*((_QWORD *)NdisVcHandle + 24) + 1384LL);
    ExFreePoolWithTag(*((PVOID *)NdisVcHandle + 38), 0);
    v15 = (KSPIN_LOCK *)(*((_QWORD *)NdisVcHandle + 24) + 1344LL);
    *((_QWORD *)NdisVcHandle + 38) = 0LL;
    *((_WORD *)NdisVcHandle + 149) = 0;
    *((_WORD *)NdisVcHandle + 148) = 0;
    KeReleaseSpinLockFromDpcLevel(v15);
  }
  v16 = (void (__fastcall *)(_QWORD))*((_QWORD *)NdisVcHandle + 12);
  if ( v16 )
  {
    v16(*((_QWORD *)NdisVcHandle + 13));
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(*((_QWORD *)NdisVcHandle + 10) + 232LL));
  v17 = (NDIS_HANDLE *)*((_QWORD *)NdisVcHandle + 4);
  if ( v17[1] != (char *)NdisVcHandle + 32 )
  {
    goto LABEL_35;
  }
  v18 = (NDIS_HANDLE *)*((_QWORD *)NdisVcHandle + 5);
  if ( *v18 != (char *)NdisVcHandle + 32 )
  {
    goto LABEL_35;
  }
  *v18 = v17;
  v17[1] = v18;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*((_QWORD *)NdisVcHandle + 10) + 232LL));
  v19 = *((_QWORD *)NdisVcHandle + 17);
  if ( v19 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v19 + 232));
    v20 = (_QWORD *)*((_QWORD *)NdisVcHandle + 19);
    if ( (NDIS_HANDLE)v20[1] == (char *)NdisVcHandle + 152 )
    {
      v21 = (NDIS_HANDLE *)*((_QWORD *)NdisVcHandle + 20);
      if ( *v21 == (char *)NdisVcHandle + 152 )
      {
        *v21 = v20;
        v20[1] = v21;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*((_QWORD *)NdisVcHandle + 17) + 232LL));
        goto LABEL_29;
      }
    }
LABEL_35:
    __fastfail(3u);
  }
LABEL_29:
  v7 = 0;
LABEL_30:
  KeReleaseSpinLock((PKSPIN_LOCK)NdisVcHandle + 2, v6);
  if ( !v7 )
  {
    ndisDereferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)NdisVcHandle, v22, v23, v24);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v27) = v7;
    WPP_RECORDER_SF_L(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0x15u,
      (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids,
      v27);
  }
  return v7;
}
