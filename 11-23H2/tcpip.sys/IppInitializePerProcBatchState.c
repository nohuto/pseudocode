/*
 * XREFs of IppInitializePerProcBatchState
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

int __fastcall IppInitializePerProcBatchState(char *DeferredContext, ULONG ProcIndex, _DWORD *a3)
{
  int v3; // r14d
  _QWORD *v4; // rsi
  SIZE_T v7; // r14
  unsigned int i; // ebx
  PVOID Pool2; // rax
  __int64 v10; // r8
  PVOID v11; // rax
  const wchar_t *v12; // r9
  int result; // eax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp+8h] BYREF

  v3 = 328 * *a3;
  v4 = DeferredContext + 80;
  ProcNumber = 0;
  v7 = (unsigned int)(v3 + 8);
  for ( i = 0; i < 2; ++i )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'abPI');
    *v4 = Pool2;
    if ( !Pool2 )
    {
      if ( unk_1C0222703 < 0 )
      {
        v12 = L"send batch context (IPNG)";
LABEL_11:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v10, v12);
      }
      return -1073741670;
    }
    ++v4;
  }
  v11 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'abPI');
  *((_QWORD *)DeferredContext + 9) = v11;
  if ( !v11 )
  {
    if ( unk_1C0222703 < 0 )
    {
      v12 = L"receive batch context (IPNG)";
      goto LABEL_11;
    }
    return -1073741670;
  }
  KeInitializeDpc((PRKDPC)(DeferredContext + 8), (PKDEFERRED_ROUTINE)IppBatchDpcWorker, DeferredContext);
  result = KeGetProcessorNumberFromIndex(ProcIndex, &ProcNumber);
  if ( result >= 0 )
  {
    return KeSetTargetProcessorDpcEx((PKDPC)(DeferredContext + 8), &ProcNumber);
  }
  return result;
}
