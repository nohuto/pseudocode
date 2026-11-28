/*
 * XREFs of Fl6tStart @ 0x1C00BF0E0
 * Callers:
 *     <none>
 * Callees:
 *     FlEtInitializeCallouts @ 0x1C00BF2FC (FlEtInitializeCallouts.c)
 *     FlpInitializeProviderState @ 0x1C00BF768 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C01AF308 (FlpDereferenceDriver.c)
 *     FlEtUninitializeCallouts @ 0x1C01B88B4 (FlEtUninitializeCallouts.c)
 */

__int64 Fl6tStart()
{
  __int64 result; // rax
  NTSTATUS v1; // ebx
  PSID Sid; // r14
  __int64 v3; // rsi
  ACL *Pool2; // rax
  ACL *v5; // rbx
  NTSTATUS Acl; // edi
  ACL *v7; // rcx
  NTSTATUS v8; // eax
  _OWORD SecurityDescriptor[2]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v10; // [rsp+58h] [rbp+7h]
  _QWORD v11[2]; // [rsp+60h] [rbp+Fh] BYREF
  int v12; // [rsp+70h] [rbp+1Fh]
  __int64 v13; // [rsp+74h] [rbp+23h]
  int v14; // [rsp+7Ch] [rbp+2Bh]
  _OWORD *v15; // [rsp+80h] [rbp+2Fh]
  int v16; // [rsp+88h] [rbp+37h]
  int v17; // [rsp+8Ch] [rbp+3Bh]

  v11[0] = 0LL;
  v13 = 0LL;
  v14 = 0;
  v17 = 0;
  FlTeredoInterface = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v10 = 0LL;
  result = FlpInitializeProviderState(&Fl6tpProviderState);
  if ( (int)result >= 0 )
  {
    _InterlockedExchange(&Fl6tIpIdentifier, 0);
    result = FlEtInitializeCallouts();
    if ( (int)result >= 0 )
    {
      v1 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( v1 < 0 )
        goto LABEL_18;
      Sid = SeExports->SeWorldSid;
      v3 = RtlLengthSid(Sid) + 16;
      Pool2 = (ACL *)ExAllocatePool2(64LL, v3, 1735289926LL);
      v5 = Pool2;
      if ( !Pool2 )
      {
        v1 = -1073741670;
        goto LABEL_18;
      }
      Acl = RtlCreateAcl(Pool2, v3, 2u);
      v7 = v5;
      if ( Acl >= 0 )
      {
        Acl = RtlAddAccessAllowedAceEx(v5, 2u, 3u, 0x2001Fu, Sid);
        if ( Acl >= 0 )
        {
          Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v5, 0);
          if ( Acl >= 0 )
          {
            v12 = 0;
            v11[1] = &NPI_MS_FL6T_MODULEID;
            v16 = v3;
            v15 = SecurityDescriptor;
            Acl = NsiSetObjectSecurity(v11);
            ExFreePoolWithTag(v5, 0x676E6C46u);
            if ( !Acl )
            {
              v8 = NmrRegisterProvider(&ProviderCharacteristics, &ProviderCharacteristics, &NmrProviderHandle);
              if ( v8 >= 0 )
              {
                _InterlockedIncrement(&FlpReferenceCount);
                v1 = NmrRegisterProvider(&stru_1C0210EC8, &stru_1C0210EC8, &qword_1C0210F10);
                if ( v1 >= 0 )
                {
                  _InterlockedIncrement(&FlpReferenceCount);
                  FlStartedModules |= 4uLL;
                  return 0LL;
                }
                FlEtUninitializeCallouts();
                NmrDeregisterProvider(NmrProviderHandle);
                NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
                FlpDereferenceDriver();
                NmrProviderHandle = 0LL;
                return (unsigned int)v1;
              }
              v1 = v8;
LABEL_18:
              FlEtUninitializeCallouts();
              return (unsigned int)v1;
            }
LABEL_17:
            v1 = Acl;
            goto LABEL_18;
          }
        }
        v7 = v5;
      }
      ExFreePoolWithTag(v7, 0x676E6C46u);
      goto LABEL_17;
    }
  }
  return result;
}
