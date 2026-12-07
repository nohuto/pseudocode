/*
 * XREFs of IppInitializeMfeSet
 * Callers:
 *     IppCreateCompartment
 * Callees:
 *     IppInitializeLockedHashTable
 *     McTemplateK0z_EtwWriteTransfer
 *     TtCreateTable
 */

__int64 __fastcall IppInitializeMfeSet(_QWORD *a1)
{
  _QWORD *Pool2; // rdi
  __int64 v3; // r8
  PVOID Table; // rax
  __int64 v5; // r8
  int locked; // ebx
  __int64 v7; // r8
  __int64 result; // rax

  *a1 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'fmPI');
  if ( Pool2 )
  {
    Table = TtCreateTable(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4, 128, 0);
    Pool2[4] = Table;
    if ( Table )
    {
      locked = IppInitializeLockedHashTable((__int64)Pool2);
      if ( locked >= 0 )
      {
        *((_DWORD *)Pool2 + 11) = 0;
        *((_DWORD *)Pool2 + 10) = IppDefaultMemoryLimitOfBuffers;
        result = 0LL;
        *a1 = Pool2;
        return result;
      }
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v7,
          L"Mfe hash set (IPNG)");
      }
    }
    else
    {
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v5,
          L"Mfe set timer table (IPNG)");
      }
      locked = -1073741670;
    }
    ExFreePoolWithTag(Pool2, 'fmPI');
    return (unsigned int)locked;
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"Mfe set (IPNG)");
    }
    return 3221225626LL;
  }
}
