/*
 * XREFs of IppInitializeMfeSet @ 0x1C00C3918
 * Callers:
 *     IppCreateCompartment @ 0x1C00C3350 (IppCreateCompartment.c)
 * Callees:
 *     TtCreateTable @ 0x1C008FE2C (TtCreateTable.c)
 *     IppInitializeLockedHashTable @ 0x1C00C39E8 (IppInitializeLockedHashTable.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppInitializeMfeSet(__int64 *a1)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rbx
  __int64 Pool2; // rdi
  __int64 v5; // r8
  __int64 Table; // rax
  __int64 v7; // r8
  int locked; // ebx
  __int64 v9; // r8
  __int64 result; // rax

  v2 = MEMORY[0xFFFFF78000000008];
  *a1 = 0LL;
  v3 = v2 / 0x2710 / 0x1F4;
  Pool2 = ExAllocatePool2(64LL, 48LL, 1718440009LL);
  if ( Pool2 )
  {
    Table = TtCreateTable(v3, 128, 0);
    *(_QWORD *)(Pool2 + 32) = Table;
    if ( Table )
    {
      locked = IppInitializeLockedHashTable(Pool2);
      if ( locked >= 0 )
      {
        *(_DWORD *)(Pool2 + 44) = 0;
        *(_DWORD *)(Pool2 + 40) = IppDefaultMemoryLimitOfBuffers;
        result = 0LL;
        *a1 = Pool2;
        return result;
      }
      if ( byte_1C0221743 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"Mfe hash set (IPNG)");
    }
    else
    {
      if ( byte_1C0221743 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v7,
          L"Mfe set timer table (IPNG)");
      locked = -1073741670;
    }
    ExFreePoolWithTag((PVOID)Pool2, 0x666D5049u);
    return (unsigned int)locked;
  }
  else
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v5, L"Mfe set (IPNG)");
    return 3221225626LL;
  }
}
