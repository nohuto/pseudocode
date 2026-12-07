/*
 * XREFs of FlpProcessIsolationConfiguration
 * Callers:
 *     FlpOpenAdapterComplete
 *     FlpSerializedIsolationConfigChangeWorker
 * Callees:
 *     FlIfCreateIsolationInterface
 *     FlIfFindOrCreateCompartment
 *     FlIfpFindIsolationInterfaceUnderLock
 *     FlIfpGenerateIsolationInterfaceAlias
 *     FlpAddInterface
 *     FlpCreateClientInterface
 *     FlpDeleteStaleIsolationConfiguration
 *     FlpDestroyClientInterface
 *     FlpDestroyInterface
 *     FlpFindClientInterface
 *     FlpNdisRequestUnderReference
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall FlpProcessIsolationConfiguration(__int64 a1)
{
  __int64 v1; // rax
  SIZE_T v2; // rbx
  _DWORD *v4; // rsi
  unsigned int v5; // edi
  int v6; // eax
  _DWORD *v7; // r12
  int IsolationInterfaceAlias; // ebx
  _WORD *v10; // rax
  __int64 v11; // r8
  unsigned int v12; // edx
  char *v13; // rcx
  unsigned int v14; // edi
  char *v15; // r15
  char *v16; // r13
  unsigned int v17; // r12d
  int v18; // edi
  void *v19; // rbx
  PVOID *IsolationInterfaceUnderLock; // rax
  _QWORD *v21; // rdi
  __int64 v22; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v23; // rcx
  volatile signed __int32 *ClientInterface; // rdi
  int v25; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v26; // [rsp+64h] [rbp-35h]
  __int64 v27; // [rsp+68h] [rbp-31h] BYREF
  _DWORD *v28; // [rsp+70h] [rbp-29h]
  PVOID P; // [rsp+78h] [rbp-21h]
  _DWORD *v30; // [rsp+80h] [rbp-19h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+88h] [rbp-11h] BYREF
  _OWORD v32[5]; // [rsp+98h] [rbp-1h] BYREF
  unsigned __int16 v33; // [rsp+100h] [rbp+67h]
  __int16 v34; // [rsp+108h] [rbp+6Fh]
  int v35; // [rsp+110h] [rbp+77h] BYREF
  SIZE_T NumberOfBytes; // [rsp+118h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v35 = 0;
  LODWORD(v2) = 0;
  v27 = 0LL;
  v25 = 0;
  v4 = 0LL;
  v34 = *(_WORD *)(v1 + 92);
  v5 = 0;
  v32[0] = 0LL;
  LODWORD(NumberOfBytes) = 0;
  while ( 1 )
  {
    v6 = FlpNdisRequestUnderReference(a1, 0, 0, 66304, (__int64)v4, v2, &NumberOfBytes);
    if ( v6 != -1073741789 )
    {
      break;
    }
    v2 = (unsigned int)NumberOfBytes;
    if ( (unsigned int)NumberOfBytes <= v5 )
    {
      if ( (unk_1C022270E & 0x20) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_FRAMING_ISOLATION_NOT_SUPPORTED,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 952),
          *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
          0);
      }
      goto LABEL_4;
    }
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
    }
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v10 = ExAllocatePool3(POOL_FLAG_NON_PAGED, v2, 'gnlF', &ExtendedParameters, 1u);
    v4 = v10;
    if ( !v10 )
    {
      IsolationInterfaceAlias = -1073741670;
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v11,
          L"isolation parameters (FLNG)");
      }
      goto LABEL_15;
    }
    v5 = v2;
    *v10 = 384;
    v10[1] = v2;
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
    {
      return (unsigned int)IsolationInterfaceAlias;
    }
    v12 = 0;
    v13 = (char *)v4 + (unsigned int)v4[5];
    v28 = v4;
    if ( v4[4] )
    {
      v28 = v4;
      do
      {
        if ( !*((_DWORD *)v13 + 2) && !*((_DWORD *)v13 + 3) && !*((_DWORD *)v13 + 4) && !*((_DWORD *)v13 + 5) )
        {
          *(_OWORD *)(v13 + 8) = FlIfDefaultRdid;
        }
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
                                    (__int128 *)(v15 + 8),
                                    v15 + 26,
                                    *((_WORD *)v15 + 12),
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
              P = FlpFindClientInterface(a1, *((_DWORD *)v16 + 67));
              if ( P )
              {
                v18 = *((_DWORD *)v16 + 67);
                v19 = *(void **)(a1 + 944);
                v33 = *((_WORD *)v16 + 4);
                ExAcquireResourceExclusiveLite(&Resource, 1u);
                IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(v19, v18);
                if ( IsolationInterfaceUnderLock )
                {
                  IsolationInterfaceAlias = FlIfpGenerateIsolationInterfaceAlias(
                                              (__int64)IsolationInterfaceUnderLock,
                                              v16 + 10,
                                              v33);
                }
                else
                {
                  IsolationInterfaceAlias = -1073741275;
                }
                ExReleaseResourceLite(&Resource);
                v21 = P;
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 6, 0xFFFFFFFF) == 1 )
                {
                  v22 = v21[6];
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 56), 0xFFFFFFFF) == 1 )
                  {
                    FlpDestroyInterface((char *)v22);
                  }
                  v23 = (_EX_RUNDOWN_REF_CACHE_AWARE *)v21[4];
                  if ( v23 )
                  {
                    ExFreeCacheAwareRundownProtection(v23);
                  }
                  ExFreePoolWithTag(v21, 0);
                }
              }
              else
              {
                ClientInterface = (volatile signed __int32 *)FlpCreateClientInterface(a1);
                if ( ClientInterface )
                {
                  IsolationInterfaceAlias = FlIfCreateIsolationInterface(
                                              *(void **)(a1 + 944),
                                              (__int128 *)(v15 + 8),
                                              *((_DWORD *)v16 + 67),
                                              v16 + 10,
                                              *((_WORD *)v16 + 4),
                                              v35,
                                              v32,
                                              a1,
                                              v34,
                                              &v27,
                                              &v25);
                  if ( IsolationInterfaceAlias < 0
                    || (*((_QWORD *)ClientInterface + 7) = v27,
                        *((_DWORD *)ClientInterface + 16) = v25,
                        *((_DWORD *)ClientInterface + 18) = v35,
                        *((_DWORD *)ClientInterface + 19) = *((_DWORD *)v16 + 67),
                        *((_OWORD *)ClientInterface + 6) = FlIfIsolationTag,
                        IsolationInterfaceAlias = FlpAddInterface((PRTL_DYNAMIC_HASH_TABLE_ENTRY)ClientInterface),
                        IsolationInterfaceAlias < 0) )
                  {
                    if ( _InterlockedExchangeAdd(ClientInterface + 6, 0xFFFFFFFF) == 1 )
                    {
                      FlpDestroyClientInterface(ClientInterface);
                    }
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
  {
    goto LABEL_6;
  }
LABEL_52:
  ExFreePoolWithTag(v4, 0);
LABEL_6:
  if ( IsolationInterfaceAlias >= 0 )
  {
    return (unsigned int)IsolationInterfaceAlias;
  }
LABEL_15:
  if ( (unk_1C022270E & 0x20) != 0 )
  {
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_ISOLATION_NOT_SUPPORTED,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 952),
      *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
      1);
  }
  return (unsigned int)IsolationInterfaceAlias;
}
