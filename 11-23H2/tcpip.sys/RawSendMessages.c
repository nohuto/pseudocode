/*
 * XREFs of RawSendMessages
 * Callers:
 *     RawTlProviderSendMessages
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetInspectAncillaryData
 *     InetJoinPathAf
 *     InetReferencePathAf
 *     InetResolveSockAddrToRemoteAddressAndAf
 *     InetValidateLocalAddressAf
 *     McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer
 *     RawSendFilterUnderprivilegedMessages
 *     RawSendMessagesOnPathCreation
 *     RtlAcquireReadLock
 *     SOCKADDR_SIZE
 */

__int64 __fastcall RawSendMessages(unsigned __int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // r13
  __int64 v6; // r15
  int v7; // esi
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // r14d
  ADDRESS_FAMILY v12; // dx
  __int64 v13; // rdx
  unsigned int v14; // r9d
  int *v15; // rdx
  int v16; // r8d
  __int64 v18; // rbx
  unsigned int v19; // r9d
  int v20; // ebx
  int v21; // edx
  UCHAR v22; // al
  __int64 v23; // r8
  char v24[8]; // [rsp+20h] [rbp-69h]
  SOCKADDR *a; // [rsp+28h] [rbp-61h]
  __int64 v26; // [rsp+38h] [rbp-51h]
  __int64 v27; // [rsp+48h] [rbp-41h]
  __int64 v28; // [rsp+50h] [rbp-39h]
  KIRQL NewIrql[8]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v30; // [rsp+68h] [rbp-21h] BYREF
  int v31; // [rsp+70h] [rbp-19h]
  __int64 v32; // [rsp+78h] [rbp-11h] BYREF
  ADDRESS_FAMILY *v33; // [rsp+80h] [rbp-9h]
  __int64 v34; // [rsp+88h] [rbp-1h] BYREF
  GUID v35; // [rsp+90h] [rbp+7h] BYREF

  v2 = 0;
  NewIrql[0] = 0;
  v5 = 0LL;
  v30 = 0LL;
  v6 = 0LL;
  v32 = 0LL;
  v7 = 0;
  if ( *(_QWORD *)(a2 + 40) )
  {
    RtlAcquireReadLock((volatile signed __int32 *)a1, NewIrql);
    v8 = *(_DWORD *)(a1 + 24);
    if ( (v8 & 2) == 0 )
    {
      goto LABEL_29;
    }
    if ( (v8 & 0x800) == 0 )
    {
      v7 = RawSendFilterUnderprivilegedMessages(a1, a2);
      if ( v7 < 0 )
      {
        goto LABEL_30;
      }
    }
    v9 = *(_QWORD *)(a2 + 32);
    v10 = 23LL;
    v33 = (ADDRESS_FAMILY *)v9;
    v31 = 23;
    if ( v9 )
    {
      v11 = 1;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
      v12 = *(_WORD *)v9;
      v34 = 0LL;
      if ( v12 == 23 )
      {
        v2 = *(_DWORD *)(v9 + 24);
      }
      if ( (*(_DWORD *)(a1 + 24) & 0x20) != 0 || v12 == 23 || *(_DWORD *)(v9 + 4) != -1 )
      {
        v7 = InetResolveSockAddrToRemoteAddressAndAf(
               (__int64)&RawInetTransport,
               *(_QWORD *)(a1 + 96),
               *(_WORD *)(a1 + 104),
               *(_QWORD *)(a1 + 120),
               (*(_DWORD *)(a1 + 24) & 0x10) != 0,
               (SOCKADDR *)v9,
               &v30,
               &v32);
        if ( v7 >= 0 )
        {
          if ( *(_QWORD *)(a1 + 56) == v30 )
          {
            v6 = *(_QWORD *)(a1 + 168);
          }
          else if ( v30 == *(_QWORD *)(a1 + 192) )
          {
            v6 = *(_QWORD *)(a1 + 184);
          }
          v13 = *(_QWORD *)(a1 + 112);
          if ( v13 && *(_DWORD *)(v13 + 24) == 1 && (v5 = InetValidateLocalAddressAf(*(_QWORD *)(a1 + 120), v13)) == 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
            v11 = 2;
            v7 = -1073741503;
          }
          else
          {
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
            v14 = *(_DWORD *)(a2 + 56);
            if ( v14
              && (v7 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *(_WORD *)(v30 + 24), *(_QWORD **)(a2 + 48), v14),
                  v7 < 0) )
            {
              v11 = 4;
            }
            else
            {
              v15 = *(int **)(a1 + 96);
              v16 = *v15;
              if ( v30 != *(_QWORD *)(a1 + 56) )
              {
                v15 = 0LL;
              }
              v7 = InetJoinPathAf(
                     v30,
                     (__int64)v15,
                     v16,
                     v5,
                     0LL,
                     scopeid_unspecified.Value,
                     v32,
                     v2,
                     v6,
                     *(_QWORD *)(a2 + 48),
                     *(_DWORD *)(a2 + 56),
                     &v34);
              if ( v7 >= 0 )
              {
                goto LABEL_17;
              }
              v11 = 3;
            }
          }
LABEL_45:
          if ( dword_1C021B774 && (unk_1C022270A & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(a1 + 24) & 0x10) == 0 )
            {
              v31 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 24LL);
            }
            *(_QWORD *)v35.Data4 = 0LL;
            *(_QWORD *)&v35.Data1 = a1;
            v20 = SOCKADDR_SIZE(*v33);
            InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 56), v21 != 0, *(_QWORD *)(a1 + 112), 0);
            v22 = SOCKADDR_SIZE(v31);
            LODWORD(v28) = v7;
            LODWORD(v27) = v11;
            LODWORD(v26) = v20;
            LODWORD(a) = v22;
            *(_DWORD *)v24 = *(_DWORD *)(a1 + 64);
            McTemplateK0pqqbr2qbr4qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v22,
              &v35,
              a1,
              *(_QWORD *)v24,
              a,
              v23,
              v26,
              v33,
              v27,
              v28);
          }
LABEL_17:
          LOBYTE(v10) = v33 == 0LL;
          v7 = RawSendMessagesOnPathCreation(
                 (unsigned int)v7,
                 a1,
                 v10,
                 v30,
                 v34,
                 v5,
                 *(_QWORD *)(a2 + 48),
                 *(_DWORD *)(a2 + 56),
                 v6,
                 *(__int64 **)(a2 + 40),
                 *(void (__fastcall **)(__int64, _QWORD, __int64))a2,
                 *(_QWORD *)(a2 + 8));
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
      v18 = *(_QWORD *)(a1 + 216);
      v19 = *(_DWORD *)(a2 + 56);
      v30 = v18;
      if ( !v19
        || (v7 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *(_WORD *)(v18 + 24), *(_QWORD **)(a2 + 48), v19),
            v7 >= 0) )
      {
        if ( v18 != *(_QWORD *)(a1 + 120) )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v18 + 16), 1);
        }
        v34 = InetReferencePathAf(v18, *(_QWORD *)(a1 + 208));
        if ( *(_QWORD *)(a1 + 56) == v18 )
        {
          v6 = *(_QWORD *)(a1 + 168);
        }
        else if ( v18 == *(_QWORD *)(a1 + 192) )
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
