/*
 * XREFs of IppStartEchoRequestManager @ 0x1C00C0C20
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppStartEchoRequestManager(__int64 a1)
{
  __int64 Pool2; // rax
  __int64 v3; // r8
  NTSTATUS Acl; // ebx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  ULONG v7; // eax
  char *v8; // rax
  __int64 v9; // r8
  void *Sid; // rsi
  ULONG v11; // r15d
  ACL *v12; // rax
  __int64 v13; // r8
  ACL *v14; // r14
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v17; // [rsp+50h] [rbp-9h]
  __int128 v18; // [rsp+58h] [rbp-1h] BYREF
  __int128 v19; // [rsp+68h] [rbp+Fh]
  __int128 v20; // [rsp+78h] [rbp+1Fh]

  v17 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 248LL, 1632917332LL);
  *(_QWORD *)(a1 + 20024) = Pool2;
  if ( Pool2 )
  {
    Acl = NetioInitializeWorkQueue(a1 + 20080, IppNotifyEchoRequestChangeWorker, 0LL, IppDeviceObject);
    if ( Acl >= 0 )
    {
      RtlInitializeTimerWheel(*(_QWORD *)(a1 + 20024), 8LL, 1LL, 1LL, 0);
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
        v8 = (char *)ExAllocatePool2(64LL, v7, 1735290953LL);
        Sid = v8;
        if ( v8 )
        {
          *(_WORD *)v8 = 257;
          *(_DWORD *)(v8 + 2) = 0;
          *((_WORD *)v8 + 3) = 256;
          *((_DWORD *)v8 + 2) = 0;
          v11 = RtlLengthSid(v8) + 16;
          v12 = (ACL *)ExAllocatePool2(64LL, v11, 1735290953LL);
          v14 = v12;
          if ( v12 )
          {
            Acl = RtlCreateAcl(v12, v11, 2u);
            if ( Acl >= 0 )
            {
              Acl = RtlAddAccessAllowedAceEx(v14, 2u, 3u, 0x2001Fu, Sid);
              if ( Acl >= 0 )
              {
                RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v14, 0);
                *((_QWORD *)&v18 + 1) = *(_QWORD *)(a1 + 32);
                *(_QWORD *)&v20 = SecurityDescriptor;
                LODWORD(v19) = 4;
                DWORD2(v20) = v11;
                Acl = NsiSetObjectSecurity(&v18);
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
            if ( byte_1C0219083 < 0 )
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v13,
                L"echo request ACL (IPNG)");
            Acl = -1073741670;
          }
          ExFreePoolWithTag(Sid, 0);
          if ( Acl >= 0 )
            return (unsigned int)Acl;
        }
        else
        {
          if ( byte_1C0219083 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v9,
              L"echo request SID (IPNG)");
          Acl = -1073741670;
        }
      }
      RtlCleanupTimerWheel(*(_QWORD *)(a1 + 20024));
      NetioShutdownWorkQueue(a1 + 20080);
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 20024), 0);
    return (unsigned int)Acl;
  }
  if ( byte_1C0219083 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v3,
      L"echo request timer table (IPNG)");
  return 3221225626LL;
}
