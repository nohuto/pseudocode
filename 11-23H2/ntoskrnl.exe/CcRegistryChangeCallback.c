/*
 * XREFs of CcRegistryChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     CcOpenRegistryPath
 *     DbgPrintEx
 *     ExFreePoolWithTag
 *     ZwClose
 *     ZwNotifyChangeKey
 */

char *__fastcall CcRegistryChangeCallback(char *P)
{
  UNICODE_STRING *v1; // rsi
  unsigned __int64 v3; // rbp
  char *result; // rax
  void *v5; // rcx
  NTSTATUS v6; // ebx
  NTSTATUS v7; // eax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  v1 = (UNICODE_STRING *)(P + 56);
  IoStatusBlock = 0LL;
  v3 = SharedUserData.TickCountQuad - *((_QWORD *)P + 6);
  DbgPrintEx(
    0x7Fu,
    2u,
    "CcRegistryChangeCallback: Something of interest changed (callback:%c), under:\"%wZ\"\n",
    P[72] != 0 ? 70 : 84,
    P + 56);
  if ( !P[72] )
  {
    (*((void (__fastcall **)(char *))P + 5))(P);
    *((_QWORD *)P + 6) = SharedUserData.TickCountQuad;
    DbgPrintEx(0x7Fu, 2u, "CcRegistryChangeCallback: Processed \"%wZ\", TickDiff=%I64d\n", v1, v3);
  }
  P[72] = 0;
  if ( *((_QWORD *)P + 4) || (v7 = CcOpenRegistryPath(v1, (HANDLE *)P + 4), v7 >= 0) )
  {
    result = P;
    if ( P )
    {
      v5 = (void *)*((_QWORD *)P + 4);
      if ( v5 )
      {
        v6 = ZwNotifyChangeKey(v5, 0LL, (PIO_APC_ROUTINE)P, (PVOID)1, &IoStatusBlock, 5u, 1u, 0LL, 0, 1u);
        if ( v6 == STATUS_PENDING )
        {
          DbgPrintEx(0x7Fu, 2u, "CcRegistryChangeCallback: Watch queued \"%wZ\"\n", P + 56);
        }
        else if ( v6 >= 0 )
        {
          DbgPrintEx(0x7Fu, 2u, "CcRegistryChangeCallback: Watch queued \"%wZ\" (for Immediate Processing)\n", P + 56);
        }
        else
        {
          ZwClose(*((HANDLE *)P + 4));
          *((_QWORD *)P + 4) = 0LL;
          P[72] = 1;
          DbgPrintEx(
            0x7Fu,
            0,
            "CcRegistryChangeCallback: Failed Watch request, status=0x%08x \"%wZ\"\n",
            (unsigned int)v6,
            P + 56);
        }
        result = P;
      }
    }
  }
  else
  {
    DbgPrintEx(0x7Fu, 0, "CcRegistryChangeCallback: Failed to open Key, status=0x%08x \"%wZ\n", (unsigned int)v7, v1);
    ExFreePoolWithTag(P, 'RWcC');
    result = 0LL;
  }
  if ( !CcRegistryWatchInitComplete && result && !result[72] )
  {
    CcRegistryWatchInitComplete = 1;
  }
  return result;
}
