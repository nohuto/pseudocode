/*
 * XREFs of IpFlcUpdateInterface @ 0x1C00C0F00
 * Callers:
 *     <none>
 * Callees:
 *     IppScheduleWolWorkItem @ 0x1C0093140 (IppScheduleWolWorkItem.c)
 *     IppRandomizeIdentifier @ 0x1C009885C (IppRandomizeIdentifier.c)
 *     IppNotifyInterfaceChange @ 0x1C009B79C (IppNotifyInterfaceChange.c)
 *     IppUpdateOffloadCapabilities @ 0x1C00C103C (IppUpdateOffloadCapabilities.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C0171594 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppSetOffloadChange @ 0x1C0171AA0 (IppSetOffloadChange.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01A7300 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 */

__int64 __fastcall IpFlcUpdateInterface(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rbp
  char v4; // al
  _OWORD *v5; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm0
  bool v13; // zf
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rax
  char v20; // al
  char v21; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-118h] BYREF
  _OWORD v23[13]; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v24; // [rsp+120h] [rbp-28h]

  v1 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *(_QWORD *)(*(_QWORD *)(v1 + 120) + 56LL);
  v4 = *(_BYTE *)(a1 + 8);
  if ( (v4 & 2) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 392), &LockHandle);
    while ( *(_DWORD *)(v1 + 400) )
      ;
    *(_QWORD *)(v1 + 536) = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
    if ( *(_BYTE *)(v3 + 19720) )
      IppRandomizeIdentifier(v1);
    IppRegenerateLinkLayerSuffixAddresses(v1);
    if ( (int *)v3 != &Ipv4Global && (*(_BYTE *)(v1 + 408) & 2) != 0 )
      Ipv6pEnumRoutesAndAddPrefixBasedAddresses(v1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v4 = *(_BYTE *)(a1 + 8);
  }
  if ( (v4 & 4) != 0 )
  {
    v5 = (_OWORD *)(*(_QWORD *)(a1 + 16) + 88LL);
    v6 = *(_OWORD *)(*(_QWORD *)(a1 + 16) + 104LL);
    v23[0] = *v5;
    v7 = v5[2];
    v23[1] = v6;
    v8 = v5[3];
    v23[2] = v7;
    v9 = v5[4];
    v23[3] = v8;
    v10 = v5[5];
    v23[4] = v9;
    v11 = v5[6];
    v23[5] = v10;
    v23[6] = v11;
    v12 = v5[7];
    v5 += 8;
    v13 = *(_BYTE *)(v3 + 19714) == 0;
    v23[7] = v12;
    v14 = v5[1];
    v23[8] = *v5;
    v15 = v5[2];
    v23[9] = v14;
    v16 = v5[3];
    v23[10] = v15;
    v17 = v5[4];
    v18 = *((_QWORD *)v5 + 10);
    v23[11] = v16;
    v23[12] = v17;
    v24 = v18;
    if ( v13 )
    {
      if ( (*(_BYTE *)(v1 + 410) & 0x10) != 0 )
      {
        IppUpdateOffloadCapabilities(v1, v23);
      }
      else
      {
        IppNotifyInterfaceChange(v1, 0, 0, 0LL, 12);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 392), &LockHandle);
        while ( *(_DWORD *)(v1 + 400) )
          ;
        v20 = *(_BYTE *)(v1 + 410);
        if ( (v20 & 0x30) != 0 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else
        {
          *(_BYTE *)(v1 + 410) = v20 | 0x20;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          IppSetOffloadChange(v1);
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 8) & 8) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 392), &LockHandle);
    while ( *(_DWORD *)(v1 + 400) )
      ;
    v21 = *(_BYTE *)(v1 + 428);
    if ( (v21 & 4) != 0 )
    {
      *(_BYTE *)(v1 + 428) = v21 & 0xFB;
      IppScheduleWolWorkItem(v1, 0LL, 1);
      *(_BYTE *)(v1 + 428) |= 4u;
      IppScheduleWolWorkItem(v1, 0LL, 1);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return 0LL;
}
