/*
 * XREFs of ExpressBridgeStallForLinkRetrain @ 0x1C000D908
 * Callers:
 *     ExpressBridgeTriggerLinkRetrain @ 0x1C002187C (ExpressBridgeTriggerLinkRetrain.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     Feature_PCI_Sept23__private_IsEnabledDeviceUsage @ 0x1C000D9DC (Feature_PCI_Sept23__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExpressBridgeStallForLinkRetrain(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int16 v4; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)Feature_PCI_Sept23__private_IsEnabledDeviceUsage() )
  {
    v2 = *(_QWORD *)(a1 + 8);
    if ( _bittest64((const signed __int64 *)(*(_QWORD *)v2 + 728LL), 0x2Au) )
      (*(void (__fastcall **)(_QWORD, __int64))(v2 + 1016))(*(_QWORD *)(v2 + 1024), 15LL);
  }
  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v3 + 104LL),
    *(_DWORD *)(v3 + 8),
    (unsigned __int8 *)&v4,
    *(unsigned __int8 *)(v3 + 925) + 18,
    2u);
  if ( (v4 & 0x800) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 8) + 1016LL))(
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 1024LL),
      100LL);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v4,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 18,
      2u);
  }
}
