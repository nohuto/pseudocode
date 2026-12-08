/*
 * XREFs of MiDeletePagablePteRange
 * Callers:
 *     MiDeleteSessionAddressSpace
 *     MiDeleteSessionPdes
 *     MiDeleteVadBitmap
 *     MiDeleteVirtualAddresses
 * Callees:
 *     __security_check_cookie
 *     ExAcquireAutoExpandPushLockShared
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset
 *     MiDeleteVa
 *     MiDeleteVaTail
 *     MiFastLockLeafPageTable
 *     MiFillPteHierarchy
 *     MiFreeLargePages
 *     MiFreePhysicalPageChain
 *     MiGetSharedVm
 *     MiGetUsedPtesHandle
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiTbFlushType
 *     MiUnlockAweVadsShared
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

void __fastcall MiDeletePagablePteRange(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        char a6,
        int a7,
        _QWORD *a8)
{
  __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  int v11; // r15d
  int v12; // r14d
  int v13; // r12d
  unsigned __int8 v14; // di
  ULONG_PTR v15; // rdx
  int v16; // ecx
  int v17; // eax
  char v18; // r15
  unsigned __int8 v19; // al
  unsigned int v20; // eax
  int v21; // eax
  __int64 v22; // rsi
  unsigned __int64 v23; // r12
  int v24; // esi
  unsigned __int64 i; // rdi
  unsigned __int64 v26; // r15
  unsigned __int64 v27; // rbx
  __int64 v28; // rax
  char v29; // al
  __int64 v30; // rdx
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v32; // rcx
  ULONG_PTR v33; // rax
  LONG *SharedVm; // rbx
  LONG *v35; // rax
  LONG *v36; // rax
  __int64 v37; // rcx
  char v38; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v39; // [rsp+31h] [rbp-CFh]
  char v41; // [rsp+33h] [rbp-CDh]
  __int64 v43; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v44; // [rsp+68h] [rbp-98h]
  ULONG_PTR v45; // [rsp+70h] [rbp-90h]
  __int64 v46; // [rsp+78h] [rbp-88h]
  _OWORD v47[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v48; // [rsp+A0h] [rbp-60h] BYREF
  int *v49; // [rsp+B0h] [rbp-50h]
  __int64 v50; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v51; // [rsp+C0h] [rbp-40h]
  __int64 v52; // [rsp+C8h] [rbp-38h]
  _BYTE v53[104]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 (__fastcall *v54)(__int64, unsigned __int64, int); // [rsp+138h] [rbp+38h]
  __int64 (__fastcall *v55)(_QWORD *); // [rsp+140h] [rbp+40h]
  _QWORD *v56; // [rsp+148h] [rbp+48h]
  _QWORD v57[22]; // [rsp+150h] [rbp+50h] BYREF
  int v58; // [rsp+200h] [rbp+100h] BYREF
  __int16 v59; // [rsp+204h] [rbp+104h]
  __int16 v60; // [rsp+206h] [rbp+106h]
  __int64 v61; // [rsp+208h] [rbp+108h]
  ULONG_PTR v62; // [rsp+210h] [rbp+110h]
  ULONG_PTR v63; // [rsp+218h] [rbp+118h]
  _BYTE v64[152]; // [rsp+220h] [rbp+120h] BYREF
  char v65; // [rsp+338h] [rbp+238h]

  v8 = a5;
  v9 = a4;
  v46 = a5;
  v60 = 0;
  memset(v64, 0, sizeof(v64));
  v11 = a7;
  v12 = a7 & 0x100;
  v38 = 0;
  v65 = 4 * (a6 & 7);
  v13 = a7 & 0x10;
  v44 = a8 + 5;
  while ( 1 )
  {
    v14 = a2;
    v39 = a2;
    memset(v57, 0, 0xA8uLL);
    v48 = 0LL;
    memset(v53, 0, sizeof(v53));
    LODWORD(v57[20]) |= 2u;
    v57[4] = a8;
    LODWORD(v57[15]) = v11;
    v61 = 20LL;
    v58 = MiTbFlushType(a1);
    v49 = &v58;
    v59 = v15;
    v62 = v15;
    v63 = v15;
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      BYTE4(v57[15]) = 1;
    }
    v16 = a7 & 0x200;
    BYTE4(v48) = v65 | BYTE4(v48) & 0xE3;
    v56 = v57;
    v17 = 39;
    LODWORD(v48) = 39;
    if ( (a7 & 0x200) != 0 )
    {
      v17 = 1059;
      LODWORD(v48) = 1059;
    }
    if ( v12 )
    {
      v17 |= 0x800u;
      LODWORD(v48) = v17;
    }
    if ( (a7 & 0x800) != (_DWORD)v15 )
    {
      BYTE6(v48) = 63;
    }
    v51 = v9;
    v18 = 0;
    v54 = MiDeleteVa;
    v52 = v8;
    v55 = MiDeleteVaTail;
    v50 = a1;
    v41 = 0;
    if ( v13 )
    {
      CurrentThread = KeGetCurrentThread();
      v32 = *(_QWORD *)(a8[5] + 32LL) + 64LL;
      --CurrentThread->SpecialApcDisable;
      v33 = ExAcquireAutoExpandPushLockShared(v32, v15);
      v16 = a7 & 0x200;
      v45 = v33;
      v44 = a8 + 5;
      v17 = v48;
    }
    else
    {
      v45 = v15;
    }
    if ( a2 == 17 )
    {
      if ( (v17 & 4) != 0 )
      {
        v19 = MiLockWorkingSetShared((_KPROCESS *)a1);
      }
      else
      {
        SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)a1);
        v19 = ExAcquireSpinLockExclusive(SharedVm);
        SharedVm[1] = 0;
        v9 = a4;
      }
      v16 = a7 & 0x200;
      v14 = v19;
      v39 = v19;
      v20 = v48;
    }
    else
    {
      v20 = v17 & 0xFFFFFFFD;
      v18 = 1;
      LODWORD(v48) = v20;
      v41 = 1;
    }
    BYTE7(v48) = v14;
    if ( v12 )
    {
      if ( !v16 )
      {
        v20 = v20 & 0xFFFFEFFB | 0x1000;
      }
      LODWORD(v48) = v20 & 0xFFFFFFFD;
      v35 = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)a1);
      ExAcquireSpinLockExclusiveAtDpcLevel(v35 + 16);
    }
    if ( (a7 & 0x80) == 0 )
    {
      goto LABEL_40;
    }
    if ( v38 )
    {
      goto LABEL_40;
    }
    if ( ((v9 ^ v8) & 0xFFFFFFE00000LL) != 0 )
    {
      goto LABEL_40;
    }
    v21 = MiFastLockLeafPageTable(a1, v9, 0);
    v22 = v21;
    if ( !v21 )
    {
      goto LABEL_40;
    }
    memset(v47, 0, sizeof(v47));
    MiFillPteHierarchy(v9, (unsigned __int64 *)v47);
    v23 = *((_QWORD *)v47 + v22);
    v24 = v22 - 1;
    if ( v24 )
    {
      MiUnlockPageTableInternal(a1, v23);
      v13 = a7 & 0x10;
LABEL_40:
      MiWalkPageTables((__int64)&v48);
      goto LABEL_28;
    }
    i = v46;
    v26 = v9;
    v27 = *(_QWORD *)&v47[0];
    while ( 1 )
    {
      for ( i = ((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL; v27 <= i; v27 += 8 * v28 )
      {
        MiDeleteVa((__int64)&v48, v27, v24);
        v28 = (unsigned int)(DWORD2(v48) + 1);
        DWORD2(v48) = 0;
      }
      MiDeleteVaTail(&v48);
      if ( v24 == 3 || (*(_DWORD *)(MiGetUsedPtesHandle(v26) + 16) & 0x3FF0000) != 0 )
      {
        break;
      }
      if ( !(unsigned int)MiLockPageTableInternal(a1, ((v23 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1) )
      {
        v38 = 1;
        break;
      }
      MiUnlockPageTableInternal(a1, v23);
      v27 = v23;
      v23 = ((v23 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      ++v24;
      v26 = ((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
    MiUnlockPageTableInternal(a1, v23);
    v9 = a4;
    v14 = v39;
    v12 = a7 & 0x100;
    v18 = v41;
    v13 = a7 & 0x10;
LABEL_28:
    if ( !v12
      || (v36 = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)a1),
          ExReleaseSpinLockExclusiveFromDpcLevel(v36 + 16),
          (a7 & 0x200) != 0) )
    {
      v29 = v48;
    }
    else
    {
      v29 = v48 | 4;
      LODWORD(v48) = v48 | 4;
    }
    if ( !v18 )
    {
      if ( (v29 & 4) != 0 )
      {
        MiUnlockWorkingSetShared(a1, v14);
      }
      else
      {
        MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)a1, v14);
      }
    }
    v30 = a8[6];
    if ( v30 < 0 )
    {
      v37 = *(unsigned __int16 *)(a1 + 174);
      v43 = 0LL;
      a8[1] = MiFreeLargePages(*(_QWORD *)(qword_140C67488 + 8 * v37), v30, &v43, a8 + 3, 0);
      a8[6] = v43;
    }
    if ( *v44 && v57[16] )
    {
      MiFreePhysicalPageChain(*(_QWORD *)(*v44 + 32LL), (_QWORD *)v57[16]);
    }
    if ( v13 )
    {
      MiUnlockAweVadsShared(KeGetCurrentThread(), v45);
    }
    if ( v38 != 1 )
    {
      break;
    }
    v8 = v46;
    v11 = a7;
    v38 = 2;
  }
}
