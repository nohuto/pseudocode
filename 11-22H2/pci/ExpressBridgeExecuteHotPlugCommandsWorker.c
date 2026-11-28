/*
 * XREFs of ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0020CC0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C0015180 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C0015200 (PciBridgeDeassertSecondaryReset.c)
 *     PciWriteSlotConfig @ 0x1C001AD04 (PciWriteSlotConfig.c)
 */

void __fastcall ExpressBridgeExecuteHotPlugCommandsWorker(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  __int64 v2; // r15
  __int64 v3; // r13
  int v4; // ebx
  __int64 *v5; // rax
  __int64 v6; // r14
  __int64 v7; // rsi
  int v8; // ebx
  _WORD *v9; // r12
  KIRQL v10; // bl
  __int16 v11; // dx
  __int16 v12; // ax
  KIRQL v13; // al
  __int64 v14; // rcx
  KIRQL v15; // bl
  __int16 v16; // [rsp+68h] [rbp+10h] BYREF

  v2 = *Context;
  v3 = Context[2];
  v4 = *((_DWORD *)Context + 2);
  v16 = 0;
  v5 = *(__int64 **)(v2 + 16);
  v6 = *v5;
  v7 = *(_QWORD *)(*v5 + 992);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)*v5 + 192LL), Executive, 0, 0, 0LL);
  v8 = v4 - 1;
  if ( v8 )
  {
    if ( v8 == 4 && ((*(_DWORD *)v7 - 4) & 0xFFFFFFFD) == 0 )
    {
      v9 = (_WORD *)(v7 + 1736);
      if ( _bittest((const signed __int32 *)(v6 + 920), 0xAu) )
        PciBridgeAssertSecondaryReset((__int64 *)v6);
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1752));
      v11 = *v9 | 0x10;
      if ( (_DWORD)v3 )
        v11 = *v9 & 0xFFEF;
      *v9 = v11;
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(v7 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(v7 + 8) + 8LL),
        (unsigned __int8 *)(v7 + 1736),
        *(unsigned __int8 *)(*(_QWORD *)(v7 + 8) + 925LL) + 16,
        2u);
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1752), v10);
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v7 + 8) + 1016LL))(
        *(_QWORD *)(*(_QWORD *)(v7 + 8) + 1024LL),
        1000LL);
      if ( _bittest((const signed __int32 *)(v6 + 920), 0xAu) )
        PciBridgeDeassertSecondaryReset((__int64 *)v6);
    }
  }
  else
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v7 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + 8LL),
      (unsigned __int8 *)&v16,
      *(unsigned __int8 *)(*(_QWORD *)(v7 + 8) + 925LL) + 24,
      2u);
    if ( (_DWORD)v3 )
    {
      if ( (v16 & 0x400) == 0 )
        goto LABEL_16;
      v12 = v16 & 0xFBFF;
    }
    else
    {
      if ( (v16 & 0x400) != 0 )
        goto LABEL_16;
      v12 = v16 | 0x400;
    }
    v16 = v12;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v7 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + 8LL),
      (unsigned __int8 *)&v16,
      *(unsigned __int8 *)(*(_QWORD *)(v7 + 8) + 925LL) + 24,
      2u);
  }
LABEL_16:
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v2 + 16) + 168LL));
  v14 = *(_QWORD *)(v2 + 16);
  v15 = v13;
  if ( !*(_BYTE *)(v14 + 176) )
    KeSetTimer((PKTIMER)(v14 + 40), (LARGE_INTEGER)-10000000LL, (PKDPC)(v14 + 104));
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v2 + 16) + 168LL), v15);
  KeSetTimer((PKTIMER)(v7 + 1552), (LARGE_INTEGER)-1000000LL, (PKDPC)(v7 + 1616));
}
