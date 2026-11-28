/*
 * XREFs of FlpProcessIsolationConfiguration @ 0x1C008C470
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C008C1F4 (FlpOpenAdapterComplete.c)
 *     FlpSerializedIsolationConfigChangeWorker @ 0x1C01BCA50 (FlpSerializedIsolationConfigChangeWorker.c)
 * Callees:
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C008BA08 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpCreateClientInterface @ 0x1C008BEA0 (FlpCreateClientInterface.c)
 *     FlpAddInterface @ 0x1C008C680 (FlpAddInterface.c)
 *     FlpNdisRequestUnderReference @ 0x1C00A96A0 (FlpNdisRequestUnderReference.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C01772C0 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     FlpDestroyClientInterface @ 0x1C01BB8E4 (FlpDestroyClientInterface.c)
 *     FlpDestroyInterface @ 0x1C01BB938 (FlpDestroyInterface.c)
 *     FlpFindClientInterface @ 0x1C01BBBF4 (FlpFindClientInterface.c)
 *     FlIfCreateIsolationInterface @ 0x1C01BF0E8 (FlIfCreateIsolationInterface.c)
 *     FlIfFindOrCreateCompartment @ 0x1C01BF8E0 (FlIfFindOrCreateCompartment.c)
 *     FlIfpFindIsolationInterfaceUnderLock @ 0x1C01BFF9C (FlIfpFindIsolationInterfaceUnderLock.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01BFFD0 (FlIfpGenerateIsolationInterfaceAlias.c)
 */

__int64 __fastcall FlpProcessIsolationConfiguration(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  _DWORD *v4; // rsi
  unsigned int v5; // edi
  int v6; // eax
  _DWORD *v7; // r12
  int IsolationInterfaceAlias; // ebx
  _WORD *Pool3; // rax
  __int64 v11; // r8
  unsigned int v12; // edx
  char *v13; // rcx
  unsigned int v14; // edi
  char *v15; // r15
  char *v16; // r13
  unsigned int v17; // r12d
  unsigned int v18; // edi
  __int64 v19; // rbx
  __int64 IsolationInterfaceUnderLock; // rax
  _QWORD *v21; // rdi
  volatile signed __int32 *v22; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v23; // rcx
  _QWORD *ClientInterface; // rdi
  int v25; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v26; // [rsp+64h] [rbp-35h]
  __int64 v27; // [rsp+68h] [rbp-31h] BYREF
  _DWORD *v28; // [rsp+70h] [rbp-29h]
  PVOID P; // [rsp+78h] [rbp-21h]
  _DWORD *v30; // [rsp+80h] [rbp-19h]
  _QWORD v31[2]; // [rsp+88h] [rbp-11h] BYREF
  _OWORD v32[5]; // [rsp+98h] [rbp-1h] BYREF
  unsigned __int16 v33; // [rsp+100h] [rbp+67h]
  __int16 v34; // [rsp+108h] [rbp+6Fh]
  int v35; // [rsp+110h] [rbp+77h] BYREF
  unsigned int v36; // [rsp+118h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v35 = 0;
  LODWORD(v2) = 0;
  v27 = 0LL;
  v25 = 0;
  v4 = 0LL;
  v34 = *(_WORD *)(v1 + 92);
  v5 = 0;
  v32[0] = 0LL;
  v36 = 0;
  while ( 1 )
  {
    v6 = FlpNdisRequestUnderReference(a1, 0, 0, 66304, (__int64)v4, v2, (__int64)&v36);
    if ( v6 != -1073741789 )
      break;
    v2 = v36;
    if ( v36 <= v5 )
    {
      if ( (byte_1C022174E & 0x20) != 0 )
        McTemplateK0qqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_FRAMING_ISOLATION_NOT_SUPPORTED,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 952),
          *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
          0);
      goto LABEL_4;
    }
    if ( v4 )
      ExFreePoolWithTag(v4, 0);
    v31[1] = 0LL;
    v31[0] = 1LL;
    Pool3 = (_WORD *)ExAllocatePool3(64LL, v2, 1735289926LL, v31, 1);
    v4 = Pool3;
    if ( !Pool3 )
    {
      IsolationInterfaceAlias = -1073741670;
      if ( byte_1C0221743 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v11,
          L"isolation parameters (FLNG)");
      goto LABEL_15;
    }
    v5 = v2;
    *Pool3 = 384;
    Pool3[1] = v2;
  }
  v30 = v4;
  v7 = v4;
  if ( v6 == -1073741637 )
  {
LABEL_4:
    FlpDeleteStaleIsolationConfiguration(a1, 0LL);
    *(_DWORD *)(a1 + 1380) = 0;
    IsolationInterfaceAlias = 0;
    goto LABEL_5;
  }
  IsolationInterfaceAlias = v6;
  if ( v6 >= 0 )
  {
    if ( !v4 )
      return (unsigned int)IsolationInterfaceAlias;
    v12 = 0;
    v13 = (char *)v4 + (unsigned int)v4[5];
    v28 = v4;
    if ( v4[4] )
    {
      v28 = v4;
      do
      {
        if ( !*((_DWORD *)v13 + 2) && !*((_DWORD *)v13 + 3) && !*((_DWORD *)v13 + 4) && !*((_DWORD *)v13 + 5) )
          *(_OWORD *)(v13 + 8) = FlIfDefaultRdid;
        ++v12;
        v13 += *((unsigned __int16 *)v13 + 1);
      }
      while ( v12 < v4[4] );
    }
    FlpDeleteStaleIsolationConfiguration(a1, (__int64)v4);
    v14 = 0;
    *(_DWORD *)(a1 + 1380) = v4[2];
    v15 = (char *)v4 + (unsigned int)v4[5];
    v26 = 0;
    if ( v4[4] )
    {
      do
      {
        IsolationInterfaceAlias = FlIfFindOrCreateCompartment(
                                    v15 + 8,
                                    v15 + 26,
                                    *((unsigned __int16 *)v15 + 12),
                                    &v35,
                                    v32);
        if ( IsolationInterfaceAlias >= 0 )
        {
          v16 = &v15[*((unsigned int *)v15 + 72)];
          if ( *((_DWORD *)v15 + 71) )
          {
            v17 = 0;
            do
            {
              P = (PVOID)FlpFindClientInterface(a1, *((unsigned int *)v16 + 67));
              if ( P )
              {
                v18 = *((_DWORD *)v16 + 67);
                v19 = *(_QWORD *)(a1 + 944);
                v33 = *((_WORD *)v16 + 4);
                ExAcquireResourceExclusiveLite(&Resource, 1u);
                IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(v19, v18);
                if ( IsolationInterfaceUnderLock )
                  IsolationInterfaceAlias = FlIfpGenerateIsolationInterfaceAlias(
                                              IsolationInterfaceUnderLock,
                                              v16 + 10,
                                              v33);
                else
                  IsolationInterfaceAlias = -1073741275;
                ExReleaseResourceLite(&Resource);
                v21 = P;
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 6, 0xFFFFFFFF) == 1 )
                {
                  v22 = (volatile signed __int32 *)v21[6];
                  if ( _InterlockedExchangeAdd(v22 + 14, 0xFFFFFFFF) == 1 )
                    FlpDestroyInterface((PVOID)v22);
                  v23 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v21[4];
                  if ( v23 )
                    ExFreeCacheAwareRundownProtection(v23);
                  ExFreePoolWithTag(v21, 0);
                }
              }
              else
              {
                ClientInterface = FlpCreateClientInterface(a1);
                if ( ClientInterface )
                {
                  IsolationInterfaceAlias = FlIfCreateIsolationInterface(
                                              *(_QWORD *)(a1 + 944),
                                              (int)v15 + 8,
                                              *((_DWORD *)v16 + 67),
                                              (int)v16 + 10,
                                              *((_WORD *)v16 + 4),
                                              v35,
                                              (__int64)v32,
                                              a1,
                                              v34,
                                              (__int64)&v27,
                                              (__int64)&v25);
                  if ( IsolationInterfaceAlias < 0
                    || (ClientInterface[7] = v27,
                        *((_DWORD *)ClientInterface + 16) = v25,
                        *((_DWORD *)ClientInterface + 18) = v35,
                        *((_DWORD *)ClientInterface + 19) = *((_DWORD *)v16 + 67),
                        *((_OWORD *)ClientInterface + 6) = FlIfIsolationTag,
                        IsolationInterfaceAlias = FlpAddInterface((PRTL_DYNAMIC_HASH_TABLE_ENTRY)ClientInterface),
                        IsolationInterfaceAlias < 0) )
                  {
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)ClientInterface + 6, 0xFFFFFFFF) == 1 )
                      FlpDestroyClientInterface(ClientInterface);
                  }
                }
              }
              ++v17;
              v16 += *((unsigned __int16 *)v16 + 1);
            }
            while ( v17 < *((_DWORD *)v15 + 71) );
            v7 = v30;
            v14 = v26;
          }
        }
        ++v14;
        v15 += *((unsigned __int16 *)v15 + 1);
        v26 = v14;
      }
      while ( v14 < v7[4] );
      v4 = v28;
    }
    goto LABEL_52;
  }
LABEL_5:
  if ( !v4 )
    goto LABEL_6;
LABEL_52:
  ExFreePoolWithTag(v4, 0);
LABEL_6:
  if ( IsolationInterfaceAlias >= 0 )
    return (unsigned int)IsolationInterfaceAlias;
LABEL_15:
  if ( (byte_1C022174E & 0x20) != 0 )
    McTemplateK0qqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_ISOLATION_NOT_SUPPORTED,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 952),
      *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
      1);
  return (unsigned int)IsolationInterfaceAlias;
}
