/*
 * XREFs of HalpDmaAllocateDomain
 * Callers:
 *     HalJoinDmaDomain
 * Callees:
 *     _guard_dispatch_icall
 *     HalpDmaDereferenceDomainObject
 *     HalpDmaGetReservedRegionsForHybridPassthroughDomain
 *     HalpDmaGetReservedRegionsForTranslateDomain
 *     HalpDmaReferenceDomainObject
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memset
 */

char *__fastcall HalpDmaAllocateDomain(__int64 a1)
{
  __int64 ReservedRegionsForTranslateDomain; // r12
  int v2; // r14d
  char *v4; // rax
  char *v5; // rdi
  KIRQL v6; // al
  char **v7; // rcx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r15
  unsigned __int8 v10; // r8
  bool v11; // zf
  __int64 v12; // rdx
  unsigned __int8 v13; // dl
  unsigned __int8 v14; // cl
  __int64 v15; // rax
  char v16; // dl
  int v17; // r8d
  __int64 v18; // rcx
  int v19; // r8d
  unsigned int v20; // esi
  __int64 v21; // r9
  __int64 *v22; // r8
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v29; // eax
  unsigned __int8 v30; // cl
  unsigned __int64 v31; // [rsp+30h] [rbp-10h]
  __int64 v32; // [rsp+38h] [rbp-8h]
  __int16 v33; // [rsp+80h] [rbp+40h] BYREF
  char v34; // [rsp+82h] [rbp+42h]
  int v35; // [rsp+88h] [rbp+48h] BYREF
  int v36; // [rsp+90h] [rbp+50h]
  __int64 v37; // [rsp+98h] [rbp+58h] BYREF

  v35 = 0;
  v37 = 0LL;
  ReservedRegionsForTranslateDomain = 0LL;
  v2 = *(_DWORD *)(a1 + 520);
  v33 = 0;
  v34 = 0;
  v31 = *(_QWORD *)(a1 + 144);
  v4 = (char *)HalpMmAllocCtxAlloc(a1, 120LL);
  v5 = v4;
  if ( !v4 )
  {
    return v5;
  }
  memset(v4, 0, 0x78uLL);
  v6 = KeAcquireSpinLockRaiseToDpc(&HalpDmaDomainListLock);
  v7 = (char **)p1;
  v8 = v6;
  if ( *(__int64 **)p1 != &HalpDmaDomainList )
  {
    __fastfail(3u);
  }
  *((_QWORD *)v5 + 1) = p1;
  *(_QWORD *)v5 = &HalpDmaDomainList;
  *v7 = v5;
  p1 = v5;
  KxReleaseSpinLock((volatile signed __int64 *)&HalpDmaDomainListLock);
  v9 = -1LL;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v8 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v29 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v8 + 1));
      v11 = (v29 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v29;
      if ( v11 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v8);
  HalpDmaReferenceDomainObject((__int64)v5);
  v10 = HalpIommuDomainMaxInputBitWidth;
  v5[32] = *(_BYTE *)(a1 + 445);
  v32 = (-(__int64)(*(_BYTE *)(a1 + 153) != 0) & 0xFFFF0000LL) + 0x10000;
  if ( v2 == 2 )
  {
    v13 = v10;
    goto LABEL_10;
  }
  v36 = 0;
  v11 = !_BitScanReverse64((unsigned __int64 *)&v12, HalpMaximumPhysicalMemoryAddress);
  if ( !v11 )
  {
    if ( (unsigned __int8)v12 < 0x1Eu )
    {
      v13 = 32;
      goto LABEL_9;
    }
    if ( (unsigned __int8)v12 < 0x3Fu )
    {
      v13 = v12 + 2;
      goto LABEL_9;
    }
  }
  v13 = 64;
LABEL_9:
  if ( v2 )
  {
    v30 = v13;
    if ( v13 > v10 )
    {
      v30 = v10;
    }
    v13 = v30;
  }
LABEL_10:
  if ( v13 < 0x40u )
  {
    v9 = (1LL << v13) - 1;
  }
  v14 = -1;
  if ( v9 > v31 )
  {
    v9 = v31;
  }
  v36 = 0;
  v11 = !_BitScanReverse64((unsigned __int64 *)&v15, v9);
  if ( !v11 )
  {
    v14 = v15;
  }
  v16 = 0;
  v17 = v14;
  v18 = *(_QWORD *)(a1 + 544);
  v19 = v17 + 1;
  v36 = v19;
  if ( v18 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, int *, __int16 *))(HalpDmaIommuInterfaceFcnTable + 208))(
           v18,
           3LL,
           &v35,
           &v33) < 0 )
    {
      goto LABEL_52;
    }
    v16 = v33;
    v19 = v36;
  }
  if ( !v2 )
  {
    v20 = 1;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    goto LABEL_19;
  }
  if ( v2 == 1 || v2 == 2 )
  {
    v20 = 0;
LABEL_45:
    if ( v2 == 1 )
    {
      goto LABEL_48;
    }
    goto LABEL_46;
  }
  if ( v2 != 3 )
  {
    v20 = 4;
    goto LABEL_45;
  }
  v20 = v16 != 0 ? 3 : 0;
LABEL_46:
  LODWORD(v37) = 1;
  HIDWORD(v37) = v19;
  if ( v2 == 3 )
  {
    ReservedRegionsForTranslateDomain = HalpDmaGetReservedRegionsForTranslateDomain(*(_QWORD *)(a1 + 536), v5 + 33);
  }
  else if ( v2 == 2 )
  {
    ReservedRegionsForTranslateDomain = HalpDmaGetReservedRegionsForHybridPassthroughDomain(*(struct _NAMED_PIPE_CREATE_PARAMETERS **)(a1 + 528));
    v23 = 0xC000000000000000uLL;
    goto LABEL_49;
  }
LABEL_48:
  v23 = 0x8000000000000000uLL;
LABEL_49:
  v21 = ReservedRegionsForTranslateDomain;
  v22 = &v37;
LABEL_19:
  if ( (*(int (__fastcall **)(_QWORD, unsigned __int64, __int64 *, __int64, _QWORD *))HalpDmaIommuInterfaceFcnTable)(
         v20,
         v23,
         v22,
         v21,
         (_QWORD *)v5 + 5) >= 0 )
  {
    **((_QWORD **)v5 + 5) = v5;
    *((_QWORD *)v5 + 10) = 0LL;
    *((_QWORD *)v5 + 3) = v32;
    *((_DWORD *)v5 + 12) = v2;
    *((_QWORD *)v5 + 2) = v9;
    *((_QWORD *)v5 + 8) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
    *((_QWORD *)v5 + 13) = 0LL;
    *((_QWORD *)v5 + 12) = v5 + 88;
    *((_QWORD *)v5 + 11) = v5 + 88;
    goto LABEL_21;
  }
LABEL_52:
  HalpDmaDereferenceDomainObject((__int64 *)v5);
  v5 = 0LL;
LABEL_21:
  if ( ReservedRegionsForTranslateDomain )
  {
    HalpMmAllocCtxFree(v24, ReservedRegionsForTranslateDomain);
  }
  return v5;
}
