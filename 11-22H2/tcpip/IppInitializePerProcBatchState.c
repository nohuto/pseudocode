/*
 * XREFs of IppInitializePerProcBatchState @ 0x1C01917A0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

int __fastcall IppInitializePerProcBatchState(char *DeferredContext, ULONG ProcIndex, _DWORD *a3)
{
  int v3; // r14d
  __int64 *v4; // rsi
  __int64 v7; // r14
  unsigned int i; // ebx
  __int64 Pool2; // rax
  __int64 v10; // r8
  __int64 v11; // rax
  const wchar_t *v12; // r9
  int result; // eax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp+8h] BYREF

  v3 = 328 * *a3;
  v4 = (__int64 *)(DeferredContext + 80);
  ProcNumber = 0;
  v7 = (unsigned int)(v3 + 8);
  for ( i = 0; i < 2; ++i )
  {
    Pool2 = ExAllocatePool2(64LL, v7, 1633833033LL);
    *v4 = Pool2;
    if ( !Pool2 )
    {
      if ( byte_1C0221743 < 0 )
      {
        v12 = L"send batch context (IPNG)";
LABEL_11:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v10, v12);
      }
      return -1073741670;
    }
    ++v4;
  }
  v11 = ExAllocatePool2(64LL, 32LL, 1633833033LL);
  *((_QWORD *)DeferredContext + 9) = v11;
  if ( !v11 )
  {
    if ( byte_1C0221743 < 0 )
    {
      v12 = L"receive batch context (IPNG)";
      goto LABEL_11;
    }
    return -1073741670;
  }
  KeInitializeDpc((PRKDPC)(DeferredContext + 8), (PKDEFERRED_ROUTINE)IppBatchDpcWorker, DeferredContext);
  result = KeGetProcessorNumberFromIndex(ProcIndex, &ProcNumber);
  if ( result >= 0 )
    return KeSetTargetProcessorDpcEx((PKDPC)(DeferredContext + 8), &ProcNumber);
  return result;
}
