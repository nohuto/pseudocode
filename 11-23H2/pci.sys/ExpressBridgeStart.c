/*
 * XREFs of ExpressBridgeStart
 * Callers:
 *     PciBridgeStart
 * Callees:
 *     ExpressBridgeConnectInterrupt
 *     ExpressBridgeRestoreLinkControlRegisters
 *     ExpressDownstreamSwitchPortEnableInterrupts
 *     ExpressRootPortConnectInterrupt
 *     ExpressRootPortEnableCrsSoftwareVisibility
 *     ExpressRootPortEnableInterrupts
 *     PciReadSlotConfig
 *     PciStartHotPlugController
 *     PciWriteSlotConfig
 */

__int64 __fastcall ExpressBridgeStart(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  NTSTATUS v7; // edi
  int v9; // [rsp+20h] [rbp-38h]
  __int16 v10; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_DWORD *)a1;
  v10 = 0;
  v7 = 0;
  if ( v3 == 4 )
  {
    ExpressRootPortEnableCrsSoftwareVisibility(a1);
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1908),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
      2u);
    ExpressBridgeRestoreLinkControlRegisters(a1);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v10,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2u);
    v10 ^= (v10 ^ (32 * *(_WORD *)(a1 + 1904))) & 0xE0;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v10,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
      2u);
    v7 = ExpressRootPortConnectInterrupt(a1, a2, a3);
    if ( v7 < 0 )
    {
      return (unsigned int)v7;
    }
    ExpressRootPortEnableInterrupts(a1);
    goto LABEL_12;
  }
  if ( v3 == 6 )
  {
    ExpressBridgeRestoreLinkControlRegisters(a1);
    if ( *(_BYTE *)(a1 + 1792)
      || PcieDpcEnabled
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0) )
    {
      v7 = ExpressBridgeConnectInterrupt(
             a1,
             a2,
             a3,
             (*(unsigned __int16 *)(a1 + 80) >> 9) & 0x1F,
             v9,
             (PKINTERRUPT *)(a1 + 1920),
             (ULONG *)(a1 + 1860));
      if ( v7 >= 0 )
      {
        *(_BYTE *)(a1 + 1856) = 1;
        ExpressDownstreamSwitchPortEnableInterrupts(a1);
LABEL_12:
        if ( *(_BYTE *)(a1 + 1792) )
        {
          return (unsigned int)PciStartHotPlugController(*(_QWORD *)(a1 + 1800));
        }
      }
    }
  }
  return (unsigned int)v7;
}
