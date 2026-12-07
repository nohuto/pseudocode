/*
 * XREFs of IppStartEchoRequestManager
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppStartEchoRequestManager(__int64 a1)
{
  PVOID Pool2; // rax
  __int64 v3; // r8
  int Acl; // ebx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  ULONG v7; // eax
  char *v8; // rax
  __int64 v9; // r8
  void *v10; // rsi
  ULONG v11; // r15d
  _ACL *v12; // rax
  __int64 v13; // r8
  _ACL *v14; // r14
  PSID Sid; // [rsp+20h] [rbp-39h]
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v18; // [rsp+50h] [rbp-9h]
  __int128 v19; // [rsp+58h] [rbp-1h] BYREF
  __int128 v20; // [rsp+68h] [rbp+Fh]
  __int128 v21; // [rsp+78h] [rbp+1Fh]

  v18 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xF8uLL, 'aTWT');
  *(_QWORD *)(a1 + 20024) = Pool2;
  if ( Pool2 )
  {
    Acl = NetioInitializeWorkQueue(a1 + 20080, (__int64)IppNotifyEchoRequestChangeWorker, 0LL, (__int64)IppDeviceObject);
    if ( Acl >= 0 )
    {
      LODWORD(Sid) = 0;
      RtlInitializeTimerWheel(*(_QWORD *)(a1 + 20024), 8LL, 1LL, 1LL, (__int64)Sid);
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20024));
      v5 = (_QWORD *)(a1 + 19904);
      v6 = 7LL;
      do
      {
        v5[1] = v5;
        *v5 = v5;
        v5 += 2;
        --v6;
      }
      while ( v6 );
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20016));
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20032));
      *(_DWORD *)(a1 + 20048) = 0;
      *(_DWORD *)(a1 + 20044) = 0x10000;
      *(_BYTE *)(a1 + 20052) = 0;
      *(_DWORD *)(a1 + 20040) = 1;
      Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( Acl >= 0 )
      {
        v7 = RtlLengthRequiredSid(1u);
        v8 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'gnpI');
        v10 = v8;
        if ( v8 )
        {
          *(_WORD *)v8 = 257;
          *(_DWORD *)(v8 + 2) = 0;
          *((_WORD *)v8 + 3) = 256;
          *((_DWORD *)v8 + 2) = 0;
          v11 = RtlLengthSid(v8) + 16;
          v12 = (_ACL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v11, 'gnpI');
          v14 = v12;
          if ( v12 )
          {
            Acl = RtlCreateAcl(v12, v11, 2u);
            if ( Acl >= 0 )
            {
              Acl = RtlAddAccessAllowedAceEx(v14, 2u, 3u, 0x2001Fu, v10);
              if ( Acl >= 0 )
              {
                RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v14, 0);
                *((_QWORD *)&v19 + 1) = *(_QWORD *)(a1 + 32);
                *(_QWORD *)&v21 = SecurityDescriptor;
                LODWORD(v20) = 4;
                DWORD2(v21) = v11;
                Acl = NsiSetObjectSecurity((__int64)&v19);
                if ( !Acl )
                {
                  _InterlockedIncrement(&IpngpReferenceCount);
                  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19828), 0x20u);
                }
              }
            }
            ExFreePoolWithTag(v14, 0);
          }
          else
          {
            if ( unk_1C0222703 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v13,
                L"echo request ACL (IPNG)");
            }
            Acl = -1073741670;
          }
          ExFreePoolWithTag(v10, 0);
          if ( Acl >= 0 )
          {
            return (unsigned int)Acl;
          }
        }
        else
        {
          if ( unk_1C0222703 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v9,
              L"echo request SID (IPNG)");
          }
          Acl = -1073741670;
        }
      }
      RtlCleanupTimerWheel(*(_QWORD *)(a1 + 20024));
      NetioShutdownWorkQueue(a1 + 20080);
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 20024), 0);
    return (unsigned int)Acl;
  }
  if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v3,
      L"echo request timer table (IPNG)");
  }
  return 3221225626LL;
}
