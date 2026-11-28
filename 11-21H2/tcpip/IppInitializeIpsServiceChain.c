/*
 * XREFs of IppInitializeIpsServiceChain @ 0x1C0099A94
 * Callers:
 *     IppCreateInterface @ 0x1C009896C (IppCreateInterface.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     IppCleanupIpsServiceChain @ 0x1C00912A4 (IppCleanupIpsServiceChain.c)
 *     IppEnableIpsServiceChain @ 0x1C0099BA8 (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C0099BD0 (IppDisableIpsServiceChain.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C01887B4 (IppInsertIpsClientToServiceChain.c)
 *     WPP_SF_DS @ 0x1C018A780 (WPP_SF_DS.c)
 *     WPP_SF_SDd @ 0x1C018A9F0 (WPP_SF_SDd_ea_1C018A9F0.c)
 */

__int64 __fastcall IppInitializeIpsServiceChain(unsigned int *a1, _OWORD *a2)
{
  __int64 v4; // rbp
  __int64 Pool2; // rax
  __int64 v6; // r8
  _QWORD *v7; // rbx
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  int v9; // r8d
  _QWORD *i; // rdi
  unsigned int v11; // edi
  const wchar_t *v13; // r9
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // rcx
  int inserted; // eax
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  NewIrql = 0;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 22LL, &WPP_ce6cac58a7203cdce338fe7b59313b37_Traceguids, a1[2]);
  }
  Pool2 = ExAllocatePool2(64LL, 48LL, 1884508233LL);
  v7 = (_QWORD *)Pool2;
  if ( !Pool2 )
  {
    if ( byte_1C0219083 < 0 )
    {
      v13 = L"IPS service chain (IPNG)";
LABEL_15:
      McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v6, v13);
    }
LABEL_16:
    if ( *((_QWORD *)a1 + 12) )
      IppCleanupIpsServiceChain((__int64 *)a1);
    v11 = -1073741670;
    if ( v7 )
    {
      v14 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v7[2];
      if ( v14 )
        ExFreeCacheAwareRundownProtection(v14);
      ExFreePoolWithTag(v7, 0x70535049u);
    }
    return v11;
  }
  *(_OWORD *)(Pool2 + 24) = *a2;
  *(_QWORD *)(Pool2 + 8) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x70535049u);
  v7[2] = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
  {
    if ( byte_1C0219083 < 0 )
    {
      v13 = L"IPS service chain rundown object (IPNG)";
      goto LABEL_15;
    }
    goto LABEL_16;
  }
  IppDisableIpsServiceChain(v7);
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 19632), &NewIrql);
  for ( i = *(_QWORD **)(v4 + 19648); i != (_QWORD *)(v4 + 19648); i = (_QWORD *)*i )
  {
    v15 = i[16];
    if ( v15 && (v16 = *(_DWORD *)(v15 + 4), v17 = v15 + 8, v9 = 0, v16) )
    {
      while ( 1 )
      {
        v18 = v7[3] - *(_QWORD *)v17;
        if ( !v18 )
          v18 = v7[4] - *(_QWORD *)(v17 + 8);
        if ( !v18 )
          break;
        v17 += 20LL;
        if ( ++v9 >= v16 )
          goto LABEL_28;
      }
      inserted = IppInsertIpsClientToServiceChain((_DWORD)a1, (_DWORD)v7, (_DWORD)i, *(_DWORD *)(v17 + 16), 0LL);
      if ( inserted < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
        {
          WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 23, v9, (_DWORD)i + 28, a1[2], inserted);
        }
        break;
      }
    }
    else
    {
LABEL_28:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_DS(*((_QWORD *)WPP_GLOBAL_Control + 3), 24, v9, a1[2], (__int64)i + 28);
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 19640));
  KeLowerIrql(NewIrql);
  IppEnableIpsServiceChain(v7);
  v11 = 0;
  *((_QWORD *)a1 + 12) = v7;
  return v11;
}
