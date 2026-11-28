/*
 * XREFs of IpFlcUpdateInterface @ 0x1C00CCD10
 * Callers:
 *     <none>
 * Callees:
 *     IppRandomizeIdentifier @ 0x1C008E968 (IppRandomizeIdentifier.c)
 *     IppNotifyInterfaceChange @ 0x1C009343C (IppNotifyInterfaceChange.c)
 *     IppScheduleWolWorkItem @ 0x1C00989F4 (IppScheduleWolWorkItem.c)
 *     IppUpdateOffloadCapabilities @ 0x1C00CCE50 (IppUpdateOffloadCapabilities.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C017EF1C (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppSetOffloadChange @ 0x1C017F434 (IppSetOffloadChange.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01B3980 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 */

__int64 __fastcall IpFlcUpdateInterface(__int64 a1)
{
  __int64 v1; // rbx
  _BYTE *v2; // r14
  bool v3; // zf
  __int64 v5; // rbp
  _OWORD *v6; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rax
  char v20; // al
  char v21; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-128h] BYREF
  _OWORD v23[13]; // [rsp+50h] [rbp-108h] BYREF
  __int64 v24; // [rsp+120h] [rbp-38h]

  v1 = *(_QWORD *)a1;
  v2 = (_BYTE *)(a1 + 8);
  v3 = (*(_BYTE *)(a1 + 8) & 2) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(_QWORD *)(*(_QWORD *)(v1 + 120) + 56LL);
  if ( !v3 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 392), &LockHandle);
    while ( *(_DWORD *)(v1 + 400) )
      ;
    *(_QWORD *)(v1 + 536) = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
    if ( *(_BYTE *)(v5 + 19720) )
      IppRandomizeIdentifier(v1);
    IppRegenerateLinkLayerSuffixAddresses(v1);
    if ( (int *)v5 != &Ipv4Global && (*(_BYTE *)(v1 + 408) & 2) != 0 )
      Ipv6pEnumRoutesAndAddPrefixBasedAddresses(v1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*v2 & 4) != 0 )
  {
    v6 = (_OWORD *)(*(_QWORD *)(a1 + 16) + 88LL);
    v7 = *(_OWORD *)(*(_QWORD *)(a1 + 16) + 104LL);
    v23[0] = *v6;
    v8 = v6[2];
    v23[1] = v7;
    v9 = v6[3];
    v23[2] = v8;
    v10 = v6[4];
    v23[3] = v9;
    v11 = v6[5];
    v23[4] = v10;
    v12 = v6[6];
    v23[5] = v11;
    v23[6] = v12;
    v13 = v6[7];
    v6 += 8;
    v3 = *(_BYTE *)(v5 + 19714) == 0;
    v23[7] = v13;
    v14 = v6[1];
    v23[8] = *v6;
    v15 = v6[2];
    v23[9] = v14;
    v16 = v6[3];
    v23[10] = v15;
    v17 = v6[4];
    v18 = *((_QWORD *)v6 + 10);
    v23[11] = v16;
    v23[12] = v17;
    v24 = v18;
    if ( v3 )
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
  if ( (*v2 & 8) != 0 )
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
