/*
 * XREFs of ?ndisNsiSetAllNetworkInfo@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?COMPARTMENTBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@@Z
 *     ?ndisGetNsiClientInfoForThread@@YAXPEAU_ETHREAD@@PEAU_NDIS_NSI_CLIENT_INFO@@@Z
 *     ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisIsCompartmentAccessibleByClient@@YAEPEBU_NDIS_IF_COMPARTMENT_BLOCK@@PEBU_NDIS_NSI_CLIENT_INFO@@E@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?NETWORKBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_NETWORK_BLOCK@@@Z
 *     __security_check_cookie
 *     memset
 *     ndisIfCreateNetworkBlock
 *     ndisIfReleaseSiteId
 *     ndisNsiChangeNetworkInfo
 *     ndisNsiNotifyClientNetworkChange
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisNsiSetAllNetworkInfo(struct _NM_REQUEST_SET_ALL_PARAMETERS *a1)
{
  int v1; // r14d
  char v2; // bl
  unsigned int v4; // edi
  _OWORD *v5; // rax
  char *v6; // rcx
  __int64 v7; // rdx
  __int128 v8; // xmm1
  const struct _GUID *v9; // r13
  struct _NDIS_IF_NETWORK_BLOCK *NetworkBlock; // rax
  __int64 v11; // rsi
  const struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlock; // rax
  __int64 v13; // r12
  int v14; // r11d
  int v15; // r11d
  int v16; // r11d
  char v17; // r12
  char v18; // al
  KIRQL v19; // bl
  int v20; // eax
  int v21; // eax
  __int64 v22; // r8
  _QWORD *v23; // rdx
  struct _NDIS_IF_COMPARTMENT_BLOCK *v24; // r9
  __int64 v25; // rcx
  _QWORD *v26; // rax
  __int128 *v27; // r8
  KIRQL NewIrql[8]; // [rsp+48h] [rbp-C0h] BYREF
  struct _NDIS_IF_NETWORK_BLOCK *v30; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v31; // [rsp+58h] [rbp-B0h] BYREF
  _KEVENT Event; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+80h] [rbp-88h]
  char v34[528]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v35; // [rsp+298h] [rbp+190h] BYREF
  __int64 v36; // [rsp+2A8h] [rbp+1A0h]

  v1 = 0;
  v2 = 0;
  v33 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v36 = 0LL;
  v4 = 0;
  *(_DWORD *)&NewIrql[4] = 0;
  v31 = 0LL;
  v35 = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x14u,
      (LPGUID)&WPP_8c7d05b852ee33ce6c4fa26611c41e92_Traceguids,
      a1);
  }
  ndisGetNsiClientInfoForThread(KeGetCurrentThread(), (struct _NDIS_NSI_CLIENT_INFO *)&v35);
  KeEnterCriticalRegion();
  NewIrql[2] = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  memset(v34, 0, sizeof(v34));
  if ( *((_DWORD *)a1 + 6) != 16 || *((_DWORD *)a1 + 10) != 528 )
  {
    v4 = -1073741811;
    goto LABEL_54;
  }
  v5 = (_OWORD *)*((_QWORD *)a1 + 4);
  v6 = v34;
  v7 = 4LL;
  do
  {
    *(_OWORD *)v6 = *v5;
    *((_OWORD *)v6 + 1) = v5[1];
    *((_OWORD *)v6 + 2) = v5[2];
    *((_OWORD *)v6 + 3) = v5[3];
    *((_OWORD *)v6 + 4) = v5[4];
    *((_OWORD *)v6 + 5) = v5[5];
    *((_OWORD *)v6 + 6) = v5[6];
    v6 += 128;
    v8 = v5[7];
    v5 += 8;
    *((_OWORD *)v6 - 1) = v8;
    --v7;
  }
  while ( v7 );
  *(_OWORD *)v6 = *v5;
  if ( v34[0] != -84 || v34[1] != 1 || *(_WORD *)&v34[2] != 528 )
  {
    *(_DWORD *)v34 = 34603436;
  }
  v9 = (const struct _GUID *)*((_QWORD *)a1 + 2);
  NetworkBlock = ndisIfFindNetworkBlock(v9);
  v30 = NetworkBlock;
  v11 = (__int64)NetworkBlock;
  if ( NetworkBlock
    && !ndisIsCompartmentAccessibleByClient(
          *((const struct _NDIS_IF_COMPARTMENT_BLOCK **)NetworkBlock + 6),
          (const struct _NDIS_NSI_CLIENT_INFO *)&v35,
          1) )
  {
    goto LABEL_14;
  }
  if ( *((_DWORD *)a1 + 12) == 3 )
  {
LABEL_39:
    if ( v11 )
    {
      if ( *(_QWORD *)(v11 + 56) == v11 + 56 )
      {
        v21 = *(_DWORD *)(v11 + 72);
        if ( (v21 & 1) == 0 )
        {
          *(_DWORD *)(v11 + 72) = v21 | 1;
          v22 = *(_QWORD *)(v11 + 16);
          if ( *(_QWORD *)(v22 + 8) != v11 + 16 )
          {
            goto LABEL_58;
          }
          v23 = *(_QWORD **)(v11 + 24);
          if ( *v23 != v11 + 16
            || (--dword_1C00F51EC,
                *v23 = v22,
                *(_QWORD *)(v22 + 8) = v23,
                ndisIfReleaseSiteId(*(_DWORD *)(v11 + 88)),
                COMPARTMENTBLOCK_DECREMENT_REF(v24),
                v25 = *(_QWORD *)v11,
                *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11)
            || (v26 = *(_QWORD **)(v11 + 8), *v26 != v11) )
          {
LABEL_58:
            __fastfail(3u);
          }
          *v26 = v25;
          *(_QWORD *)(v25 + 8) = v26;
          v18 = 1;
          v17 = 0;
          goto LABEL_25;
        }
      }
      goto LABEL_22;
    }
LABEL_35:
    v4 = -1073741072;
    goto LABEL_23;
  }
  CompartmentBlock = ndisIfFindCompartmentBlock(*(unsigned int *)&v34[4]);
  v13 = (__int64)CompartmentBlock;
  if ( !CompartmentBlock
    || !ndisIsCompartmentAccessibleByClient(CompartmentBlock, (const struct _NDIS_NSI_CLIENT_INFO *)&v35, 1) )
  {
LABEL_14:
    v4 = -1073741072;
    goto LABEL_54;
  }
  if ( !v14 )
  {
    if ( v11 )
    {
      v4 = ndisNsiChangeNetworkInfo(v11, (__int64)v34, *((_DWORD *)a1 + 10), 0, (int *)&NewIrql[4]);
      if ( *(_DWORD *)&NewIrql[4] )
      {
        v2 = 1;
      }
      goto LABEL_23;
    }
    goto LABEL_35;
  }
  v15 = v14 - 1;
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( v16 )
    {
      if ( v16 != 1 )
      {
LABEL_22:
        v4 = -1073741811;
        goto LABEL_23;
      }
      goto LABEL_39;
    }
    if ( v11 )
    {
      v4 = ndisNsiChangeNetworkInfo(v11, (__int64)v34, *((_DWORD *)a1 + 10), 0, (int *)&NewIrql[4]);
      if ( *(_DWORD *)&NewIrql[4] )
      {
        v2 = 1;
      }
      goto LABEL_23;
    }
  }
  else if ( v11 )
  {
    v4 = -1073741270;
    goto LABEL_23;
  }
  v20 = ndisIfCreateNetworkBlock(v13, (__int64)v9, (__int128 *)v34, &v30);
  v11 = (__int64)v30;
  v4 = v20;
  if ( v20 >= 0 )
  {
    v17 = 1;
    goto LABEL_24;
  }
LABEL_23:
  v17 = 0;
LABEL_24:
  v18 = 0;
LABEL_25:
  if ( v18 )
  {
    KeInitializeEvent((PRKEVENT)&Event.Header.WaitListHead, NotificationEvent, 0);
    *(_QWORD *)(v11 + 608) = &Event.Header.WaitListHead;
    KeReleaseSpinLock(&ndisIfListLock, NewIrql[2]);
    ndisNsiNotifyClientNetworkChange(v11, 2, 0LL);
    v19 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    NETWORKBLOCK_DECREMENT_REF((struct _NDIS_IF_NETWORK_BLOCK *)v11);
    KeReleaseSpinLock(&ndisIfListLock, v19);
    ndisWaitForKernelObject(&Event.Header.WaitListHead);
    *(_QWORD *)(v11 + 608) = 0LL;
    ExFreePoolWithTag((PVOID)v11, 0);
    goto LABEL_55;
  }
  if ( v17 || v2 )
  {
    ++*(_DWORD *)(v11 + 76);
    if ( v2 )
    {
      *((_QWORD *)&v31 + 1) = *((_QWORD *)a1 + 4);
      Event.Header.LockNV = *(_DWORD *)&NewIrql[4];
      DWORD1(v31) = 0;
      Event.Header.SignalState = 0;
    }
    KeReleaseSpinLock(&ndisIfListLock, NewIrql[2]);
    v27 = &v31;
    if ( v2 != 1 )
    {
      v27 = 0LL;
    }
    LOBYTE(v1) = v17 != 0;
    ndisNsiNotifyClientNetworkChange(v11, v1, (__int64)v27);
    NewIrql[2] = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    NETWORKBLOCK_DECREMENT_REF((struct _NDIS_IF_NETWORK_BLOCK *)v11);
  }
LABEL_54:
  KeReleaseSpinLock(&ndisIfListLock, NewIrql[2]);
LABEL_55:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x15u,
      (LPGUID)&WPP_8c7d05b852ee33ce6c4fa26611c41e92_Traceguids,
      a1,
      v4);
  }
  KeLeaveCriticalRegion();
  return v4;
}
