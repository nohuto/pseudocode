/*
 * XREFs of Crashdump_InitializeWithoutControllerReset
 * Callers:
 *     Crashdump_Initialize
 * Callees:
 *     Crashdump_Command_PrepareForDump
 *     Crashdump_Command_TestCommandRingOperation
 *     Crashdump_EventRing_PrepareForHibernate
 *     Crashdump_Register_PrepareForHibernate
 *     Crashdump_UsbDevice_PrepareForHibernate
 */

__int64 __fastcall Crashdump_InitializeWithoutControllerReset(__int64 Address)
{
  _QWORD *v1; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  unsigned int v6; // esi
  int v7; // eax
  signed __int32 v9[8]; // [rsp+0h] [rbp-38h] BYREF

  v1 = *(_QWORD **)(Address + 496);
  if ( (_QWORD *)*v1 != v1 )
  {
    do
    {
      PoSetHiberRange(0LL, 0x10000u, v1, 0x58uLL, 'CCHX');
      PoSetHiberRange(0LL, 0x10000u, (PVOID)v1[2], *((unsigned int *)v1 + 10), 'CCHX');
      v1 = (_QWORD *)*v1;
    }
    while ( *v1 != *(_QWORD *)(Address + 496) );
  }
  PoSetHiberRange(0LL, 0x10000u, (PVOID)Address, 0x278uLL, 'CCHX');
  PoSetHiberRange(0LL, 0x10000u, *(PVOID *)(Address + 568), (unsigned int)(376 * *(_DWORD *)(Address + 536)), 'CCHX');
  PoSetHiberRange(0LL, 0x10000u, *(PVOID *)Address, 0x90uLL, 'CCHX');
  PoSetHiberRange(0LL, 0x10000u, *(PVOID *)(Address + 616), 0x370uLL, 'CCHX');
  PoSetHiberRange(0LL, 0x10000u, *(PVOID *)(Address + 176), 0x58uLL, 'CCHX');
  **(_DWORD **)(*(_QWORD *)Address + 32LL) &= ~0x400u;
  _InterlockedOr(v9, 0);
  KeStallExecutionProcessor(0x3E80u);
  Crashdump_Register_PrepareForHibernate(Address);
  Crashdump_EventRing_PrepareForHibernate(Address + 200, *(_QWORD *)(*(_QWORD *)(Address + 616) + 128LL));
  v3 = Crashdump_Command_PrepareForDump(Address + 328);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = Crashdump_Command_TestCommandRingOperation(Address + 328);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      if ( *(_DWORD *)(Address + 536) )
      {
        while ( 1 )
        {
          v7 = Crashdump_UsbDevice_PrepareForHibernate(*(_QWORD *)(Address + 568) + 376LL * v6);
          v4 = v7;
          if ( v7 < 0 )
          {
            break;
          }
          if ( ++v6 >= *(_DWORD *)(Address + 536) )
          {
            return v4;
          }
        }
        DbgPrintEx(
          0x93u,
          1u,
          "XHCIDUMP: Crashdump_UsbDevice_PrepareForHibernate failed with error 0x%X\n",
          (unsigned int)v7);
      }
    }
    else
    {
      DbgPrintEx(
        0x93u,
        1u,
        "XHCIDUMP: Crashdump_Command_TestCommandRingOperation failed with error 0x%X\n",
        (unsigned int)v5);
    }
  }
  else
  {
    DbgPrintEx(0x93u, 1u, "XHCIDUMP: Crashdump_Command_PrepareForDump failed with error 0x%X\n", (unsigned int)v3);
  }
  return v4;
}
