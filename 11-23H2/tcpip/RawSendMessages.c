/*
 * XREFs of RawSendMessages @ 0x1C00A03A8
 * Callers:
 *     RawTlProviderSendMessages @ 0x1C00A0390 (RawTlProviderSendMessages.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C005C47C (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetJoinPathAf @ 0x1C005C544 (InetJoinPathAf.c)
 *     InetInspectAncillaryData @ 0x1C00A0600 (InetInspectAncillaryData.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00A068C (RawSendMessagesOnPathCreation.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetValidateLocalAddressAf @ 0x1C00D08A0 (InetValidateLocalAddressAf.c)
 *     InetReferencePathAf @ 0x1C00D253C (InetReferencePathAf.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer @ 0x1C015A6BC (McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer.c)
 *     RawSendFilterUnderprivilegedMessages @ 0x1C015A874 (RawSendFilterUnderprivilegedMessages.c)
 */

__int64 __fastcall RawSendMessages(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // r13
  __int64 v6; // r15
  int v7; // esi
  int v8; // eax
  ADDRESS_FAMILY *v9; // rcx
  __int64 v10; // r8
  char v11; // r14
  __int16 v12; // dx
  __int64 v13; // rdx
  int *v14; // rdx
  int v15; // r8d
  __int64 v17; // rbx
  int v18; // r9d
  int v19; // ebx
  __int64 v20; // rdx
  UCHAR v21; // al
  __int64 v22; // r8
  KIRQL NewIrql[8]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v24; // [rsp+68h] [rbp-21h] BYREF
  int v25; // [rsp+70h] [rbp-19h]
  __int64 v26; // [rsp+78h] [rbp-11h] BYREF
  ADDRESS_FAMILY *v27; // [rsp+80h] [rbp-9h]
  __int64 v28; // [rsp+88h] [rbp-1h] BYREF
  _QWORD v29[2]; // [rsp+90h] [rbp+7h] BYREF

  v2 = 0;
  NewIrql[0] = 0;
  v5 = 0LL;
  v24 = 0LL;
  v6 = 0LL;
  v26 = 0LL;
  v7 = 0;
  if ( *(_QWORD *)(a2 + 40) )
  {
    RtlAcquireReadLock((volatile signed __int32 *)a1, NewIrql);
    v8 = *(_DWORD *)(a1 + 24);
    if ( (v8 & 2) == 0 )
      goto LABEL_29;
    if ( (v8 & 0x800) == 0 )
    {
      v7 = RawSendFilterUnderprivilegedMessages(a1, a2);
      if ( v7 < 0 )
        goto LABEL_30;
    }
    v9 = *(ADDRESS_FAMILY **)(a2 + 32);
    v10 = 23LL;
    v27 = v9;
    v25 = 23;
    if ( v9 )
    {
      v11 = 1;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
      v12 = *v9;
      v28 = 0LL;
      if ( v12 == 23 )
        v2 = *((_DWORD *)v9 + 6);
      if ( (*(_DWORD *)(a1 + 24) & 0x20) != 0 || v12 == 23 || *((_DWORD *)v9 + 1) != -1 )
      {
        v7 = InetResolveSockAddrToRemoteAddressAndAf(
               (__int64)&RawInetTransport,
               *(_QWORD *)(a1 + 96),
               *(_WORD *)(a1 + 104),
               *(_QWORD *)(a1 + 120),
               (*(_DWORD *)(a1 + 24) & 0x10) != 0,
               (__int16 *)v9,
               &v24,
               &v26);
        if ( v7 >= 0 )
        {
          if ( *(_QWORD *)(a1 + 56) == v24 )
          {
            v6 = *(_QWORD *)(a1 + 168);
          }
          else if ( v24 == *(_QWORD *)(a1 + 192) )
          {
            v6 = *(_QWORD *)(a1 + 184);
          }
          v13 = *(_QWORD *)(a1 + 112);
          if ( v13 && *(_DWORD *)(v13 + 24) == 1 && (v5 = InetValidateLocalAddressAf(*(_QWORD *)(a1 + 120))) == 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
            v11 = 2;
            v7 = -1073741503;
          }
          else
          {
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
            if ( *(_DWORD *)(a2 + 56)
              && (v7 = InetInspectAncillaryData(
                         *(_QWORD *)(a1 + 88),
                         *(unsigned __int16 *)(v24 + 24),
                         *(_QWORD *)(a2 + 48)),
                  v7 < 0) )
            {
              v11 = 4;
            }
            else
            {
              v14 = *(int **)(a1 + 96);
              v15 = *v14;
              if ( v24 != *(_QWORD *)(a1 + 56) )
                v14 = 0LL;
              v7 = InetJoinPathAf(
                     v24,
                     (__int64)v14,
                     v15,
                     v5,
                     0LL,
                     scopeid_unspecified.Value,
                     v26,
                     v2,
                     v6,
                     *(_QWORD *)(a2 + 48),
                     *(_DWORD *)(a2 + 56),
                     &v28);
              if ( v7 >= 0 )
                goto LABEL_17;
              v11 = 3;
            }
          }
LABEL_45:
          if ( dword_1C021B774 && (byte_1C022270A & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(a1 + 24) & 0x10) == 0 )
              v25 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 24LL);
            v29[1] = 0LL;
            v29[0] = a1;
            v19 = SOCKADDR_SIZE(*v27);
            LOBYTE(v20) = (_DWORD)v20 != 0;
            InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 56), v20, *(_QWORD *)(a1 + 112), 0LL);
            v21 = SOCKADDR_SIZE(v25);
            McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              v21,
              (unsigned int)v29,
              a1,
              *(_DWORD *)(a1 + 64),
              v21,
              v22,
              v19,
              (__int64)v27,
              v11,
              v7);
          }
LABEL_17:
          LOBYTE(v10) = v27 == 0LL;
          v7 = RawSendMessagesOnPathCreation(
                 (unsigned int)v7,
                 a1,
                 v10,
                 v24,
                 v28,
                 v5,
                 *(_QWORD *)(a2 + 48),
                 *(_DWORD *)(a2 + 56),
                 v6,
                 *(_QWORD *)(a2 + 40),
                 *(_QWORD *)a2,
                 *(_QWORD *)(a2 + 8),
                 *(_DWORD *)NewIrql);
LABEL_18:
          KeLowerIrql(NewIrql[0]);
          return (unsigned int)v7;
        }
      }
      else
      {
        v7 = -1073741790;
      }
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
      goto LABEL_45;
    }
    if ( *(_QWORD *)(a1 + 208) )
    {
      v17 = *(_QWORD *)(a1 + 216);
      v18 = *(_DWORD *)(a2 + 56);
      v24 = v17;
      if ( !v18
        || (v7 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *(unsigned __int16 *)(v17 + 24), *(_QWORD *)(a2 + 48)),
            v7 >= 0) )
      {
        if ( v17 != *(_QWORD *)(a1 + 120) )
          CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 16), 1);
        v28 = InetReferencePathAf(v17);
        if ( *(_QWORD *)(a1 + 56) == v17 )
        {
          v6 = *(_QWORD *)(a1 + 168);
        }
        else if ( v17 == *(_QWORD *)(a1 + 192) )
        {
          v6 = *(_QWORD *)(a1 + 184);
        }
        _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
        goto LABEL_17;
      }
    }
    else
    {
LABEL_29:
      v7 = -1073741811;
    }
LABEL_30:
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
    goto LABEL_18;
  }
  return 0LL;
}
