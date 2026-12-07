/*
 * XREFs of ndisIfDeleteCompartment
 * Callers:
 *     ?ndisIfDereferenceCompartmentForUser@@YAJPEAX@Z
 *     ?ndisNsiSetAllCompartment@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 * Callees:
 *     ?COMPARTMENTBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@@Z
 *     ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 *     ?ndisNsiNotifyClientCompartmentChange@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@W4_NSI_NOTIFICATION@@@Z
 *     ?ndisWaitForEvent@@YAXPEAU_KEVENT@@@Z
 *     __security_check_cookie
 *     Feature_Servicing_CompartmentNotificationRaceCondition__private_IsEnabledDeviceUsage
 *     memset
 *     NdisIfDeregisterInterface
 *     NdisIfFreeNetLuidIndex
 *     ndisNsiScheduleCompartmentBlockChangeNotification
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_l
 *     WPP_RECORDER_SF_Ll
 */

__int64 __fastcall ndisIfDeleteCompartment(unsigned int a1)
{
  int v2; // ebx
  char v3; // di
  KIRQL v4; // r14
  struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlock; // rax
  __int64 v6; // rdx
  __int64 v7; // rsi
  int v8; // ecx
  _QWORD *v9; // rcx
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  NET_IFTYPE v17; // bx
  __int64 v18; // rdi
  NDIS_STATUS v19; // eax
  KIRQL v20; // di
  __int64 v21; // r8
  _QWORD *v22; // rdx
  void **v23; // r14
  PVOID *v24; // rdi
  PVOID v25; // rcx
  void **v26; // rax
  KIRQL v27; // al
  int MessageGuid; // [rsp+28h] [rbp-E0h]
  __int64 v30; // [rsp+30h] [rbp-D8h]
  _KEVENT Event; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A8h]
  _QWORD v33[10]; // [rsp+68h] [rbp-A0h] BYREF
  _KEVENT v34; // [rsp+B8h] [rbp-50h] BYREF
  _DWORD v35[132]; // [rsp+D8h] [rbp-30h] BYREF

  v2 = 0;
  memset(v33, 0, 0x48uLL);
  memset(v35, 0, sizeof(v35));
  v3 = 0;
  v32 = 0LL;
  memset(&v34, 0, sizeof(v34));
  Event.Header.WaitListHead = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_l(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x10u,
      (LPGUID)&WPP_44cacc4423dd306c9dbb65f5b8fbc273_Traceguids,
      a1);
  }
  v4 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  CompartmentBlock = ndisIfFindCompartmentBlock(a1);
  v7 = (__int64)CompartmentBlock;
  if ( !CompartmentBlock )
  {
    goto LABEL_4;
  }
  if ( *((_DWORD *)CompartmentBlock + 4) == 1 )
  {
    goto LABEL_28;
  }
  v8 = *((_DWORD *)CompartmentBlock + 10);
  if ( (v8 & 8) != 0 )
  {
LABEL_4:
    v2 = -1073741072;
    goto LABEL_32;
  }
  if ( (v8 & 0x11) == 1 )
  {
LABEL_28:
    v2 = -1073741811;
    goto LABEL_32;
  }
  if ( (v8 & 2) == 0 )
  {
    *((_DWORD *)CompartmentBlock + 10) = v8 | 2;
    if ( (unsigned int)Feature_Servicing_CompartmentNotificationRaceCondition__private_IsEnabledDeviceUsage() )
    {
      v3 = 1;
    }
    else
    {
      ndisNsiScheduleCompartmentBlockChangeNotification(v7);
    }
  }
  if ( *(int *)(v7 + 48) > 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v30) = a1;
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->AutoLogContext,
        v6,
        0x16u,
        0x11u,
        (LPGUID)&WPP_44cacc4423dd306c9dbb65f5b8fbc273_Traceguids,
        v30,
        *(_DWORD *)(v7 + 48));
    }
    v2 = -1073740024;
    goto LABEL_32;
  }
  v9 = *(_QWORD **)(v7 + 24);
  if ( v9 != (_QWORD *)(v7 + 24) )
  {
    while ( v9 - 2 == *(_QWORD **)(v7 + 56) )
    {
      v9 = (_QWORD *)*v9;
      if ( v9 == (_QWORD *)(v7 + 24) )
      {
        goto LABEL_19;
      }
    }
    goto LABEL_28;
  }
LABEL_19:
  v10 = *(_QWORD *)(v7 + 56);
  if ( v10 )
  {
    v11 = *(_QWORD **)(v10 + 56);
    if ( v11 != (_QWORD *)(v10 + 56) )
    {
      while ( v11 - 158 == *(_QWORD **)(v7 + 1704) )
      {
        v11 = (_QWORD *)*v11;
        if ( v11 == (_QWORD *)(v10 + 56) )
        {
          goto LABEL_23;
        }
      }
      goto LABEL_28;
    }
  }
LABEL_23:
  v12 = *(_DWORD *)(v7 + 40);
  if ( (v12 & 0x10) != 0 )
  {
    *(_DWORD *)(v7 + 40) = v12 & 0xFFFFFFEF;
    if ( !(unsigned int)Feature_Servicing_CompartmentNotificationRaceCondition__private_IsEnabledDeviceUsage() )
    {
      KeInitializeEvent((PRKEVENT)&Event.Header.WaitListHead, NotificationEvent, 1u);
    }
  }
  else
  {
    *(_DWORD *)(v7 + 40) = v12 | 1;
    if ( v10 )
    {
      *(_DWORD *)(v10 + 72) |= 2u;
    }
    if ( (unsigned int)Feature_Servicing_CompartmentNotificationRaceCondition__private_IsEnabledDeviceUsage() )
    {
      v3 = 1;
    }
    else
    {
      KeInitializeEvent((PRKEVENT)&Event.Header.WaitListHead, NotificationEvent, 0);
      *(_QWORD *)(v7 + 1760) = &Event.Header.WaitListHead;
      ndisNsiScheduleCompartmentBlockChangeNotification(v7);
    }
  }
LABEL_32:
  KeReleaseSpinLock(&ndisIfListLock, v4);
  if ( (unsigned int)Feature_Servicing_CompartmentNotificationRaceCondition__private_IsEnabledDeviceUsage() && v3 )
  {
    ndisNsiNotifyClientCompartmentChange((const struct _NDIS_IF_COMPARTMENT_BLOCK *)v7, 2);
  }
  if ( v2 < 0 )
  {
    goto LABEL_54;
  }
  if ( !(unsigned int)Feature_Servicing_CompartmentNotificationRaceCondition__private_IsEnabledDeviceUsage() )
  {
    ndisWaitForEvent((struct _KEVENT *)&Event.Header.WaitListHead);
  }
  v16 = *(_QWORD *)(v7 + 1704);
  if ( v16 )
  {
    v17 = *(_WORD *)(v16 + 524);
    v18 = (*(_QWORD *)(v16 + 1312) >> 24) & 0xFFFFFFLL;
    NdisIfDeregisterInterface(*(_DWORD *)(v16 + 4));
    v19 = NdisIfFreeNetLuidIndex(v17, v18);
    *(_QWORD *)(v7 + 1704) = 0LL;
    v2 = v19;
  }
  if ( *(_QWORD *)(v7 + 56) )
  {
    v33[0] = 0LL;
    v33[1] = 0LL;
    v33[2] = &NPI_MS_NDIS_MODULEID;
    v33[5] = v7 + 80;
    v33[3] = 6LL;
    v33[4] = 0x300000002LL;
    v33[6] = 16LL;
    memset(&v35[1], 0, 0x20CuLL);
    v35[0] = 34603436;
    v33[8] = 528LL;
    v33[7] = v35;
    v2 = NsiSetAllParametersEx((__int64)v33);
    if ( v2 >= 0 )
    {
      *(_QWORD *)(v7 + 56) = 0LL;
      goto LABEL_44;
    }
LABEL_53:
    v27 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    *(_DWORD *)(v7 + 40) |= 0x10u;
    KeReleaseSpinLock(&ndisIfListLock, v27);
    goto LABEL_54;
  }
  if ( v2 < 0 )
  {
    goto LABEL_53;
  }
LABEL_44:
  KeInitializeEvent(&v34, NotificationEvent, 0);
  v20 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  *(_QWORD *)(v7 + 1712) = &v34;
  v21 = *(_QWORD *)v7;
  if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 || (v22 = *(_QWORD **)(v7 + 8), *v22 != v7) )
  {
LABEL_52:
    __fastfail(3u);
  }
  *v22 = v21;
  *(_QWORD *)(v21 + 8) = v22;
  _InterlockedDecrement(&dword_1C00F5E00);
  COMPARTMENTBLOCK_DECREMENT_REF((struct _NDIS_IF_COMPARTMENT_BLOCK *)v7);
  KeReleaseSpinLock(&ndisIfListLock, v20);
  ndisWaitForEvent(&v34);
  *(_QWORD *)(v7 + 1712) = 0LL;
  v23 = (void **)(v7 + 1728);
  while ( 1 )
  {
    v24 = (PVOID *)*v23;
    if ( *v23 == v23 )
    {
      break;
    }
    ObfDereferenceObject(v24[2]);
    v25 = *v24;
    if ( *((PVOID **)*v24 + 1) != v24 )
    {
      goto LABEL_52;
    }
    v26 = (void **)v24[1];
    if ( *v26 != v24 )
    {
      goto LABEL_52;
    }
    *v26 = v25;
    *((_QWORD *)v25 + 1) = v26;
    --*(_DWORD *)(v7 + 1720);
    ExFreePoolWithTag(v24, 0);
  }
  ExFreePoolWithTag((PVOID)v7, 0);
LABEL_54:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Ll(WPP_GLOBAL_Control->AutoLogContext, v13, v14, v15, MessageGuid);
  }
  return (unsigned int)v2;
}
