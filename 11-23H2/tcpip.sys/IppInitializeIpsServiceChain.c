/*
 * XREFs of IppInitializeIpsServiceChain
 * Callers:
 *     IppCreateInterface
 * Callees:
 *     IppCleanupIpsServiceChain
 *     IppDisableIpsServiceChain
 *     IppEnableIpsServiceChain
 *     IppInsertIpsClientToServiceChain
 *     McTemplateK0z_EtwWriteTransfer
 *     WPP_SF_d
 *     WPP_SF_DS
 *     WPP_SF_SDd
 */

__int64 __fastcall IppInitializeIpsServiceChain(int *a1, _OWORD *a2)
{
  __int64 v4; // rdi
  char *Pool2; // rax
  __int64 v6; // r8
  _QWORD *v7; // rbx
  unsigned int v8; // edi
  const wchar_t *v9; // r9
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  _EX_RUNDOWN_REF_CACHE_AWARE *v11; // rcx
  unsigned __int64 *v12; // rbp
  __int64 v13; // rcx
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r14
  __int64 i; // rdi
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // edx
  int inserted; // eax
  __int64 v23; // [rsp+20h] [rbp-28h]

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids, a1[2]);
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'pSPI');
  v7 = Pool2;
  if ( !Pool2 )
  {
    v8 = -1073741670;
    if ( unk_1C0222703 < 0 )
    {
      v9 = L"IPS service chain (IPNG)";
LABEL_11:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v6, v9);
      goto LABEL_12;
    }
    goto LABEL_12;
  }
  *(_OWORD *)(Pool2 + 24) = *a2;
  *((_QWORD *)Pool2 + 1) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'pSPI');
  v7[2] = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
  {
    v8 = -1073741670;
    if ( unk_1C0222703 < 0 )
    {
      v9 = L"IPS service chain rundown object (IPNG)";
      goto LABEL_11;
    }
LABEL_12:
    if ( *((_QWORD *)a1 + 12) )
    {
      IppCleanupIpsServiceChain((__int64)a1, *(_QWORD *)(*(_QWORD *)a1 + 40LL));
    }
    if ( v7 )
    {
      v11 = (_EX_RUNDOWN_REF_CACHE_AWARE *)v7[2];
      if ( v11 )
      {
        ExFreeCacheAwareRundownProtection(v11);
      }
      ExFreePoolWithTag(v7, 'pSPI');
    }
    return v8;
  }
  KeEnterCriticalRegion();
  v12 = (unsigned __int64 *)(v4 + 19632);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 19632), 0);
  IppDisableIpsServiceChain(v13, (__int64)v7);
  v16 = v4 + 19640;
  for ( i = *(_QWORD *)(v4 + 19640); i != v16; i = *(_QWORD *)i )
  {
    v18 = *(_QWORD *)(i + 128);
    if ( v18 && (v15 = *(unsigned int *)(v18 + 4), v19 = v18 + 8, v20 = 0, (_DWORD)v15) )
    {
      while ( v7[3] != *(_QWORD *)v19 || v7[4] != *(_QWORD *)(v19 + 8) )
      {
        v19 += 20LL;
        if ( ++v20 >= (unsigned int)v15 )
        {
          goto LABEL_25;
        }
      }
      inserted = IppInsertIpsClientToServiceChain((__int64)a1, v7, i, *(_DWORD *)(v19 + 16), 0LL);
      if ( inserted < 0 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
        {
          LODWORD(v23) = a1[2];
          WPP_SF_SDd(WPP_GLOBAL_Control->Logger, 0x17u, v15, (const wchar_t *)(i + 28), v23, inserted);
        }
        break;
      }
    }
    else
    {
LABEL_25:
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        WPP_SF_DS(WPP_GLOBAL_Control->Logger, 0x18u, v15, a1[2], (const wchar_t *)(i + 28));
      }
    }
  }
  IppEnableIpsServiceChain((__int64)v14, (__int64)v7);
  ExReleasePushLockExclusiveEx(v12, 0);
  KeLeaveCriticalRegion();
  v8 = 0;
  *((_QWORD *)a1 + 12) = v7;
  return v8;
}
