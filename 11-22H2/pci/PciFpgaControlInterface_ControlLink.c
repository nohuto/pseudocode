/*
 * XREFs of PciFpgaControlInterface_ControlLink @ 0x1C0024140
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     PciWriteSlotConfig @ 0x1C001AD04 (PciWriteSlotConfig.c)
 *     ExpressBridgeRetrainLink @ 0x1C002145C (ExpressBridgeRetrainLink.c)
 */

__int64 __fastcall PciFpgaControlInterface_ControlLink(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbx
  KIRQL v5; // al
  unsigned __int8 *v6; // r8
  KIRQL v7; // bp

  v2 = *(_QWORD *)(a1 + 144);
  if ( !v2 )
    return 3221225659LL;
  v4 = *(_QWORD *)(v2 + 992);
  if ( !v4 || ((*(_DWORD *)v4 - 4) & 0xFFFFFFFD) != 0 )
    return 3221225659LL;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1752));
  v6 = (unsigned __int8 *)(v4 + 1736);
  v7 = v5;
  if ( a2 )
    *(_WORD *)v6 &= ~0x10u;
  else
    *(_WORD *)v6 |= 0x10u;
  PciWriteSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v4 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(v4 + 8) + 8LL),
    v6,
    *(unsigned __int8 *)(*(_QWORD *)(v4 + 8) + 925LL) + 16,
    2u);
  (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v4 + 8) + 1016LL))(
    *(_QWORD *)(*(_QWORD *)(v4 + 8) + 1024LL),
    1000LL);
  if ( a2 )
    ExpressBridgeRetrainLink(v4);
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1752), v7);
  return 0LL;
}
