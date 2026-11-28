/*
 * XREFs of ExpressProcessNewVirtualBridge @ 0x1C006F004
 * Callers:
 *     PciProcessNewBridgedBus @ 0x1C0069458 (PciProcessNewBridgedBus.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C006E824 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C006EB94 (ExpressProcessNewRootPortBridge.c)
 *     ExpressProcessNewUpstreamSwitchPortBridge @ 0x1C006EF00 (ExpressProcessNewUpstreamSwitchPortBridge.c)
 */

__int64 __fastcall ExpressProcessNewVirtualBridge(PVOID *a1, __int64 a2, int **a3)
{
  char v6; // bp
  int *Pool2; // rdi
  ULONG v9; // eax
  __int64 v10; // rax
  unsigned __int16 v11; // cx
  __int16 v12; // ax
  _DWORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int128 v16; // xmm1
  void (__fastcall *v17)(_QWORD); // rax
  char v18; // al
  int v19; // ecx
  int v20; // eax
  int v21; // ebx
  __int16 v22; // [rsp+70h] [rbp+18h] BYREF
  int v23; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  v23 = 0;
  v22 = 0;
  v6 = 0;
  Pool2 = (int *)ExAllocatePool2(64LL, 2080LL, 1114202960LL);
  if ( !Pool2 )
    return 3221225626LL;
  v9 = IoSizeofWorkItem();
  v10 = ExAllocatePool2(64LL, v9, 1114202960LL);
  if ( !v10 )
  {
    ExFreePoolWithTag(Pool2, 0x42696350u);
    return 3221225626LL;
  }
  *((_QWORD *)Pool2 + 1) = a1;
  *((_QWORD *)Pool2 + 210) = v10;
  *a3 = Pool2;
  PciReadSlotConfig(
    *(_QWORD *)(**((_QWORD **)Pool2 + 1) + 104LL),
    *(_DWORD *)(*((_QWORD *)Pool2 + 1) + 8LL),
    (unsigned __int8 *)Pool2 + 80,
    *(unsigned __int8 *)(*((_QWORD *)Pool2 + 1) + 925LL) + 2,
    2u);
  v11 = *((_WORD *)Pool2 + 40);
  *Pool2 = (v11 >> 4) & 0xF;
  *((_WORD *)Pool2 + 41) = *(_WORD *)(a2 + 314);
  *((_WORD *)Pool2 + 42) = *(_WORD *)(a2 + 316);
  *((_WORD *)Pool2 + 56) = *(_WORD *)(a2 + 318);
  *((_WORD *)Pool2 + 57) = *(_WORD *)(a2 + 326);
  Pool2[29] = *(_DWORD *)(a2 + 328);
  if ( (v11 & 0x100) != 0 )
    v12 = *(_WORD *)(a2 + 394);
  else
    v12 = 0;
  *((_WORD *)Pool2 + 747) = v12;
  v13 = Pool2 + 38;
  v14 = 7LL;
  v15 = a2 + 428;
  do
  {
    *(_OWORD *)v13 = *(_OWORD *)v15;
    *((_OWORD *)v13 + 1) = *(_OWORD *)(v15 + 16);
    *((_OWORD *)v13 + 2) = *(_OWORD *)(v15 + 32);
    *((_OWORD *)v13 + 3) = *(_OWORD *)(v15 + 48);
    *((_OWORD *)v13 + 4) = *(_OWORD *)(v15 + 64);
    *((_OWORD *)v13 + 5) = *(_OWORD *)(v15 + 80);
    *((_OWORD *)v13 + 6) = *(_OWORD *)(v15 + 96);
    v13 += 32;
    v16 = *(_OWORD *)(v15 + 112);
    v15 += 128LL;
    *((_OWORD *)v13 - 1) = v16;
    --v14;
  }
  while ( v14 );
  *(_OWORD *)v13 = *(_OWORD *)v15;
  *((_OWORD *)v13 + 1) = *(_OWORD *)(v15 + 16);
  *((_OWORD *)v13 + 2) = *(_OWORD *)(v15 + 32);
  *((_OWORD *)v13 + 3) = *(_OWORD *)(v15 + 48);
  *((_QWORD *)v13 + 8) = *(_QWORD *)(v15 + 64);
  v13[18] = *(_DWORD *)(v15 + 72);
  KeInitializeDpc((PRKDPC)(Pool2 + 404), (PKDEFERRED_ROUTINE)ExpressBridgeExecuteHotPlugCommandsTimer, *a1);
  KeInitializeEvent((PRKEVENT)(Pool2 + 382), SynchronizationEvent, 1u);
  KeInitializeTimer((PKTIMER)(Pool2 + 388));
  IoInitializeWorkItem(*(PVOID *)(**((_QWORD **)Pool2 + 1) + 264LL), *((PIO_WORKITEM *)Pool2 + 210));
  *((_QWORD *)Pool2 + 4) = *(_QWORD *)(a2 + 24);
  *((_QWORD *)Pool2 + 5) = *(_QWORD *)(a2 + 1416);
  *((_QWORD *)Pool2 + 6) = *(_QWORD *)(a2 + 1424);
  *((_QWORD *)Pool2 + 7) = *(_QWORD *)(a2 + 1432);
  *((_QWORD *)Pool2 + 8) = *(_QWORD *)(a2 + 1464);
  *((_BYTE *)Pool2 + 1492) = *(_BYTE *)(a2 + 322);
  *((_WORD *)Pool2 + 748) = *(_WORD *)(a2 + 324);
  v17 = *(void (__fastcall **)(_QWORD))(a2 + 16);
  if ( v17 )
    v17(*(_QWORD *)(a2 + 8));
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
    if ( !*((_BYTE *)Pool2 + 86) || (v18 = 1, (v22 & 0x20) == 0) )
      v18 = 0;
    *((_BYTE *)Pool2 + 87) = v18;
  }
  v19 = *((unsigned __int16 *)Pool2 + 748);
  if ( (_WORD)v19 )
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)Pool2 + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)Pool2 + 1) + 8LL),
      (unsigned __int8 *)Pool2 + 1504,
      v19 + 4,
      4u);
  switch ( *Pool2 )
  {
    case 4:
      v20 = ExpressProcessNewRootPortBridge((__int64)Pool2);
      break;
    case 5:
      v20 = ExpressProcessNewUpstreamSwitchPortBridge(Pool2);
      break;
    case 6:
      v20 = ExpressProcessNewDownstreamSwitchPortBridge((__int64)Pool2);
      break;
    default:
      if ( (unsigned int)(*Pool2 - 7) < 2 )
      {
        v20 = 0;
        v6 = 1;
      }
      else
      {
        v20 = -1073741668;
      }
      break;
  }
  v21 = 0;
  if ( v20 < 0 )
    v21 = v20;
  if ( v21 < 0 || v6 )
  {
    ExFreePoolWithTag(Pool2, 0x42696350u);
    *a3 = 0LL;
  }
  return (unsigned int)v21;
}
