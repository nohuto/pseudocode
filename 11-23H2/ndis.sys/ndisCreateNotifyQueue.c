/*
 * XREFs of ?ndisCreateNotifyQueue@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAUCO_ADDRESS_FAMILY@@PEAPEAU_NDIS_AF_NOTIFY@@@Z
 * Callers:
 *     ?ndisMFinishQueuedPendingOpen@@YAXPEAX@Z
 *     NdisCmRegisterAddressFamilyEx
 * Callees:
 *     ?ndisDereferenceAfNotification@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisMDereferenceOpenLocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqD
 */

__int64 __fastcall ndisCreateNotifyQueue(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OPEN_BLOCK *a2,
        struct CO_ADDRESS_FAMILY *a3,
        struct _NDIS_AF_NOTIFY **a4)
{
  unsigned int v8; // edi
  _NDIS_AF_LIST *CallMgrAfList; // rbx
  _QWORD *Pool2; // r15
  _NDIS_OPEN_BLOCK *i; // rbx
  _QWORD *v12; // r15
  _QWORD *v13; // rax
  void *v15; // rcx
  struct _NDIS_OPEN_BLOCK *v16; // rbx

  v8 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0xCu,
      (LPGUID)&WPP_1ba601ee69d03855ff220f07563e78fc_Traceguids,
      a1,
      a2);
  }
  *a4 = 0LL;
  if ( a2 )
  {
    KeAcquireSpinLockAtDpcLevel(&a2->SpinLock);
    if ( (a2->OpenFlags & 0x18000) == 0 )
    {
      CallMgrAfList = a1->CallMgrAfList;
      while ( CallMgrAfList )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'ocDN');
        if ( !Pool2 )
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x13u,
              0xDu,
              (LPGUID)&WPP_1ba601ee69d03855ff220f07563e78fc_Traceguids);
          }
          v8 = -1073741670;
          break;
        }
        _InterlockedIncrement(&a2->PendingAfNotifications);
        ndisMReferenceOpen((__int64)a2, 0xEu);
        Pool2[5] = a1;
        Pool2[6] = a2;
        Pool2[7] = *(_QWORD *)&CallMgrAfList->AddressFamily.AddressFamily;
        *((_DWORD *)Pool2 + 16) = CallMgrAfList->AddressFamily.MinorVersion;
        *Pool2 = *a4;
        CallMgrAfList = CallMgrAfList->NextAf;
        *a4 = (struct _NDIS_AF_NOTIFY *)Pool2;
      }
    }
    KeReleaseSpinLockFromDpcLevel(&a2->SpinLock);
    if ( v8 )
    {
LABEL_30:
      v15 = *a4;
      if ( *a4 )
      {
        do
        {
          v16 = (struct _NDIS_OPEN_BLOCK *)*((_QWORD *)v15 + 6);
          *a4 = *(struct _NDIS_AF_NOTIFY **)v15;
          ExFreePoolWithTag(v15, 0);
          ndisDereferenceAfNotification(v16);
          ndisMDereferenceOpenLocked((__int64)v16, 0xEu);
          v15 = *a4;
        }
        while ( *a4 );
        goto LABEL_24;
      }
    }
  }
  else
  {
    for ( i = a1->OpenQueue; i; i = i->MiniportNextOpen )
    {
      if ( i->ProtocolHandle->CoAfRegisterNotifyHandler )
      {
        KeAcquireSpinLockAtDpcLevel(&i->SpinLock);
        if ( (i->OpenFlags & 0x18000) != 0 )
        {
          KeReleaseSpinLockFromDpcLevel(&i->SpinLock);
        }
        else
        {
          v12 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'ocDN');
          if ( !v12 )
          {
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                0x13u,
                0xEu,
                (LPGUID)&WPP_1ba601ee69d03855ff220f07563e78fc_Traceguids);
            }
            v8 = -1073741670;
            KeReleaseSpinLockFromDpcLevel(&i->SpinLock);
            goto LABEL_30;
          }
          _InterlockedIncrement(&i->PendingAfNotifications);
          ndisMReferenceOpen((__int64)i, 0xEu);
          KeReleaseSpinLockFromDpcLevel(&i->SpinLock);
          v12[5] = a1;
          v12[6] = i;
          v12[7] = *(_QWORD *)&a3->AddressFamily;
          *((_DWORD *)v12 + 16) = a3->MinorVersion;
          *v12 = *a4;
          *a4 = (struct _NDIS_AF_NOTIFY *)v12;
        }
      }
    }
  }
  v13 = *a4;
  if ( *a4 )
  {
    v13[1] = 0LL;
    v13[3] = ndisNotifyAfRegistration;
    v13[4] = v13;
  }
LABEL_24:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0xFu,
      (LPGUID)&WPP_1ba601ee69d03855ff220f07563e78fc_Traceguids,
      a1,
      a2,
      v8);
  }
  return v8;
}
