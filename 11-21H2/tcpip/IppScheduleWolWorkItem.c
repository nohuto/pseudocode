/*
 * XREFs of IppScheduleWolWorkItem @ 0x1C0093140
 * Callers:
 *     IppNotifyAddressChangeAtPassive @ 0x1C0095CA0 (IppNotifyAddressChangeAtPassive.c)
 *     IppCreateInterface @ 0x1C009896C (IppCreateInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C009AABC (IppCommitSetAllInterfaceParameters.c)
 *     IpFlcUpdateInterface @ 0x1C00C0F00 (IpFlcUpdateInterface.c)
 *     IppHandleWolContextEviction @ 0x1C017E520 (IppHandleWolContextEviction.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppScheduleWolWorkItem(__int64 a1, __int64 a2, char a3)
{
  __int64 Pool2; // rax
  __int64 v7; // r8
  __int64 v8; // r11
  __int64 v9; // r10
  bool v10; // al

  Pool2 = ExAllocatePool2(64LL, 48LL, 1735290953LL);
  v8 = Pool2;
  if ( Pool2 )
  {
    v9 = Pool2 + 24;
    if ( a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
      *(_QWORD *)v9 = a1;
    }
    if ( a2 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
      *(_QWORD *)(v9 + 8) = a2;
      a1 = *(_QWORD *)(a2 + 8);
    }
    *(_BYTE *)(v9 + 17) = (*(_BYTE *)(a1 + 428) & 4) != 0;
    *(_BYTE *)(v9 + 18) = *(_BYTE *)(a1 + 428) & 1;
    v10 = (*(_BYTE *)(a1 + 428) & 2) != 0;
    *(_BYTE *)(v9 + 16) = a3;
    *(_BYTE *)(v9 + 19) = v10;
    *(_QWORD *)(v8 + 8) = IppSetWolParametersWorker;
    *(_QWORD *)(v8 + 16) = v9;
    NetioInsertWorkQueue(a1 + 248, v8);
    if ( IppWolDebugEnabled && a2 && (a3 & 0x10) != 0 )
      *(_BYTE *)(a2 + 208) |= 0x10u;
    return 0LL;
  }
  else
  {
    if ( IppWolDebugEnabled && a2 && (a3 & 0x10) != 0 )
      *(_BYTE *)(a2 + 208) |= 0x20u;
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"set wol workitem (IPNG)");
    return 3221225626LL;
  }
}
