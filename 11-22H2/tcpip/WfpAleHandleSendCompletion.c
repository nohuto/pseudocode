/*
 * XREFs of WfpAleHandleSendCompletion @ 0x1C016A48C
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C00507AC (WfpAleAuthorizeSend.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1C016B730 (WfpAlepAuthorizeSendCompletion.c)
 * Callees:
 *     WfpAleConnectCompletionNotification @ 0x1C0026D7C (WfpAleConnectCompletionNotification.c)
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0054F48 (WfpAleReauthorizeOutboundConnection.c)
 *     Ipv4AddressType @ 0x1C007A010 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C007D7A0 (Ipv6AddressType.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WfpAleSecureSocketAdd @ 0x1C0167BC0 (WfpAleSecureSocketAdd.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C0169400 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C0169638 (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C016AE80 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleAcquirePeerInformation @ 0x1C0170498 (WfpAleAcquirePeerInformation.c)
 */

void __fastcall WfpAleHandleSendCompletion(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // r14
  __int64 v3; // r15
  __int16 *v4; // rbp
  int v5; // r8d
  __int64 v9; // rax
  unsigned __int16 v10; // dx
  __int64 v11; // rax
  int v12; // esi
  int v13; // edx
  bool v14; // zf
  char v15; // al
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned __int16 v17; // [rsp+30h] [rbp-F8h]
  __int16 v18; // [rsp+40h] [rbp-E8h]
  __int64 v19; // [rsp+48h] [rbp-E0h]
  __int64 v20; // [rsp+70h] [rbp-B8h]
  int v21; // [rsp+78h] [rbp-B0h]
  __int64 v22; // [rsp+90h] [rbp-98h]
  __int64 v23; // [rsp+A8h] [rbp-80h]
  _BYTE v24[8]; // [rsp+C0h] [rbp-68h] BYREF
  _BYTE v25[32]; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-40h]

  v2 = *(KSPIN_LOCK **)(a2 + 496);
  v3 = a1 + 244;
  v4 = (__int16 *)(a1 + 226);
  *(_BYTE *)(a1 + 81) = 0;
  v5 = *(_DWORD *)(a2 + 40);
  v26 = 0LL;
  v23 = *(_QWORD *)(a1 + 320);
  v22 = *(_QWORD *)(a1 + 272);
  v21 = *(_DWORD *)(a1 + 264);
  v20 = *(_QWORD *)(a1 + 256);
  v9 = *(_QWORD *)(a2 + 96);
  v10 = *(_WORD *)(a2 + 60);
  v19 = v9;
  v18 = *(_WORD *)(a1 + 242);
  v17 = *(_WORD *)(a1 + 224);
  v11 = *(_QWORD *)(a1 + 216);
  memset(v25, 0, sizeof(v25));
  v12 = WfpAleReauthorizeOutboundConnection(
          v2,
          v10,
          v5,
          a2,
          0,
          v11,
          v17,
          (unsigned int *)(a1 + 226),
          v18,
          v19,
          a1 + 244,
          a1,
          0,
          0,
          v20,
          v21,
          16,
          0,
          v22,
          0LL,
          0LL,
          v23,
          (__int64)v25);
  if ( v12 < 0 || (*(_DWORD *)(a2 + 48) & 0x4000) == 0 )
    goto LABEL_19;
  v13 = *(unsigned __int16 *)(a2 + 60);
  *(_QWORD *)(a2 + 288) = *(_QWORD *)(a1 + 64);
  if ( !WfpAleAcquirePeerInformation((_DWORD)v2, v13, (_DWORD)v4, *(unsigned __int16 *)(a1 + 242), a2 + 256) )
    _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x10000u);
  v12 = WfpAleSecureSocketAdd(a2, *(_WORD *)(a2 + 60), (__int64)WfpAlepAuthorizeSendSecureCompletion, a1, v4);
  if ( v12 >= 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x8000u);
    *(_BYTE *)(a1 + 81) = 1;
  }
  else
  {
LABEL_19:
    if ( !*(_BYTE *)(a1 + 81) )
    {
      if ( v12 < 0
        || ((v14 = *(_WORD *)(a2 + 60) == 2, v24[0] = 0, !v14)
          ? (v15 = Ipv6AddressType(v4))
          : (v15 = Ipv4AddressType((const UCHAR *)v4)),
            (v12 = WfpAleConnectCompletionNotification(
                     (__int64)v2,
                     a2,
                     *(_DWORD *)(a2 + 40),
                     *(_QWORD *)(a1 + 216),
                     *(_WORD *)(a1 + 224),
                     (unsigned int *)v4,
                     *(_WORD *)(a1 + 242),
                     *(_DWORD *)(a2 + 44),
                     v15,
                     1,
                     v3,
                     0LL,
                     (__int64)v24),
             v12 < 0)
         || (*(_DWORD *)(a2 + 48) & 0x800) != 0) )
      {
        WfpAleDeletePendedRemoteEndpoint(a2);
      }
      else
      {
        WfpAleActivatePendedEndpoint(v2, a2);
      }
      WfpAlepAuthorizeCompletionCommon(a1, (unsigned int)v12);
      IppDereferenceLocalAddress(*(_QWORD *)(a1 + 216));
      ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                 (__int64)authorizeContextPPLookasideList,
                                                 HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(ListIndex, (PVOID)a1);
    }
  }
}
