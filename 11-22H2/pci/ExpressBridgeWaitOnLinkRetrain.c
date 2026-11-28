/*
 * XREFs of ExpressBridgeWaitOnLinkRetrain @ 0x1C00219B0
 * Callers:
 *     ExpressBridgeTriggerLinkRetrain @ 0x1C002187C (ExpressBridgeTriggerLinkRetrain.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ExpressBridgeWaitOnLinkRetrain(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int8 *v2; // rsi
  unsigned int v4; // edi

  v1 = *(_QWORD *)(a1 + 8);
  v2 = (unsigned __int8 *)(a1 + 1744);
  v4 = 0;
  while ( 1 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v1 + 104LL),
      *(_DWORD *)(v1 + 8),
      v2,
      *(unsigned __int8 *)(v1 + 925) + 18,
      2u);
    if ( (*(_WORD *)(a1 + 1744) & 0x800) == 0 )
      return 1;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 8) + 1016LL))(
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 1024LL),
      100LL);
    v4 += 100;
    if ( v4 >= 0x258 )
      break;
    v1 = *(_QWORD *)(a1 + 8);
  }
  return 0;
}
