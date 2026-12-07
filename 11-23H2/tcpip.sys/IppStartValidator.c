/*
 * XREFs of IppStartValidator
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppStartValidator(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  PVOID Pool2; // rax
  __int64 v4; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 192 * MaximumProcessorCount, 'gnpI');
  *(_QWORD *)(a1 + 20232) = Pool2;
  if ( Pool2 )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19828), 0x200u);
    return 0LL;
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"per-processor statistics (IPNG)");
    }
    return 3221225626LL;
  }
}
