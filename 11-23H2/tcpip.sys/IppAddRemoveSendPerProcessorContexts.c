/*
 * XREFs of IppAddRemoveSendPerProcessorContexts
 * Callers:
 *     NlProcessorAddRemoveHandler
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppAddRemoveSendPerProcessorContexts(unsigned int a1, int a2)
{
  __int64 v2; // rbx
  int v3; // edx
  void *v5; // rcx
  PVOID Pool2; // rax
  __int64 v7; // r8

  v2 = a1;
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 != 1 )
      {
        return 3221225485LL;
      }
      v5 = (void *)*((_QWORD *)SendPerProcessorState + a1);
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0);
        *((_QWORD *)SendPerProcessorState + v2) = 0LL;
      }
    }
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x5A8uLL, 'qrPI');
  *((_QWORD *)SendPerProcessorState + v2) = Pool2;
  if ( Pool2 )
  {
    return 0LL;
  }
  if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v7,
      L"send per processor state (IPNG)");
  }
  return 3221225626LL;
}
