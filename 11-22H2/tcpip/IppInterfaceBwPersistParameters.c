/*
 * XREFs of IppInterfaceBwPersistParameters @ 0x1C0088E88
 * Callers:
 *     IppDeleteSubInterface @ 0x1C0088C44 (IppDeleteSubInterface.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C0093D0C (IppSetSubInterfaceLinkStatusUnderLock.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppInterfaceBwPersistParameters(__int64 a1)
{
  __int64 Pool2; // rax
  __int64 v3; // r8
  __int64 result; // rax

  Pool2 = ExAllocatePool2(64LL, 104LL, 1735290953LL);
  if ( Pool2 )
  {
    *(_OWORD *)(Pool2 + 24) = *(_OWORD *)(a1 + 936);
    *(_QWORD *)(Pool2 + 40) = *(_QWORD *)(a1 + 16);
    *(_OWORD *)(Pool2 + 48) = *(_OWORD *)(a1 + 960);
    *(_OWORD *)(Pool2 + 64) = *(_OWORD *)(a1 + 976);
    *(_OWORD *)(Pool2 + 80) = *(_OWORD *)(a1 + 992);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
    *(_QWORD *)(Pool2 + 96) = a1;
    *(_QWORD *)(Pool2 + 8) = IppInterfaceBwPersistParametersWorker;
    *(_QWORD *)(Pool2 + 16) = Pool2;
    return NetioInsertWorkQueue(a1 + 248, Pool2);
  }
  else
  {
    result = (unsigned __int8)byte_1C0221743;
    if ( byte_1C0221743 < 0 )
      return McTemplateK0z_EtwWriteTransfer(
               &MICROSOFT_TCPIP_PROVIDER_Context,
               &TCPIP_MEMORY_FAILURES,
               v3,
               L"bandwidth persist workitem (IPNG)");
  }
  return result;
}
