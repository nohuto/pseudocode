/*
 * XREFs of Icmpv4HandleRouterAdvertisement @ 0x1C01AF98C
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00173D0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     IppFindNextHopAtDpc @ 0x1C0043FC0 (IppFindNextHopAtDpc.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     IppGetScopeId @ 0x1C0079918 (IppGetScopeId.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00A17B4 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C0193A60 (IppUpdateAutoConfiguredRoute.c)
 *     LogIcmpReceiveDrop @ 0x1C01A055C (LogIcmpReceiveDrop.c)
 */

void __fastcall Icmpv4HandleRouterAdvertisement(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v5; // rax
  struct _NET_BUFFER *v6; // r12
  int v7; // r10d
  volatile signed __int32 *v8; // rbx
  int v9; // r9d
  int v10; // edx
  int v11; // r13d
  int v12; // r14d
  int v13; // r15d
  char v14; // r12
  int *DataBuffer; // rax
  unsigned int ScopeId; // eax
  volatile signed __int32 *v17; // rdx
  unsigned __int8 v18; // dl
  unsigned int v19; // ecx
  volatile signed __int32 *v20; // rcx
  int v21; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int32 v22; // [rsp+64h] [rbp-25h]
  volatile signed __int32 *v23; // [rsp+68h] [rbp-21h] BYREF
  PNET_BUFFER NetBuffer; // [rsp+70h] [rbp-19h]
  __int64 Storage; // [rsp+78h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-9h] BYREF
  char v27; // [rsp+F0h] [rbp+67h]
  int v28; // [rsp+F8h] [rbp+6Fh] BYREF
  int v29; // [rsp+100h] [rbp+77h]
  ULONG v30; // [rsp+108h] [rbp+7Fh]

  v27 = 1;
  v3 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 208);
  v6 = *(struct _NET_BUFFER **)(v3 + 8);
  NetBuffer = v6;
  v7 = 8;
  v8 = *(volatile signed __int32 **)(v5 + 8);
  v23 = 0LL;
  Storage = 0LL;
  v21 = 0;
  v28 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
    v9 = 18;
    v10 = -536854116;
    goto LABEL_38;
  }
  v11 = *(unsigned __int8 *)(a1 + 4);
  v12 = *(unsigned __int8 *)(a1 + 5);
  v13 = 2 * (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 6), 8);
  if ( !(_BYTE)v11 || (unsigned __int8)v12 < 2u )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
    v9 = 29;
    v10 = -536854115;
    goto LABEL_38;
  }
  NetioAdvanceNetBuffer(v6, 8u);
  *(_DWORD *)(a2 + 48) += 8;
  v29 = 0;
  if ( v6->DataLength < 4 * (unsigned __int64)(unsigned int)(v12 * v11) )
  {
    v10 = -536854114;
    v7 = v29;
    v9 = 15;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
    goto LABEL_38;
  }
  RtlAcquireReadLockAtDpcLevel(v8 + 98);
  if ( (v8[102] & 2) == 0 && (*((_BYTE *)v8 + 409) & 8) != 0 )
  {
    _InterlockedDecrement(v8 + 100);
    v30 = 4 * v12;
    v14 = 0;
    while ( 1 )
    {
      DataBuffer = (int *)NdisGetDataBuffer(NetBuffer, 8u, &Storage, 4u, 0);
      v28 = *DataBuffer;
      v22 = _byteswap_ulong(DataBuffer[1]);
      NetioAdvanceNetBuffer(NetBuffer, v30);
      *(_DWORD *)(a2 + 48) += v30;
      ScopeId = IppGetScopeId((__int64)v8, (__int64)&v28);
      if ( (int)IppFindNextHopAtDpc(
                  *(_QWORD **)v8,
                  (char *)&v28,
                  0LL,
                  (__int64)v8,
                  ScopeId,
                  -1,
                  0,
                  0LL,
                  &v23,
                  (char *)&v21,
                  0LL) >= 0 )
      {
        v17 = v23;
        if ( *v23 == 1701736521 )
        {
          if ( v28 != *((_DWORD *)v23 + 34) )
          {
            v20 = v23;
LABEL_27:
            IppDereferenceNeighbor((__int64)v20);
            goto LABEL_32;
          }
          if ( v27 )
          {
            v27 = 0;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8 + 49, &LockHandle);
            while ( *((_DWORD *)v8 + 100) )
              ;
            v18 = *((_BYTE *)v8 + 409);
            if ( ((v18 >> 3) & (unsigned __int8)~(*((_BYTE *)v8 + 408) >> 1) & 1) == 0 )
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v10 = -536854112;
              goto LABEL_36;
            }
            if ( (v18 & 4) != 0 )
            {
              *((_BYTE *)v8 + 409) = v18 & 0xFB;
              Ipv4pResetAutoConfiguredRoutes((__int64)v8, 8u);
            }
            if ( v13 && *((_DWORD *)v8 + 122) < 3u )
              *((_QWORD *)v8 + 61) = 0LL;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v17 = v23;
          }
          v19 = v13;
          if ( v22 == 0x80000000 )
            v19 = 0;
          IppUpdateAutoConfiguredRoute(
            (__int64 *)v8,
            (__int64)&v28,
            (__int64)v17,
            (int)&in4addr_any,
            0,
            v19,
            0x7FFFFFFF - v22);
          v20 = v23;
          if ( *v23 == 1634496585 )
            goto LABEL_31;
          if ( *v23 == 1701736521 )
            goto LABEL_27;
        }
        else if ( *v23 == 1634496585 )
        {
          v20 = v23;
LABEL_31:
          IppDereferenceLocalAddress((__int64)v20);
        }
      }
LABEL_32:
      if ( (unsigned __int8)++v14 >= (unsigned __int8)v11 )
      {
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
        return;
      }
    }
  }
  _InterlockedDecrement(v8 + 100);
  v10 = -536854113;
LABEL_36:
  v7 = 0;
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  v9 = 28;
LABEL_38:
  LogIcmpReceiveDrop(
    *(_QWORD *)(*(_QWORD *)v8 + 40LL),
    9,
    *(_BYTE *)(a1 + 1),
    v9,
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
    (__int64 *)a2,
    v7,
    v10);
}
