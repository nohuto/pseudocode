/*
 * XREFs of PciWheaCreateErrorRecord @ 0x1C002F410
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000E280 (memmove.c)
 *     memset @ 0x1C000E580 (memset.c)
 */

__int64 __fastcall PciWheaCreateErrorRecord(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  char v9; // r8
  unsigned int v10; // edx
  int v12; // eax
  int v13; // eax
  unsigned int v14; // ebp
  __int64 v15; // rbx
  _OWORD *v16; // rcx
  unsigned int v17; // ebp
  __int64 v18; // rbp

  if ( *(_DWORD *)(a1 + 12) == 4 || !a5 )
    return 3221225473LL;
  v9 = *(_BYTE *)(a2 + 356);
  v10 = *(_DWORD *)(a1 + 24);
  if ( v10 < (unsigned int)(v9 != 0) + 4 )
    return 3221225485LL;
  v12 = 72 * v10 + 599;
  if ( !v9 )
    v12 = 72 * v10 + 528;
  if ( a4 < *(_DWORD *)(a2 + 8) + v12 )
    return 3221225507LL;
  memset((void *)a3, 0, a4);
  WheaInitializeRecordHeader(a3);
  *(_WORD *)(a3 + 10) = 0;
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(a2 + 20);
  *(_DWORD *)(a3 + 20) = a4;
  *(_WORD *)(a3 + 10) = 1;
  *(GUID *)(a3 + 80) = PCIe_NOTIFY_TYPE_GUID;
  v13 = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a3 + 140) |= 1u;
  *(_DWORD *)(a3 + 132) = 208;
  *(_WORD *)(a3 + 136) = 768;
  *(GUID *)(a3 + 144) = PCIEXPRESS_ERROR_SECTION_GUID;
  v14 = 72 * v13 + 128;
  *(_DWORD *)(a3 + 128) = v14;
  *(_DWORD *)(a3 + 176) = *(_DWORD *)(a2 + 20);
  v15 = a3 + 200;
  v16 = (_OWORD *)(a3 + v14);
  v17 = 72 * v13 + 336;
  *v16 = *(_OWORD *)(a2 + 80);
  v16[1] = *(_OWORD *)(a2 + 96);
  v16[2] = *(_OWORD *)(a2 + 112);
  v16[3] = *(_OWORD *)(a2 + 128);
  v16[4] = *(_OWORD *)(a2 + 144);
  v16[5] = *(_OWORD *)(a2 + 160);
  v16[6] = *(_OWORD *)(a2 + 176);
  v16 += 8;
  *(v16 - 1) = *(_OWORD *)(a2 + 192);
  *v16 = *(_OWORD *)(a2 + 208);
  v16[1] = *(_OWORD *)(a2 + 224);
  v16[2] = *(_OWORD *)(a2 + 240);
  v16[3] = *(_OWORD *)(a2 + 256);
  v16[4] = *(_OWORD *)(a2 + 272);
  ++*(_WORD *)(a3 + 10);
  HalPrivateDispatchTable[37](a3 + 200, a3 + v17);
  *(_DWORD *)(a3 + 200) = v17;
  v18 = v17 + 192;
  if ( *(_BYTE *)(a2 + 356) )
  {
    ++*(_WORD *)(a3 + 10);
    *(_DWORD *)(a3 + 272) = v18;
    *(_DWORD *)(a3 + 276) = 68;
    *(_OWORD *)(a3 + 288) = WHEA_DPC_CAPABILITY_SECTION_GUID;
    *(_WORD *)(a3 + 280) = 768;
    *(_DWORD *)(a3 + 320) = 3;
    v15 = a3 + 344;
    *(_OWORD *)(v18 + a3) = *(_OWORD *)(a2 + 288);
    *(_OWORD *)(v18 + a3 + 16) = *(_OWORD *)(a2 + 304);
    *(_OWORD *)(v18 + a3 + 32) = *(_OWORD *)(a2 + 320);
    *(_OWORD *)(v18 + a3 + 48) = *(_OWORD *)(a2 + 336);
    *(_DWORD *)(v18 + a3 + 64) = *(_DWORD *)(a2 + 352);
    ++*(_WORD *)(a3 + 10);
    *(_DWORD *)(a3 + 344) = v18;
    *(_DWORD *)(a3 + 348) = 3;
    *(_WORD *)(a3 + 352) = 768;
    *(_DWORD *)(a3 + 392) = 3;
    *(_OWORD *)(a3 + 360) = PCI_RECOVERY_SECTION_GUID;
    *(_WORD *)(v18 + a3) = *(_WORD *)(a2 + 357);
    *(_BYTE *)(v18 + a3 + 2) = *(_BYTE *)(a2 + 359);
    LODWORD(v18) = v18 + 3;
  }
  ++*(_WORD *)(a3 + 10);
  *(_DWORD *)(v15 + 72) = v18;
  *(_DWORD *)(v15 + 76) = *(_DWORD *)(a2 + 8);
  *(_WORD *)(v15 + 80) = 768;
  *(GUID *)(v15 + 88) = WHEA_ERROR_PACKET_SECTION_GUID;
  *(_DWORD *)(v15 + 120) = *(_DWORD *)(a2 + 20);
  memmove((void *)(a3 + (unsigned int)v18), (const void *)a2, *(unsigned int *)(a2 + 8));
  return 0LL;
}
