/*
 * XREFs of IppInitializeIpsServiceChain @ 0x1C00904CC
 * Callers:
 *     IppCreateInterface @ 0x1C008F3E0 (IppCreateInterface.c)
 * Callees:
 *     IppCleanupIpsServiceChain @ 0x1C0088F28 (IppCleanupIpsServiceChain.c)
 *     IppEnableIpsServiceChain @ 0x1C0090760 (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C00907AC (IppDisableIpsServiceChain.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C0195AF8 (IppInsertIpsClientToServiceChain.c)
 *     WPP_SF_DS @ 0x1C0197B00 (WPP_SF_DS.c)
 *     WPP_SF_SDd @ 0x1C0197D6C (WPP_SF_SDd_ea_1C0197D6C.c)
 */

__int64 __fastcall IppInitializeIpsServiceChain(unsigned int *a1, _OWORD *a2)
{
  __int64 v4; // rdi
  __int64 Pool2; // rax
  __int64 v6; // r8
  _QWORD *v7; // rbx
  unsigned int v8; // edi
  const wchar_t *v9; // r9
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rcx
  PDEVICE_OBJECT v14; // rcx
  unsigned int v15; // r8d
  _QWORD *v16; // r14
  _QWORD *i; // rdi
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // edx
  int inserted; // eax

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 22LL, &WPP_464668ba7d653b9ed0123a206489d07d_Traceguids, a1[2]);
  }
  Pool2 = ExAllocatePool2(64LL, 48LL, 1884508233LL);
  v7 = (_QWORD *)Pool2;
  if ( !Pool2 )
  {
    v8 = -1073741670;
    if ( byte_1C0221743 < 0 )
    {
      v9 = L"IPS service chain (IPNG)";
LABEL_11:
      McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v6, v9);
      goto LABEL_12;
    }
    goto LABEL_12;
  }
  *(_OWORD *)(Pool2 + 24) = *a2;
  *(_QWORD *)(Pool2 + 8) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x70535049u);
  v7[2] = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
  {
    v8 = -1073741670;
    if ( byte_1C0221743 < 0 )
    {
      v9 = L"IPS service chain rundown object (IPNG)";
      goto LABEL_11;
    }
LABEL_12:
    if ( *((_QWORD *)a1 + 12) )
      IppCleanupIpsServiceChain((__int64)a1, *(_QWORD *)(*(_QWORD *)a1 + 40LL));
    if ( v7 )
    {
      v11 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v7[2];
      if ( v11 )
        ExFreeCacheAwareRundownProtection(v11);
      ExFreePoolWithTag(v7, 0x70535049u);
    }
    return v8;
  }
  KeEnterCriticalRegion();
  v12 = v4 + 19632;
  ExAcquirePushLockExclusiveEx(v4 + 19632, 0LL);
  IppDisableIpsServiceChain(v13, v7);
  v16 = (_QWORD *)(v4 + 19640);
  for ( i = *(_QWORD **)(v4 + 19640); i != v16; i = (_QWORD *)*i )
  {
    v18 = i[16];
    if ( v18 && (v15 = *(_DWORD *)(v18 + 4), v19 = v18 + 8, v20 = 0, v15) )
    {
      while ( v7[3] != *(_QWORD *)v19 || v7[4] != *(_QWORD *)(v19 + 8) )
      {
        v19 += 20LL;
        if ( ++v20 >= v15 )
          goto LABEL_25;
      }
      inserted = IppInsertIpsClientToServiceChain((_DWORD)a1, (_DWORD)v7, (_DWORD)i, *(_DWORD *)(v19 + 16), 0LL);
      if ( inserted < 0 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
        {
          WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 23, v15, (_DWORD)i + 28, a1[2], inserted);
        }
        break;
      }
    }
    else
    {
LABEL_25:
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_DS(*((_QWORD *)WPP_GLOBAL_Control + 3), 24, v15, a1[2], (__int64)i + 28);
      }
    }
  }
  IppEnableIpsServiceChain(v14, v7);
  ExReleasePushLockExclusiveEx(v12, 0LL);
  KeLeaveCriticalRegion();
  v8 = 0;
  *((_QWORD *)a1 + 12) = v7;
  return v8;
}
