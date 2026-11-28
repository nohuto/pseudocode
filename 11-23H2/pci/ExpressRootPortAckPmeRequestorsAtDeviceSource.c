/*
 * XREFs of ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C0029560
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000C880 (RootPmeEventDispatcher.c)
 *     ExpressRootPortPmeEventWorker @ 0x1C0029FA8 (ExpressRootPortPmeEventWorker.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0008AE0 (PciBus_PowerReference.c)
 *     PciDevice_WakeTriggered @ 0x1C001D3AC (PciDevice_WakeTriggered.c)
 */

__int64 __fastcall ExpressRootPortAckPmeRequestorsAtDeviceSource(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r15d
  unsigned __int64 v4; // r12
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 i; // r14
  __int64 v8; // rsi
  __int64 v9; // r13
  __int64 v10; // rdi
  KIRQL v11; // bl
  __int64 v12; // r8
  char v15; // [rsp+70h] [rbp+18h]

  v3 = 0;
  v4 = a3;
  v5 = 0LL;
  v6 = a1;
  if ( !a3 )
    return v3;
  for ( i = a2 + 16; ; i += 32LL )
  {
    v8 = *(_QWORD *)(i - 8);
    v9 = *(_QWORD *)i;
    if ( *(_BYTE *)(i + 8) )
    {
      if ( v8 )
      {
        if ( (*(_DWORD *)(v8 + 728) & 0x10000) != 0 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v8 + 728), 0xFFFFFFFFFFFEFFFFuLL);
          PciBus_PowerDereference((volatile signed __int32 *)v8, 3);
        }
        v6 = a1;
      }
      v3 = -1073741808;
      goto LABEL_16;
    }
    if ( !*(_BYTE *)(i - 14) )
      break;
    PciDevice_WakeTriggered(*(_QWORD *)i, 0, 0);
LABEL_15:
    v6 = a1;
LABEL_16:
    _InterlockedIncrement64((volatile signed __int64 *)(v6 + 2048));
    if ( ++v5 >= v4 )
      return v3;
  }
  v10 = *(_QWORD *)(v8 + 728) & 0x10000LL;
  _InterlockedOr64((volatile signed __int64 *)(v8 + 728), 0x10000uLL);
  v11 = KfRaiseIrql(2u);
  v15 = PciBus_PowerReference(v8, 3, v12);
  KeLowerIrql(v11);
  if ( v10 )
    PciBus_PowerDereference((volatile signed __int32 *)v8, 3);
  if ( v15 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 728), 0xFFFFFFFFFFFEFFFFuLL);
    PciDevice_WakeTriggered(v9, 0, 0);
    PciBus_PowerDereference((volatile signed __int32 *)v8, 3);
    goto LABEL_15;
  }
  return 259LL;
}
