/*
 * XREFs of RawSendMessages @ 0x1C00A7808
 * Callers:
 *     RawTlProviderSendMessages @ 0x1C00A77F0 (RawTlProviderSendMessages.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0046A48 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00A7A74 (RawSendMessagesOnPathCreation.c)
 *     InetJoinPathAf @ 0x1C00A7DFC (InetJoinPathAf.c)
 *     InetInspectAncillaryData @ 0x1C00A7F5C (InetInspectAncillaryData.c)
 *     InetValidateLocalAddressAf @ 0x1C00C4154 (InetValidateLocalAddressAf.c)
 *     InetReferencePathAf @ 0x1C00C5C1C (InetReferencePathAf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer @ 0x1C01475DC (McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer.c)
 *     RawSendFilterUnderprivilegedMessages @ 0x1C0147794 (RawSendFilterUnderprivilegedMessages.c)
 */

__int64 __fastcall RawSendMessages(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  int v5; // esi
  int v6; // eax
  ADDRESS_FAMILY *v7; // rcx
  __int64 v8; // r8
  char v9; // r14
  __int16 v10; // dx
  int v11; // ebx
  __int64 v12; // rdx
  int v13; // r14d
  __int64 v14; // r13
  int *v15; // rdx
  int v16; // r8d
  __int64 v18; // rbx
  int v19; // r9d
  int v20; // ebx
  int v21; // edx
  __int64 v22; // r10
  UCHAR v23; // al
  __int64 v24; // r8
  KIRQL NewIrql[8]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v26; // [rsp+68h] [rbp-21h] BYREF
  int v27; // [rsp+70h] [rbp-19h]
  __int64 v28; // [rsp+78h] [rbp-11h]
  ADDRESS_FAMILY *v29; // [rsp+80h] [rbp-9h]
  __int64 v30; // [rsp+88h] [rbp-1h] BYREF
  __int64 v31; // [rsp+90h] [rbp+7h] BYREF
  _QWORD v32[2]; // [rsp+98h] [rbp+Fh] BYREF

  NewIrql[0] = 0;
  v4 = 0LL;
  v26 = 0LL;
  v5 = 0;
  v28 = 0LL;
  v31 = 0LL;
  if ( *(_QWORD *)(a2 + 40) )
  {
    RtlAcquireReadLock((volatile signed __int32 *)a1, NewIrql);
    v6 = *(_DWORD *)(a1 + 24);
    if ( (v6 & 2) == 0 )
      goto LABEL_32;
    if ( (v6 & 0x800) == 0 )
    {
      v5 = RawSendFilterUnderprivilegedMessages(a1, a2);
      if ( v5 < 0 )
        goto LABEL_33;
    }
    v7 = *(ADDRESS_FAMILY **)(a2 + 32);
    v8 = 23LL;
    v29 = v7;
    v27 = 23;
    if ( v7 )
    {
      v9 = 1;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
      v10 = *v7;
      v30 = 0LL;
      if ( v10 == 23 )
        v11 = *((_DWORD *)v7 + 6);
      else
        v11 = 0;
      if ( (*(_DWORD *)(a1 + 24) & 0x20) != 0 || v10 == 23 || *((_DWORD *)v7 + 1) != -1 )
      {
        v5 = InetResolveSockAddrToRemoteAddressAndAf(
               (__int64)&RawInetTransport,
               *(_QWORD *)(a1 + 96),
               *(_WORD *)(a1 + 104),
               *(_QWORD *)(a1 + 120),
               (*(_DWORD *)(a1 + 24) & 0x10) != 0,
               (__int16 *)v7,
               &v26,
               &v31);
        if ( v5 >= 0 )
        {
          if ( *(_QWORD *)(a1 + 56) == v26 )
          {
            v4 = *(_QWORD *)(a1 + 168);
          }
          else if ( v26 == *(_QWORD *)(a1 + 192) )
          {
            v4 = *(_QWORD *)(a1 + 184);
          }
          v12 = *(_QWORD *)(a1 + 112);
          if ( v12 && *(_DWORD *)(v12 + 24) == 1 )
          {
            v28 = InetValidateLocalAddressAf(*(_QWORD *)(a1 + 120));
            v13 = v28;
            if ( !v28 )
            {
              v5 = -1073741503;
              v9 = 2;
              goto LABEL_44;
            }
          }
          else
          {
            v13 = 0;
            v28 = 0LL;
          }
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
          v14 = v26;
          if ( *(_DWORD *)(a2 + 56)
            && (v5 = InetInspectAncillaryData(
                       *(_QWORD *)(a1 + 88),
                       *(unsigned __int16 *)(v26 + 24),
                       *(_QWORD *)(a2 + 48)),
                v5 < 0) )
          {
            v9 = 4;
          }
          else
          {
            v15 = *(int **)(a1 + 96);
            v16 = *v15;
            if ( v14 != *(_QWORD *)(a1 + 56) )
              LODWORD(v15) = 0;
            v5 = ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, _DWORD, __int64, _DWORD, __int64, __int64, _DWORD, __int64))InetJoinPathAf)(
                   v14,
                   (_DWORD)v15,
                   v16,
                   v13,
                   0LL,
                   scopeid_unspecified.0,
                   v31,
                   v11,
                   v4,
                   *(_QWORD *)(a2 + 48),
                   *(_DWORD *)(a2 + 56),
                   (__int64)&v30);
            if ( v5 >= 0 )
              goto LABEL_18;
            v9 = 3;
          }
LABEL_47:
          if ( dword_1C02117B4 && (byte_1C021908A & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(a1 + 24) & 0x10) == 0 )
              v27 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 24LL);
            v32[1] = 0LL;
            v32[0] = a1;
            v20 = SOCKADDR_SIZE(*v29);
            LOBYTE(v21) = v21 != 0;
            InetFormatLocalSockAddrAtDispatchLevel(v22, v21, *(_QWORD *)(a1 + 112), 0);
            v23 = SOCKADDR_SIZE(v27);
            McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              v23,
              (unsigned int)v32,
              a1,
              *(_DWORD *)(a1 + 64),
              v23,
              v24,
              v20,
              (__int64)v29,
              v9,
              v5);
          }
LABEL_18:
          LOBYTE(v8) = v29 == 0LL;
          v5 = RawSendMessagesOnPathCreation(
                 (unsigned int)v5,
                 a1,
                 v8,
                 v14,
                 v30,
                 v28,
                 *(_QWORD *)(a2 + 48),
                 *(_DWORD *)(a2 + 56),
                 v4,
                 *(_QWORD *)(a2 + 40),
                 *(_QWORD *)a2,
                 *(_QWORD *)(a2 + 8),
                 *(_DWORD *)NewIrql);
LABEL_19:
          KeLowerIrql(NewIrql[0]);
          return (unsigned int)v5;
        }
      }
      else
      {
        v5 = -1073741790;
      }
LABEL_44:
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
      v14 = v26;
      goto LABEL_47;
    }
    if ( *(_QWORD *)(a1 + 208) )
    {
      v18 = *(_QWORD *)(a1 + 216);
      v19 = *(_DWORD *)(a2 + 56);
      v26 = v18;
      if ( !v19
        || (v5 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *(unsigned __int16 *)(v18 + 24), *(_QWORD *)(a2 + 48)),
            v5 >= 0) )
      {
        if ( v18 != *(_QWORD *)(a1 + 120) )
          CarAcquireCacheAwareReference(*(_QWORD *)(v18 + 16), 1);
        v30 = InetReferencePathAf(v18);
        v28 = 0LL;
        if ( *(_QWORD *)(a1 + 56) == v18 )
        {
          v4 = *(_QWORD *)(a1 + 168);
        }
        else if ( v18 == *(_QWORD *)(a1 + 192) )
        {
          v4 = *(_QWORD *)(a1 + 184);
        }
        _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
        v14 = v26;
        goto LABEL_18;
      }
    }
    else
    {
LABEL_32:
      v5 = -1073741811;
    }
LABEL_33:
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
    goto LABEL_19;
  }
  return 0LL;
}
