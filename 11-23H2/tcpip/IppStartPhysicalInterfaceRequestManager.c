/*
 * XREFs of IppStartPhysicalInterfaceRequestManager @ 0x1C00CCBE0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppStartPhysicalInterfaceRequestManager(__int64 a1)
{
  __int64 Pool2; // rax
  __int64 v3; // r8
  NTSTATUS Acl; // ebx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  ULONG v10; // eax
  char *v11; // rax
  __int64 v12; // r8
  void *Sid; // rsi
  ULONG v14; // r15d
  ACL *v15; // rax
  __int64 v16; // r8
  ACL *v17; // r14
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v20; // [rsp+50h] [rbp-9h]
  __int128 v21; // [rsp+58h] [rbp-1h] BYREF
  __int128 v22; // [rsp+68h] [rbp+Fh]
  __int128 v23; // [rsp+78h] [rbp+1Fh]

  v20 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 248LL, 1632917332LL);
  *(_QWORD *)(a1 + 22576) = Pool2;
  if ( Pool2 )
  {
    Acl = NetioInitializeWorkQueue(a1 + 22632, IppPhysicalInterfaceRequestNotificationWorker, 0LL, IppDeviceObject);
    if ( Acl < 0 )
    {
      if ( byte_1C0222703 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v5,
          L"physical interface request queue (IPNG)");
    }
    else
    {
      RtlInitializeTimerWheel(*(_QWORD *)(a1 + 22576), 8LL, 1LL, 1LL, 0);
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 22576));
      v6 = 7LL;
      v7 = 7LL;
      v8 = (_QWORD *)(a1 + 22456);
      do
      {
        v8[1] = v8;
        *v8 = v8;
        v8 += 2;
        --v7;
      }
      while ( v7 );
      v9 = (_QWORD *)(a1 + 22680);
      do
      {
        v9[1] = v9;
        *v9 = v9;
        v9 += 2;
        --v6;
      }
      while ( v6 );
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 22792));
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 22568));
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 22584));
      *(_DWORD *)(a1 + 22596) = 0;
      *(_BYTE *)(a1 + 22600) = 0;
      *(_DWORD *)(a1 + 22592) = 1;
      Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( Acl >= 0 )
      {
        v10 = RtlLengthRequiredSid(1u);
        v11 = (char *)ExAllocatePool2(64LL, v10, 1735290953LL);
        Sid = v11;
        if ( v11 )
        {
          *(_WORD *)v11 = 257;
          *(_DWORD *)(v11 + 2) = 0;
          *((_WORD *)v11 + 3) = 256;
          *((_DWORD *)v11 + 2) = 0;
          v14 = RtlLengthSid(v11) + 16;
          v15 = (ACL *)ExAllocatePool2(64LL, v14, 1735290953LL);
          v17 = v15;
          if ( v15 )
          {
            Acl = RtlCreateAcl(v15, v14, 2u);
            if ( Acl >= 0 )
            {
              Acl = RtlAddAccessAllowedAceEx(v17, 2u, 3u, 0x2001Fu, Sid);
              if ( Acl >= 0 )
              {
                RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v17, 0);
                *((_QWORD *)&v21 + 1) = *(_QWORD *)(a1 + 32);
                *(_QWORD *)&v23 = SecurityDescriptor;
                LODWORD(v22) = 26;
                DWORD2(v23) = v14;
                Acl = NsiSetObjectSecurity(&v21);
                if ( !Acl )
                {
                  _InterlockedIncrement(&IpngpReferenceCount);
                  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19828), 0x80u);
                }
              }
            }
            ExFreePoolWithTag(v17, 0);
          }
          else
          {
            if ( byte_1C0222703 < 0 )
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v16,
                L"physical interface request ACL (IPNG)");
            Acl = -1073741670;
          }
          ExFreePoolWithTag(Sid, 0);
          if ( Acl >= 0 )
            return (unsigned int)Acl;
        }
        else
        {
          if ( byte_1C0222703 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v12,
              L"physical interface request SID (IPNG)");
          Acl = -1073741670;
        }
      }
      RtlCleanupTimerWheel(*(_QWORD *)(a1 + 22576));
      NetioShutdownWorkQueue(a1 + 22632);
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 22576), 0);
    return (unsigned int)Acl;
  }
  if ( byte_1C0222703 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v3,
      L"physical interface request timer table (IPNG)");
  return 3221225626LL;
}
