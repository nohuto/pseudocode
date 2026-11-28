/*
 * XREFs of WfpAleHandleSendCompletion @ 0x1C015BE8C
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C0060110 (WfpAleAuthorizeSend.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1C015D480 (WfpAlepAuthorizeSendCompletion.c)
 * Callees:
 *     WfpAleConnectCompletionNotification @ 0x1C0007BE0 (WfpAleConnectCompletionNotification.c)
 *     Ipv6AddressType @ 0x1C0044040 (Ipv6AddressType.c)
 *     Ipv4AddressType @ 0x1C0044130 (Ipv4AddressType.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0063FD4 (WfpAleReauthorizeOutboundConnection.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WfpAleSecureSocketAdd @ 0x1C0159510 (WfpAleSecureSocketAdd.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C015ADF4 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C015B02C (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C015CA40 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleAcquirePeerInformation @ 0x1C01620D8 (WfpAleAcquirePeerInformation.c)
 */

PSLIST_ENTRY __fastcall WfpAleHandleSendCompletion(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // r14
  __int64 v3; // r15
  __int16 *v4; // rbp
  int v5; // r8d
  _SLIST_ENTRY *v9; // rax
  unsigned __int16 v10; // dx
  __int64 v11; // rax
  PSLIST_ENTRY result; // rax
  int v13; // esi
  int v14; // edx
  bool v15; // zf
  char v16; // al
  unsigned __int64 ListIndex; // rbx
  unsigned __int16 v18; // [rsp+30h] [rbp-F8h]
  __int16 v19; // [rsp+40h] [rbp-E8h]
  _SLIST_ENTRY *v20; // [rsp+48h] [rbp-E0h]
  unsigned int *v21; // [rsp+70h] [rbp-B8h]
  int v22; // [rsp+78h] [rbp-B0h]
  __int64 v23; // [rsp+90h] [rbp-98h]
  __int64 v24; // [rsp+A8h] [rbp-80h]
  _BYTE v25[8]; // [rsp+C0h] [rbp-68h] BYREF
  _BYTE v26[32]; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v27; // [rsp+E8h] [rbp-40h]

  v2 = *(KSPIN_LOCK **)(a2 + 496);
  v3 = a1 + 244;
  v4 = (__int16 *)(a1 + 226);
  *(_BYTE *)(a1 + 81) = 0;
  v5 = *(_DWORD *)(a2 + 40);
  v27 = 0LL;
  v24 = *(_QWORD *)(a1 + 320);
  v23 = *(_QWORD *)(a1 + 272);
  v22 = *(_DWORD *)(a1 + 264);
  v21 = *(unsigned int **)(a1 + 256);
  v9 = *(_SLIST_ENTRY **)(a2 + 96);
  v10 = *(_WORD *)(a2 + 60);
  v20 = v9;
  v19 = *(_WORD *)(a1 + 242);
  v18 = *(_WORD *)(a1 + 224);
  v11 = *(_QWORD *)(a1 + 216);
  memset(v26, 0, sizeof(v26));
  result = (PSLIST_ENTRY)WfpAleReauthorizeOutboundConnection(
                           (__int64)v2,
                           v10,
                           v5,
                           a2,
                           0,
                           v11,
                           v18,
                           (unsigned int *)(a1 + 226),
                           v19,
                           v20,
                           a1 + 244,
                           a1,
                           0,
                           0,
                           v21,
                           v22,
                           16,
                           0,
                           v23,
                           0LL,
                           0LL,
                           v24,
                           (__int64)v26);
  v13 = (int)result;
  if ( (int)result < 0 || (*(_DWORD *)(a2 + 48) & 0x4000) == 0 )
    goto LABEL_21;
  v14 = *(unsigned __int16 *)(a2 + 60);
  *(_QWORD *)(a2 + 288) = *(_QWORD *)(a1 + 64);
  if ( !WfpAleAcquirePeerInformation((_DWORD)v2, v14, (_DWORD)v4, *(unsigned __int16 *)(a1 + 242), a2 + 256) )
    _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x10000u);
  result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                           a2,
                           *(_WORD *)(a2 + 60),
                           (__int64)WfpAlepAuthorizeSendSecureCompletion,
                           (_SLIST_ENTRY *)a1,
                           v4);
  v13 = (int)result;
  if ( (int)result >= 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x8000u);
    *(_BYTE *)(a1 + 81) = 1;
  }
  else
  {
LABEL_21:
    if ( !*(_BYTE *)(a1 + 81) )
    {
      if ( v13 < 0
        || ((v15 = *(_WORD *)(a2 + 60) == 2, v25[0] = 0, !v15)
          ? (v16 = Ipv6AddressType(v4))
          : (v16 = Ipv4AddressType((const UCHAR *)v4)),
            (v13 = WfpAleConnectCompletionNotification(
                     (__int64)v2,
                     a2,
                     *(_DWORD *)(a2 + 40),
                     *(_QWORD *)(a1 + 216),
                     *(_WORD *)(a1 + 224),
                     (unsigned int *)v4,
                     *(_WORD *)(a1 + 242),
                     *(_DWORD *)(a2 + 44),
                     v16,
                     1,
                     v3,
                     0LL,
                     (__int64)v25),
             v13 < 0)
         || (*(_DWORD *)(a2 + 48) & 0x800) != 0) )
      {
        WfpAleDeletePendedRemoteEndpoint(a2);
      }
      else
      {
        WfpAleActivatePendedEndpoint(v2, a2);
      }
      WfpAlepAuthorizeCompletionCommon(a1, (unsigned int)v13);
      IppDereferenceLocalAddress(*(_QWORD *)(a1 + 216));
      ListIndex = PplpRetrieveListIndex((__int64)authorizeContextPPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
      ++*(_DWORD *)(ListIndex + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
      {
        return ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, (PSLIST_ENTRY)a1);
      }
      else
      {
        ++*(_DWORD *)(ListIndex + 32);
        return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(__int64, unsigned __int64))(ListIndex + 56))(a1, ListIndex);
      }
    }
  }
  return result;
}
