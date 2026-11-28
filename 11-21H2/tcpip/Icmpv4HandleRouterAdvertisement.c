/*
 * XREFs of Icmpv4HandleRouterAdvertisement @ 0x1C01A1058
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00B4550 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     IppGetScopeId @ 0x1C0067678 (IppGetScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00A8F90 (Ipv4pResetAutoConfiguredRoutes.c)
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C01852F4 (IppUpdateAutoConfiguredRoute.c)
 */

__int64 __fastcall Icmpv4HandleRouterAdvertisement(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v5; // rax
  struct _NET_BUFFER *v6; // r13
  int v7; // r10d
  volatile signed __int32 *v8; // rbx
  int v9; // r9d
  int v10; // edx
  __int64 v11; // r12
  unsigned int v12; // esi
  int v13; // r15d
  unsigned int v14; // eax
  char v15; // r12
  unsigned __int8 v16; // si
  int *DataBuffer; // rax
  unsigned int ScopeId; // eax
  volatile signed __int32 *v19; // rdx
  unsigned __int8 v20; // dl
  unsigned int v21; // ecx
  volatile signed __int32 *v22; // rcx
  __int64 result; // rax
  ULONG v24; // [rsp+50h] [rbp-29h]
  int v25; // [rsp+54h] [rbp-25h] BYREF
  volatile signed __int32 *v26; // [rsp+58h] [rbp-21h] BYREF
  PNET_BUFFER NetBuffer; // [rsp+60h] [rbp-19h]
  __int64 Storage; // [rsp+68h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-9h] BYREF
  char v30; // [rsp+E0h] [rbp+67h]
  unsigned __int8 v31; // [rsp+E8h] [rbp+6Fh]
  unsigned __int32 v32; // [rsp+E8h] [rbp+6Fh]
  int v33; // [rsp+F0h] [rbp+77h] BYREF
  int v34; // [rsp+F8h] [rbp+7Fh]

  v30 = 1;
  v3 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 208);
  v6 = *(struct _NET_BUFFER **)(v3 + 8);
  NetBuffer = v6;
  v7 = 8;
  v8 = *(volatile signed __int32 **)(v5 + 8);
  v26 = 0LL;
  Storage = 0LL;
  v25 = 0;
  v33 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
    v9 = 18;
    v10 = -536854116;
    return LogIcmpReceiveDrop(
             *(_QWORD *)(*(_QWORD *)v8 + 40LL),
             9,
             *(_BYTE *)(a1 + 1),
             v9,
             *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
             (_QWORD *)a2,
             v7,
             v10);
  }
  v11 = *(unsigned __int8 *)(a1 + 4);
  v12 = *(unsigned __int8 *)(a1 + 5);
  v13 = 2 * (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 6), 8);
  v31 = v11;
  if ( !(_BYTE)v11 || (unsigned __int8)v12 < 2u )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
    v9 = 29;
    v10 = -536854115;
    return LogIcmpReceiveDrop(
             *(_QWORD *)(*(_QWORD *)v8 + 40LL),
             9,
             *(_BYTE *)(a1 + 1),
             v9,
             *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
             (_QWORD *)a2,
             v7,
             v10);
  }
  NetioAdvanceNetBuffer(v6, 8u);
  *(_DWORD *)(a2 + 48) += 8;
  v34 = 0;
  if ( v6->DataLength < 4 * v11 * (unsigned __int64)v12 )
  {
    v10 = -536854114;
    v7 = v34;
    v9 = 15;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
    return LogIcmpReceiveDrop(
             *(_QWORD *)(*(_QWORD *)v8 + 40LL),
             9,
             *(_BYTE *)(a1 + 1),
             v9,
             *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
             (_QWORD *)a2,
             v7,
             v10);
  }
  RtlAcquireReadLockAtDpcLevel(v8 + 98);
  if ( (v8[102] & 2) == 0 && (*((_BYTE *)v8 + 409) & 8) != 0 )
  {
    _InterlockedDecrement(v8 + 100);
    v14 = v12;
    v15 = 0;
    v16 = v31;
    v24 = 4 * v14;
    while ( 1 )
    {
      DataBuffer = (int *)NdisGetDataBuffer(NetBuffer, 8u, &Storage, 4u, 0);
      v33 = *DataBuffer;
      v32 = _byteswap_ulong(DataBuffer[1]);
      NetioAdvanceNetBuffer(NetBuffer, v24);
      *(_DWORD *)(a2 + 48) += 8;
      ScopeId = IppGetScopeId((__int64)v8, (__int64)&v33);
      if ( (int)IppFindNextHopAtDpc(
                  *(_QWORD **)v8,
                  (char *)&v33,
                  0LL,
                  (__int64)v8,
                  ScopeId,
                  0xFFFFFFFF,
                  0LL,
                  &v26,
                  (char *)&v25,
                  0LL) >= 0 )
      {
        v19 = v26;
        if ( *v26 == 1701736521 )
        {
          if ( v33 != *((_DWORD *)v26 + 34) )
          {
            v22 = v26;
LABEL_27:
            IppDereferenceNeighbor((__int64)v22);
            goto LABEL_32;
          }
          if ( v30 )
          {
            v30 = 0;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8 + 49, &LockHandle);
            while ( *((_DWORD *)v8 + 100) )
              ;
            v20 = *((_BYTE *)v8 + 409);
            if ( ((v20 >> 3) & (unsigned __int8)~(*((_BYTE *)v8 + 408) >> 1) & 1) == 0 )
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v10 = -536854112;
              goto LABEL_35;
            }
            if ( (v20 & 4) != 0 )
            {
              *((_BYTE *)v8 + 409) = v20 & 0xFB;
              Ipv4pResetAutoConfiguredRoutes((__int64)v8, 8u);
            }
            if ( v13 && *((_DWORD *)v8 + 122) < 3u )
              *((_QWORD *)v8 + 61) = 0LL;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v19 = v26;
          }
          v21 = v13;
          if ( v32 == 0x80000000 )
            v21 = 0;
          IppUpdateAutoConfiguredRoute(
            (__int64 *)v8,
            (__int64)&v33,
            (__int64)v19,
            (int)&in4addr_any,
            0,
            v21,
            0x7FFFFFFF - v32);
          v22 = v26;
          if ( *v26 == 1634496585 )
            goto LABEL_31;
          if ( *v26 == 1701736521 )
            goto LABEL_27;
        }
        else if ( *v26 == 1634496585 )
        {
          v22 = v26;
LABEL_31:
          IppDereferenceLocalAddress((__int64)v22);
        }
      }
LABEL_32:
      if ( (unsigned __int8)++v15 >= v16 )
      {
        result = *(_QWORD *)(a2 + 8);
        *(_DWORD *)(result + 140) = 0;
        return result;
      }
    }
  }
  _InterlockedDecrement(v8 + 100);
  v10 = -536854113;
LABEL_35:
  v7 = 0;
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  v9 = 28;
  return LogIcmpReceiveDrop(
           *(_QWORD *)(*(_QWORD *)v8 + 40LL),
           9,
           *(_BYTE *)(a1 + 1),
           v9,
           *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
           (_QWORD *)a2,
           v7,
           v10);
}
