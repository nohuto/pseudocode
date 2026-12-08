/*
 * XREFs of MiAllocateUserPhysicalPages
 * Callers:
 *     NtAllocateUserPhysicalPages
 *     NtAllocateUserPhysicalPagesEx
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeGetIdealNodeNumberThread
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     LOCK_ADDRESS_SPACE_SHARED
 *     memset
 *     MiAllocateFastAwePages
 *     MiAllocatePagesForMdl
 *     MiAllocateUserPhysicalRanges
 *     MiCaptureAllocateMapExtendedParameters
 *     MiChargeProcessCommitment
 *     MiChargeProcessPhysicalPages
 *     MiCreateProcessDefaultAweInfo
 *     MiFreeAwePagesFromMdl
 *     MiGetAweInfoPartition
 *     MiGetAwePageSize
 *     MiGetCrossPartitionCharges
 *     MiGetProcessPartition
 *     MiHugePagesSupported
 *     MiLockAwePagesShared
 *     MiReferenceAweHandle
 *     MiResizeAweBitMap
 *     MiReturnProcessCommitment
 *     MiSectionControlArea
 *     MiUnlockAweVadsShared
 *     ObfDereferenceObjectWithTag
 *     ProbeForWrite
 *     SeSinglePrivilegeCheck
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

int __fastcall MiAllocateUserPhysicalPages(
        HANDLE Handle,
        unsigned __int64 *a2,
        volatile void *a3,
        unsigned __int64 *a4,
        ULONGLONG ullMultiplicand)
{
  int v8; // edi
  char PreviousMode; // r12
  int result; // eax
  int v11; // eax
  __int64 v12; // r14
  unsigned __int64 v13; // r14
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // r13
  _KPROCESS *v17; // rsi
  int v18; // r13d
  unsigned __int64 AwePageSize; // rax
  int v20; // r12d
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rax
  struct _KTHREAD *v23; // r13
  _QWORD *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // r8
  unsigned __int64 v29; // rdx
  __int16 v30; // cx
  char v31; // al
  unsigned __int64 v32; // r14
  unsigned int v33; // edx
  unsigned int v34; // r12d
  unsigned int IdealNodeNumberThread; // esi
  char v36; // al
  int v37; // r15d
  int v38; // r9d
  unsigned __int64 v39; // r12
  unsigned __int64 v40; // rax
  __int64 ProcessPartition; // rax
  __int64 v42; // r8
  unsigned int v43; // r9d
  __int64 v44; // r10
  __int64 v45; // r11
  unsigned __int64 v46; // rax
  unsigned int *PagesForMdl; // rcx
  unsigned __int64 v48; // r11
  unsigned int *v49; // rdx
  void *UserPhysicalRanges; // rax
  int FastAwePages; // eax
  unsigned int *v52; // rdx
  unsigned __int64 v53; // r8
  unsigned int *v54; // rax
  unsigned __int64 v55; // rcx
  ULONG_PTR v56; // r9
  struct _KTHREAD *v57; // r13
  __int64 v58; // r8
  unsigned int *v59; // rax
  unsigned int *v60; // r10
  PVOID v61; // rax
  unsigned __int64 v62; // r8
  __int64 v63; // rax
  __int64 v64; // r9
  __int64 v65; // r10
  int v66; // edx
  int CrossPartitionCharges; // eax
  __int64 v68; // r14
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // r14
  _QWORD *v71; // r14
  _QWORD *v72; // r14
  int v73; // eax
  _QWORD *v74; // rcx
  _QWORD *v75; // r10
  unsigned __int64 v76; // r15
  unsigned __int64 v77; // r9
  unsigned __int64 v78; // r8
  unsigned __int64 v79; // r14
  _QWORD *i; // rax
  _QWORD *v81; // r15
  void *v82; // rcx
  _KPROCESS *v83; // [rsp+60h] [rbp-2E8h]
  __int64 v84; // [rsp+68h] [rbp-2E0h] BYREF
  PVOID P; // [rsp+70h] [rbp-2D8h]
  __int64 v86; // [rsp+78h] [rbp-2D0h]
  signed int v87; // [rsp+80h] [rbp-2C8h]
  unsigned __int64 v88; // [rsp+88h] [rbp-2C0h]
  struct _KTHREAD *CurrentThread; // [rsp+90h] [rbp-2B8h]
  PVOID Object; // [rsp+98h] [rbp-2B0h] BYREF
  unsigned __int64 v91; // [rsp+A0h] [rbp-2A8h]
  unsigned __int64 v92; // [rsp+A8h] [rbp-2A0h]
  __int64 v93; // [rsp+B0h] [rbp-298h] BYREF
  unsigned int *v94; // [rsp+B8h] [rbp-290h]
  __int64 AweInfoPartition; // [rsp+C0h] [rbp-288h]
  unsigned __int64 v96; // [rsp+C8h] [rbp-280h]
  unsigned __int64 v97; // [rsp+D0h] [rbp-278h]
  _KPROCESS *Process; // [rsp+D8h] [rbp-270h]
  unsigned int *v99; // [rsp+E0h] [rbp-268h]
  PVOID v100; // [rsp+E8h] [rbp-260h]
  int v101; // [rsp+F0h] [rbp-258h]
  __int64 v102; // [rsp+F8h] [rbp-250h]
  volatile void *Address; // [rsp+100h] [rbp-248h]
  unsigned __int64 v104; // [rsp+108h] [rbp-240h]
  unsigned __int64 v105; // [rsp+110h] [rbp-238h]
  PVOID v106; // [rsp+118h] [rbp-230h]
  _DWORD *v107; // [rsp+120h] [rbp-228h]
  unsigned __int64 v108; // [rsp+128h] [rbp-220h]
  unsigned __int64 *v109; // [rsp+130h] [rbp-218h]
  unsigned __int64 v110; // [rsp+138h] [rbp-210h]
  _QWORD v111[10]; // [rsp+150h] [rbp-1F8h] BYREF
  _OWORD v112[3]; // [rsp+1A0h] [rbp-1A8h] BYREF
  _QWORD v113[38]; // [rsp+1D0h] [rbp-178h] BYREF

  v109 = a2;
  Address = a3;
  memset(v112, 0, sizeof(v112));
  v93 = 0LL;
  Object = 0LL;
  memset(v113, 0, sizeof(v113));
  memset(v111, 0, 0x48uLL);
  v8 = 0;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  PreviousMode = CurrentThread->PreviousMode;
  result = MiCaptureAllocateMapExtendedParameters(a4, (unsigned int)ullMultiplicand, PreviousMode, 36, v111);
  if ( result < 0 )
  {
    return result;
  }
  if ( (v111[7] & 0xFFFFFFFFFFFFFFE5uLL) != 0 )
  {
    return -1073741811;
  }
  if ( (v111[7] & 0x1A) == 0 || (v11 = 0, (v111[7] & (unsigned __int8)((v111[7] & 0x1A) - 1) & 0x1A) == 0) )
  {
    v11 = 1;
  }
  if ( !v11 )
  {
    return -1073741811;
  }
  if ( (v111[7] & 2) != 0 )
  {
    v91 = 16LL;
    goto LABEL_17;
  }
  if ( (v111[7] & 8) != 0 )
  {
    v12 = 512LL;
LABEL_15:
    v91 = v12;
    goto LABEL_17;
  }
  if ( (v111[7] & 0x10) != 0 )
  {
    if ( !(unsigned int)MiHugePagesSupported() )
    {
      return -1073741637;
    }
    v12 = 0x40000LL;
    goto LABEL_15;
  }
  v91 = 0LL;
LABEL_17:
  if ( LODWORD(v111[4]) > (unsigned __int16)KeNumberNodes )
  {
    return -1073741811;
  }
  if ( PreviousMode )
  {
    v14 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a2 < 0x7FFFFFFF0000LL )
    {
      v14 = (__int64)a2;
    }
    *(_QWORD *)v14 = *(_QWORD *)v14;
    v13 = *a2;
    v92 = v13;
    v97 = v13;
    if ( !v13 )
    {
      return 0;
    }
    if ( v13 > 0x1FFFFFFFFFFFFFFFLL )
    {
      return -1073741584;
    }
    ProbeForWrite(Address, 8 * v13, 8u);
  }
  else
  {
    v13 = *a2;
    v92 = v13;
    v97 = v13;
    if ( !v13 )
    {
      return 0;
    }
  }
  v15 = 0LL;
  v84 = 0LL;
  result = MiReferenceAweHandle(Handle, 2u, PreviousMode, &Object, &v93);
  if ( result >= 0 )
  {
    v16 = v93;
    if ( v93 )
    {
      v15 = *(_QWORD *)(MiSectionControlArea(v93) + 8);
      v84 = v15;
    }
    else
    {
      v17 = (_KPROCESS *)Object;
      v83 = (_KPROCESS *)Object;
      if ( Object )
      {
LABEL_34:
        if ( !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, PreviousMode) )
        {
          v18 = -1073741727;
          goto LABEL_173;
        }
        if ( v17 != Process )
        {
          KiStackAttachProcess(v17, 0, (__int64)v112);
          v8 |= 1u;
        }
        v86 = 0LL;
        if ( v15 )
        {
          v102 = v15;
        }
        else
        {
          v18 = MiCreateProcessDefaultAweInfo(PreviousMode, &v84);
          if ( v18 < 0 )
          {
            goto LABEL_173;
          }
          v102 = (__int64)v17;
          v15 = v84;
          v16 = v93;
        }
        AwePageSize = MiGetAwePageSize(v15);
        v96 = AwePageSize;
        if ( AwePageSize == 16 )
        {
          v20 = 4096;
        }
        else if ( AwePageSize == 512 )
        {
          v20 = 0x1000000;
        }
        else
        {
          v20 = 0;
          if ( AwePageSize == 0x40000 )
          {
            v20 = 0x2000000;
          }
        }
        if ( v15 && (*(_DWORD *)(v15 + 8) & 8) != 0 )
        {
          v8 |= 0x20u;
        }
        v21 = v91;
        if ( v91 )
        {
          if ( v91 <= AwePageSize || v91 % AwePageSize || ((v91 - 1) & v91) != 0 )
          {
            v18 = -1073741811;
            goto LABEL_173;
          }
        }
        else
        {
          v21 = AwePageSize;
          v91 = AwePageSize;
        }
        if ( v21 > 1 )
        {
          v22 = v21 * v13;
          if ( v13 >= v21 * v13 )
          {
            v18 = -1073741584;
            goto LABEL_173;
          }
          v13 *= v21;
          v92 = v22;
          v97 = v22;
        }
        if ( !v16 )
        {
          v23 = CurrentThread;
          LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, (__int64)v17);
          if ( (v17[1].DirectoryTableBase & 0x2000000000LL) != 0 )
          {
            UNLOCK_ADDRESS_SPACE_SHARED((__int64)v23, (__int64)v17);
            v18 = -1073741558;
            goto LABEL_173;
          }
          if ( !(unsigned int)MiChargeProcessPhysicalPages((__int64)v17, v13) )
          {
            v25 = (__int64)v17;
            v26 = (__int64)v23;
LABEL_65:
            UNLOCK_ADDRESS_SPACE_SHARED(v26, v25);
            v18 = -1073741523;
            goto LABEL_173;
          }
          v8 |= 4u;
          v27 = MiChargeProcessCommitment(v24, v13);
          v25 = (__int64)v17;
          v26 = (__int64)v23;
          if ( !v27 )
          {
            goto LABEL_65;
          }
          UNLOCK_ADDRESS_SPACE_SHARED((__int64)v23, (__int64)v17);
          v8 |= 2u;
        }
        AweInfoPartition = MiGetAweInfoPartition(v15);
        v29 = *(_QWORD *)(AweInfoPartition + 17032) + 1LL;
        v104 = v29;
        v100 = 0LL;
        v106 = 0LL;
        if ( v17[1].Affinity.StaticBitmap[30] )
        {
          v30 = WORD2(v17[2].Affinity.StaticBitmap[20]);
          if ( v30 == 332 || (v31 = 0, v30 == 452) )
          {
            v31 = 1;
          }
          if ( v31 )
          {
            if ( v29 > 0x100000000LL )
            {
              v29 = 0x100000000LL;
            }
            v104 = v29;
          }
        }
        v32 = v29 << 12;
        v18 = 0;
        v33 = 0x80000000;
        v34 = v20 | 0x80000000;
        if ( LODWORD(v111[4]) )
        {
          IdealNodeNumberThread = LODWORD(v111[4]) - 1;
          v36 = BYTE1(v111[6]);
          if ( BYTE1(v111[6]) )
          {
            v34 |= 2u;
          }
        }
        else
        {
          IdealNodeNumberThread = (unsigned __int16)KeGetIdealNodeNumberThread((__int64)CurrentThread);
          v36 = BYTE1(v111[6]);
        }
        v37 = IdealNodeNumberThread;
        if ( !v36 )
        {
          v37 = v33 | IdealNodeNumberThread;
        }
        v107 = (_DWORD *)(v84 + 8);
        v38 = v34 | 1;
        if ( (*(_DWORD *)(v84 + 8) & 4) == 0 )
        {
          v38 = v34;
        }
        v87 = v38;
        v39 = v28 << 12;
        if ( v28 != 1 )
        {
          v87 = v38 | 0x30;
        }
        v40 = 0LL;
        if ( v28 != 1 )
        {
          v40 = v28 << 12;
        }
        v108 = v40;
        ProcessPartition = MiGetProcessPartition((__int64)v83);
        if ( v45 == ProcessPartition
          && (v8 & 0x20) == 0
          && (v43 & 0x1000) != 0
          && v42 == 16
          && (*(_DWORD *)(v45 + 4) & 0x10) == 0 )
        {
          v8 |= 0x80u;
        }
        v46 = v92;
        while ( 1 )
        {
          PagesForMdl = 0LL;
          P = 0LL;
          v48 = v46 - v86;
          v88 = v46 - v86;
          if ( v96 == 1 )
          {
            if ( v48 > 0xC0000 )
            {
              v48 = 786432LL;
            }
            v88 = v48;
          }
          if ( (v8 & 0x40) != 0 || v48 / v96 > 0x20 )
          {
            v49 = 0LL;
          }
          else
          {
            v8 |= 0x40u;
            v49 = (unsigned int *)v113;
            v113[0] = 0LL;
            LODWORD(v113[1]) = (unsigned __int16)(8 * (((((v48 / v96) << 12) + 4095) >> 12) + 6));
            v113[4] = 0LL;
            v113[5] = (unsigned int)(v48 / v96) << 12;
            PagesForMdl = (unsigned int *)P;
          }
          v94 = v49;
          v101 = v8 & 0x20;
          if ( (v8 & 0x20) != 0 )
          {
            UserPhysicalRanges = MiAllocateUserPhysicalRanges(AweInfoPartition, v48, v37, (*v107 >> 2) & 1, v49);
            goto LABEL_118;
          }
          if ( v49 && (v8 & 0x90) == 0x80 )
          {
            FastAwePages = MiAllocateFastAwePages((__int64)v94, v44, IdealNodeNumberThread, v43, v104);
            v18 = FastAwePages;
            if ( FastAwePages < 0 )
            {
              if ( FastAwePages == -1073741523 )
              {
                v18 = -1073741670;
LABEL_145:
                v17 = v83;
LABEL_146:
                v68 = v86;
                goto LABEL_147;
              }
              v8 &= 0xFFFFFF3F;
              goto LABEL_109;
            }
            v49 = v94;
            PagesForMdl = v94;
            P = v94;
            v44 = v84;
            v48 = v88;
            v43 = v87;
          }
          if ( PagesForMdl )
          {
            goto LABEL_119;
          }
          if ( v48 < 0x10
            || (v8 & 0x10) != 0
            || (PagesForMdl = (unsigned int *)MiAllocatePagesForMdl(
                                                AweInfoPartition,
                                                0LL,
                                                v32 - 4096,
                                                v39,
                                                v48 << 12,
                                                *(_DWORD *)(v44 + 80),
                                                IdealNodeNumberThread,
                                                v43 | 0x42,
                                                v102,
                                                (__int64)v49),
                (P = PagesForMdl) != 0LL) )
          {
            if ( PagesForMdl )
            {
              goto LABEL_119;
            }
            UserPhysicalRanges = (void *)MiAllocatePagesForMdl(
                                           AweInfoPartition,
                                           0LL,
                                           v32 - 4096,
                                           v108,
                                           v88 << 12,
                                           *(_DWORD *)(v84 + 80),
                                           IdealNodeNumberThread,
                                           v87,
                                           v102,
                                           (__int64)v94);
LABEL_118:
            P = UserPhysicalRanges;
            PagesForMdl = (unsigned int *)UserPhysicalRanges;
            if ( UserPhysicalRanges )
            {
LABEL_119:
              v52 = PagesForMdl + 12;
              v99 = PagesForMdl + 12;
              v105 = (unsigned __int64)PagesForMdl[10] >> 12;
              v53 = 0LL;
              v54 = &PagesForMdl[2 * v105 + 12];
              v94 = v54;
              do
              {
                v55 = *(_QWORD *)v52;
                if ( *(_QWORD *)v52 <= v53 )
                {
                  v55 = v53;
                }
                v53 = v55;
                v52 += 2;
              }
              while ( v52 != v54 );
              v88 = v55 / v96;
              while ( 1 )
              {
                if ( !v93 )
                {
                  LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, (__int64)v83);
                  if ( (v83[1].DirectoryTableBase & 0x2000000000LL) != 0 )
                  {
                    break;
                  }
                }
                v56 = MiLockAwePagesShared(v84, (__int64)CurrentThread);
                if ( v88 < *(_QWORD *)(v84 + 24) )
                {
                  v58 = *(_QWORD *)(v84 + 32);
                  v59 = v99;
                  v60 = v94;
                  do
                  {
                    _InterlockedOr(
                      (volatile signed __int32 *)(v58 + 4 * ((*(_QWORD *)v59 / v96) >> 5)),
                      1 << ((*(_QWORD *)v59 / v96) & 0x1F));
                    v59 = v99 + 2;
                    v99 = v59;
                  }
                  while ( v59 != v60 );
                  MiUnlockAweVadsShared((__int64)CurrentThread, v56);
                  v83 = (_KPROCESS *)Object;
                  if ( !v93 )
                  {
                    UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, (__int64)Object);
                  }
                  v61 = P;
                  *(_QWORD *)P = v100;
                  v100 = v61;
                  v106 = v61;
                  v62 = v96 * v105;
                  v88 = v96 * v105;
                  if ( !v101 )
                  {
                    _InterlockedExchangeAdd64((volatile signed __int64 *)(AweInfoPartition + 17832), v62);
                    v83 = (_KPROCESS *)Object;
                    v63 = MiGetProcessPartition((__int64)Process);
                    if ( v63 != v65 )
                    {
                      v66 = 4;
                      if ( v64 != 1 )
                      {
                        v66 = 2;
                      }
                      CrossPartitionCharges = MiGetCrossPartitionCharges(v65, v66, 1, v62);
                      v62 = v88;
                      v18 = CrossPartitionCharges;
                    }
                  }
                  v86 += v62;
                  v46 = v97;
                  v92 = v97;
                  goto LABEL_142;
                }
                v57 = CurrentThread;
                MiUnlockAweVadsShared((__int64)CurrentThread, v56);
                if ( !v93 )
                {
                  UNLOCK_ADDRESS_SPACE_SHARED((__int64)v57, (__int64)v83);
                }
                v18 = MiResizeAweBitMap(v84);
                if ( v18 < 0 && v88 >= *(_QWORD *)(v84 + 24) )
                {
                  v72 = P;
                  MiFreeAwePagesFromMdl(v84, (ULONG_PTR)P);
                  if ( v72 != v113 )
                  {
                    ExFreePoolWithTag(v72, 0);
                  }
                  goto LABEL_145;
                }
                v18 = 0;
              }
              v17 = v83;
              UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, (__int64)v83);
              v71 = P;
              MiFreeAwePagesFromMdl(v84, (ULONG_PTR)P);
              if ( v71 != v113 )
              {
                ExFreePoolWithTag(v71, 0);
              }
              v18 = -1073741558;
              goto LABEL_146;
            }
            v73 = v18;
            v68 = v86;
            if ( !v86 )
            {
              v73 = -1073741670;
            }
            v18 = v73;
            v17 = v83;
LABEL_147:
            if ( (v8 & 1) != 0 )
            {
              KiUnstackDetachProcess((__int64 *)v112, 0);
              LOBYTE(v8) = v8 & 0xFE;
            }
            if ( v18 < 0 )
            {
              v70 = v91;
            }
            else
            {
              v69 = v68;
              v70 = v91;
              *v109 = v69 / v91;
            }
            v74 = v100;
            P = v100;
            v75 = Address;
            v76 = v96;
            while ( v74 )
            {
              v99 = (unsigned int *)(v74 + 6);
              v77 = (unsigned __int64)*((unsigned int *)v74 + 10) >> 12;
              v105 = v77;
              v78 = 0LL;
              v110 = 0LL;
              while ( v78 < v77 )
              {
                *v75++ = v74[v78 + 6];
                Address = v75;
                v78 += v70 / v76;
                v110 = v78;
              }
              v74 = (_QWORD *)*v74;
              P = v74;
            }
            v79 = v92;
            for ( i = v100; ; i = v81 )
            {
              P = i;
              if ( !i )
              {
                break;
              }
              v81 = (_QWORD *)*i;
              if ( i != v113 )
              {
                ExFreePoolWithTag(i, 0);
              }
            }
            v13 = v79 - v86;
            v97 = v13;
LABEL_173:
            if ( v13 )
            {
              if ( (v8 & 2) != 0 )
              {
                LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, (__int64)v17);
                MiReturnProcessCommitment((__int64)v17, v13);
                UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, (__int64)v17);
              }
              if ( (v8 & 4) != 0 )
              {
                _InterlockedExchangeAdd64((volatile signed __int64 *)&v17[1].Spare2[39], -(__int64)v13);
                v17 = (_KPROCESS *)Object;
              }
            }
            if ( (v8 & 1) != 0 )
            {
              KiUnstackDetachProcess((__int64 *)v112, 0);
            }
            if ( (v8 & 8) == 0 )
            {
              v82 = (void *)v93;
              if ( !v93 )
              {
                v82 = v17;
              }
              ObfDereferenceObjectWithTag(v82, 'hPmM');
            }
            return v18;
          }
          v8 |= 0x10u;
LABEL_109:
          v46 = v92;
LABEL_142:
          if ( v86 == v46 )
          {
            goto LABEL_145;
          }
          v44 = v84;
          v43 = v87;
        }
      }
      v8 = 8;
    }
    v17 = Process;
    Object = Process;
    v83 = Process;
    goto LABEL_34;
  }
  return result;
}
