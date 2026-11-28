/*
 * XREFs of ExpressProcessNewVirtualBridge @ 0x1C0057768
 * Callers:
 *     PciProcessNewBridgedBus @ 0x1C0057B28 (PciProcessNewBridgedBus.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C00057E0 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C00572BC (ExpressProcessNewRootPortBridge.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C006C5C8 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressProcessNewUpstreamSwitchPortBridge @ 0x1C006C8A8 (ExpressProcessNewUpstreamSwitchPortBridge.c)
 */

__int64 __fastcall ExpressProcessNewVirtualBridge(PVOID *a1, __int64 a2, int **a3)
{
  int *Pool2; // rdi
  ULONG v8; // eax
  __int64 v9; // rax
  unsigned __int16 v10; // cx
  __int16 v11; // ax
  _DWORD *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int128 v15; // xmm1
  void (__fastcall *v16)(_QWORD); // rax
  char v17; // al
  int v18; // ecx
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  __int16 v22; // [rsp+70h] [rbp+18h] BYREF
  int v23; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  v23 = 0;
  v22 = 0;
  Pool2 = (int *)ExAllocatePool2(64LL, 2040LL, 1114202960LL);
  if ( !Pool2 )
    return 3221225626LL;
  v8 = IoSizeofWorkItem();
  v9 = ExAllocatePool2(64LL, v8, 1114202960LL);
  if ( !v9 )
  {
    ExFreePoolWithTag(Pool2, 0x42696350u);
    return 3221225626LL;
  }
  *((_QWORD *)Pool2 + 1) = a1;
  *((_QWORD *)Pool2 + 210) = v9;
  *a3 = Pool2;
  PciReadSlotConfig(
    *(_QWORD *)(**((_QWORD **)Pool2 + 1) + 104LL),
    *(_DWORD *)(*((_QWORD *)Pool2 + 1) + 8LL),
    (unsigned __int8 *)Pool2 + 80,
    *(unsigned __int8 *)(*((_QWORD *)Pool2 + 1) + 925LL) + 2,
    2u);
  v10 = *((_WORD *)Pool2 + 40);
  *Pool2 = (v10 >> 4) & 0xF;
  *((_WORD *)Pool2 + 41) = *(_WORD *)(a2 + 314);
  *((_WORD *)Pool2 + 42) = *(_WORD *)(a2 + 316);
  *((_WORD *)Pool2 + 56) = *(_WORD *)(a2 + 318);
  *((_WORD *)Pool2 + 57) = *(_WORD *)(a2 + 326);
  Pool2[29] = *(_DWORD *)(a2 + 328);
  if ( (v10 & 0x100) != 0 )
    v11 = *(_WORD *)(a2 + 334);
  else
    v11 = 0;
  *((_WORD *)Pool2 + 747) = v11;
  v12 = Pool2 + 38;
  v13 = 7LL;
  v14 = a2 + 364;
  do
  {
    *(_OWORD *)v12 = *(_OWORD *)v14;
    *((_OWORD *)v12 + 1) = *(_OWORD *)(v14 + 16);
    *((_OWORD *)v12 + 2) = *(_OWORD *)(v14 + 32);
    *((_OWORD *)v12 + 3) = *(_OWORD *)(v14 + 48);
    *((_OWORD *)v12 + 4) = *(_OWORD *)(v14 + 64);
    *((_OWORD *)v12 + 5) = *(_OWORD *)(v14 + 80);
    *((_OWORD *)v12 + 6) = *(_OWORD *)(v14 + 96);
    v12 += 32;
    v15 = *(_OWORD *)(v14 + 112);
    v14 += 128LL;
    *((_OWORD *)v12 - 1) = v15;
    --v13;
  }
  while ( v13 );
  *(_OWORD *)v12 = *(_OWORD *)v14;
  *((_OWORD *)v12 + 1) = *(_OWORD *)(v14 + 16);
  *((_OWORD *)v12 + 2) = *(_OWORD *)(v14 + 32);
  *((_OWORD *)v12 + 3) = *(_OWORD *)(v14 + 48);
  *((_QWORD *)v12 + 8) = *(_QWORD *)(v14 + 64);
  v12[18] = *(_DWORD *)(v14 + 72);
  KeInitializeDpc((PRKDPC)(Pool2 + 404), (PKDEFERRED_ROUTINE)ExpressBridgeExecuteHotPlugCommandsTimer, *a1);
  KeInitializeEvent((PRKEVENT)(Pool2 + 382), SynchronizationEvent, 1u);
  KeInitializeTimer((PKTIMER)(Pool2 + 388));
  IoInitializeWorkItem(*(PVOID *)(**((_QWORD **)Pool2 + 1) + 264LL), *((PIO_WORKITEM *)Pool2 + 210));
  *((_QWORD *)Pool2 + 4) = *(_QWORD *)(a2 + 24);
  *((_QWORD *)Pool2 + 5) = *(_QWORD *)(a2 + 1352);
  *((_QWORD *)Pool2 + 6) = *(_QWORD *)(a2 + 1360);
  *((_QWORD *)Pool2 + 7) = *(_QWORD *)(a2 + 1368);
  *((_QWORD *)Pool2 + 8) = *(_QWORD *)(a2 + 1400);
  *((_BYTE *)Pool2 + 1492) = *(_BYTE *)(a2 + 322);
  *((_WORD *)Pool2 + 748) = *(_WORD *)(a2 + 324);
  v16 = *(void (__fastcall **)(_QWORD))(a2 + 16);
  if ( v16 )
    v16(*(_QWORD *)(a2 + 8));
  KeInitializeEvent((PRKEVENT)(Pool2 + 22), SynchronizationEvent, 1u);
  if ( *((_QWORD *)Pool2 + 6) )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)Pool2 + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)Pool2 + 1) + 8LL),
      (unsigned __int8 *)&v23,
      *(unsigned __int8 *)(*((_QWORD *)Pool2 + 1) + 925LL) + 36,
      4u);
    *((_BYTE *)Pool2 + 86) = (v23 & 0x20) != 0;
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)Pool2 + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)Pool2 + 1) + 8LL),
      (unsigned __int8 *)&v22,
      *(unsigned __int8 *)(*((_QWORD *)Pool2 + 1) + 925LL) + 40,
      2u);
    if ( !*((_BYTE *)Pool2 + 86) || (v17 = 1, (v22 & 0x20) == 0) )
      v17 = 0;
    *((_BYTE *)Pool2 + 87) = v17;
  }
  v18 = *((unsigned __int16 *)Pool2 + 748);
  if ( (_WORD)v18 )
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)Pool2 + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)Pool2 + 1) + 8LL),
      (unsigned __int8 *)Pool2 + 1504,
      v18 + 4,
      4u);
  v19 = *Pool2;
  if ( *Pool2 == 4 )
  {
    v21 = ExpressProcessNewRootPortBridge((__int64)Pool2);
LABEL_26:
    v20 = 0;
    if ( v21 < 0 )
      v20 = v21;
    if ( (v20 & 0x80000000) == 0 )
      return v20;
    goto LABEL_29;
  }
  if ( v19 == 5 )
  {
    v21 = ExpressProcessNewUpstreamSwitchPortBridge(Pool2);
    goto LABEL_26;
  }
  if ( v19 == 6 )
  {
    v21 = ExpressProcessNewDownstreamSwitchPortBridge(Pool2);
    goto LABEL_26;
  }
  v20 = (unsigned int)(v19 - 7) > 1 ? 0xC000009C : 0;
LABEL_29:
  ExFreePoolWithTag(Pool2, 0x42696350u);
  *a3 = 0LL;
  return v20;
}
