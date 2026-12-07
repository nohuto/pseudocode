/*
 * XREFs of MiAllocateVirtualMemory
 * Callers:
 *     MiAllocateUserStack
 *     MiAllocateVirtualMemoryCommon
 *     MmStoreAllocateVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     EtwTiLogAllocExecVm
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiAllowProtectionChange
 *     MiCheckSecuredVad
 *     MiCommitEnclavePages
 *     MiCommitExistingVad
 *     MiCommitPagefileBackedSection
 *     MiCommitVadMetadataBits
 *     MiFlushAcquire
 *     MiFlushRelease
 *     MiGetControlAreaPartition
 *     MiGetProcessPartition
 *     MiGetVadPageSize
 *     MiLocateVadEvent
 *     MiLockVad
 *     MiLogMemResetInfo
 *     MiMakeProtectionMask
 *     MiObtainReferencedVadEx
 *     MiReserveUserMemory
 *     MiResetVirtualMemory
 *     MiSetProtectionOnSection
 *     MiUnlockAndDereferenceVad
 *     MiUnlockVad
 *     MiVadDeleted
 *     MiVadSupportsPrivateCommit
 *     MmExtendSection
 *     MmProtectVirtualMemory
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     PdcCreateWatchdogAroundClientCall
 *     PerfInfoLogVirtualAlloc
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall MiAllocateVirtualMemory(__int64 a1, LARGE_INTEGER a2, _QWORD *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v6; // ebx
  unsigned int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // r13d
  _KPROCESS *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  bool v14; // zf
  int v15; // edx
  int v16; // eax
  unsigned __int16 v17; // cx
  __int64 *v18; // r10
  int v19; // eax
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r14
  unsigned __int64 v22; // r12
  __int64 v23; // rax
  ULONG_PTR v24; // rsi
  unsigned __int64 v25; // r8
  int v26; // ecx
  BOOL v27; // eax
  unsigned __int64 v28; // r10
  __int64 v29; // rax
  int v30; // ecx
  int v31; // ecx
  int v32; // edx
  unsigned int v33; // r9d
  __int64 v34; // r8
  int v35; // eax
  int v36; // r14d
  int v38; // r8d
  int v39; // eax
  __int64 v40; // r13
  unsigned __int64 v41; // r10
  ULONG_PTR v42; // rdx
  unsigned int v43; // eax
  unsigned int v44; // ecx
  int v45; // eax
  __int64 ProcessPartition; // rax
  LARGE_INTEGER v47; // r10
  __int64 v48; // r8
  __int64 v49; // r8
  __int64 v50; // rcx
  __int64 VadPageSize; // rax
  unsigned int v52; // edx
  int v53; // r8d
  unsigned __int64 v54; // r15
  unsigned __int64 v55; // rdx
  ULONG_PTR v56; // rcx
  unsigned __int64 v57; // r8
  ULONG_PTR v58; // rcx
  unsigned __int64 v59; // r10
  int v60; // r9d
  __int16 *v61; // rax
  __int64 v62; // r8
  int v63; // r9d
  int v64; // [rsp+20h] [rbp-E0h]
  __int64 v65; // [rsp+20h] [rbp-E0h]
  __int64 v66; // [rsp+28h] [rbp-D8h]
  __int64 v67; // [rsp+28h] [rbp-D8h]
  int v68; // [rsp+30h] [rbp-D0h]
  int v69; // [rsp+30h] [rbp-D0h]
  char v70; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v71; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v72; // [rsp+68h] [rbp-98h] BYREF
  int v73; // [rsp+70h] [rbp-90h] BYREF
  unsigned int ProtectionMask; // [rsp+74h] [rbp-8Ch]
  int v75; // [rsp+78h] [rbp-88h] BYREF
  LARGE_INTEGER v76; // [rsp+80h] [rbp-80h] BYREF
  int v77; // [rsp+88h] [rbp-78h] BYREF
  int v78; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned __int64 v79; // [rsp+90h] [rbp-70h]
  __int64 v80; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v81; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v82[3]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v83[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v84; // [rsp+D0h] [rbp-30h]
  __int64 v85; // [rsp+E0h] [rbp-20h]
  __int64 v86; // [rsp+E8h] [rbp-18h]
  __int64 v87; // [rsp+F0h] [rbp-10h]
  int v88; // [rsp+F8h] [rbp-8h]
  int v89; // [rsp+FCh] [rbp-4h]
  _OWORD v90[3]; // [rsp+100h] [rbp+0h] BYREF

  v76 = a2;
  v77 = 0;
  v78 = 0;
  v75 = 0;
  v71 = 0;
  *a3 = 0LL;
  v72 = 0LL;
  memset(v90, 0, sizeof(v90));
  if ( a2.QuadPart >= 2uLL )
  {
    if ( (*(_DWORD *)(*(_QWORD *)a2.QuadPart + 4LL) & 0x80u) != 0
      && ((*(_BYTE *)(a1 + 112) & 0x10) == 0 || (*(_DWORD *)(a1 + 40) & 0x20400000) != 0x20000000) )
    {
      return 3221225485LL;
    }
    ProcessPartition = MiGetProcessPartition(*(_QWORD *)(a1 + 88));
    if ( v48 == ProcessPartition )
    {
      v47.QuadPart = 0LL;
    }
    v76 = v47;
  }
  CurrentThread = KeGetCurrentThread();
  v6 = 2;
  v7 = *(_DWORD *)(a1 + 44);
  if ( *(_QWORD *)(a1 + 8) - *(_QWORD *)a1 + 1LL != *(_QWORD *)(a1 + 24) )
  {
    v6 = 0;
  }
  v80 = (__int64)CurrentThread;
  ProtectionMask = MiMakeProtectionMask(v7);
  v10 = ProtectionMask;
  if ( ProtectionMask != -1 )
  {
    v11 = *(_KPROCESS **)(a1 + 88);
    if ( *(_KPROCESS **)(a1 + 96) != v11 )
    {
      KiStackAttachProcess(v11, 0, (__int64)v90);
      v6 |= 1u;
    }
    v12 = 0LL;
    if ( (*(_DWORD *)(a1 + 60) & 8) == 0 )
    {
      goto LABEL_11;
    }
    v13 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 1680LL);
    LOBYTE(v12) = *(_QWORD *)(v13 + 432) != 0LL;
    if ( (unsigned int)PdcCreateWatchdogAroundClientCall(v13, v12, v8, v9) )
    {
      LODWORD(v12) = v12 | 4;
    }
    if ( (v12 & 1) == 0 )
    {
LABEL_11:
      *(_DWORD *)(a1 + 120) &= ~2u;
    }
    if ( (v12 & 4) == 0 && (*(_DWORD *)(a1 + 120) & 8) != 0 )
    {
      v36 = -1073741811;
      goto LABEL_80;
    }
    *(_DWORD *)(a1 + 120) |= v12;
    v14 = (*(_DWORD *)(a1 + 64) & 0x4000000) == 0;
    v73 = 0;
    if ( !v14 && v6 < 2 )
    {
      goto LABEL_87;
    }
    v15 = *(_DWORD *)(a1 + 40);
    if ( (v15 & 0x40000000) != 0 && !*(_QWORD *)(*(_QWORD *)(a1 + 88) + 2240LL) )
    {
      v36 = -1073741811;
      goto LABEL_80;
    }
    v16 = *(_DWORD *)(a1 + 112) & 0x1A;
    if ( v16 )
    {
      if ( (v16 & 2) != 0 )
      {
        v49 = 0xFFFFLL;
      }
      else if ( (v16 & 8) != 0 )
      {
        v49 = 0x1FFFFFLL;
      }
      else
      {
        v49 = -1LL;
        if ( (v16 & 0x10) != 0 )
        {
          v49 = 0x3FFFFFFFLL;
        }
      }
      if ( ((*(_QWORD *)(a1 + 8) + 1LL) & v49) != 0 || (v49 & *(_QWORD *)a1) != 0 )
      {
LABEL_87:
        v36 = -1073741811;
        goto LABEL_80;
      }
      if ( (v15 & 0x20400000) == 0x400000 )
      {
LABEL_18:
        if ( v6 >= 0x10 && !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, *(_BYTE *)(a1 + 57)) )
        {
          v36 = -1073741727;
          goto LABEL_80;
        }
        v17 = *(_WORD *)MiGetProcessPartition(*(_QWORD *)(a1 + 88));
        v19 = *(_DWORD *)(a1 + 40);
        v71 = v17;
        if ( (v19 & 0x2000) != 0 )
        {
          v36 = MiReserveUserMemory(a1, v18, v10, &v72, &v71);
          if ( v36 >= 0 )
          {
            goto LABEL_38;
          }
        }
        else if ( (v19 & 0x40000000) != 0 )
        {
          v36 = -1073741811;
        }
        else
        {
          if ( !*(_QWORD *)(a1 + 72) )
          {
            v20 = *(_QWORD *)a1;
            v21 = *(_QWORD *)(a1 + 8);
            v81 = *(_QWORD *)a1 >> 12;
            v72 = v20;
            v79 = v21;
            v22 = v21 >> 12;
            v23 = MiObtainReferencedVadEx(v20, 0, &v73);
            v24 = v23;
            if ( !v23 )
            {
              v36 = v73;
              if ( v73 == -1073741664 )
              {
                v36 = -1073741800;
              }
              goto LABEL_80;
            }
            if ( v22 > (*(unsigned int *)(v23 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v23 + 33) << 32)) )
            {
              v36 = -1073741800;
              goto LABEL_70;
            }
            if ( (*(_DWORD *)(v23 + 48) & 0x2200000) != 0x2200000 && *(_DWORD *)(a1 + 48) )
            {
              v36 = -1073741800;
              goto LABEL_70;
            }
            v25 = v72;
            *a3 = v72;
            v26 = *(_DWORD *)(v23 + 48);
            if ( (v26 & 0x6200000) == 0x4200000 )
            {
              v50 = v26 & 0x70;
              if ( (_BYTE)v50 == 48 )
              {
                v45 = MiCommitEnclavePages(v50, v23, v25, v21, *(_DWORD *)(a1 + 40), v10);
LABEL_67:
                v36 = v45;
                if ( v45 < 0 )
                {
                  goto LABEL_70;
                }
                MiUnlockAndDereferenceVad((PVOID)v24);
LABEL_38:
                if ( (WORD2(PerfGlobalGroupMask[0]) & 0x8000) != 0 )
                {
                  v60 = *(_DWORD *)(a1 + 40);
                  if ( (v60 & 0x3000) != 0 )
                  {
                    v61 = (__int16 *)MiGetProcessPartition(*(_QWORD *)(a1 + 88));
                    if ( (*(_BYTE *)(a1 + 64) & 1) != 0 )
                    {
                      v63 = 0x2000;
                    }
                    PerfInfoLogVirtualAlloc(v72, *(_QWORD *)(a1 + 24), v62, v63, *v61, v71);
                  }
                  else if ( (v60 & 0x1080000) != 0 )
                  {
                    MiLogMemResetInfo(v72, *(_QWORD *)(a1 + 24), v60);
                  }
                }
                if ( (v6 & 1) != 0 )
                {
                  KiUnstackDetachProcess((__int64 *)v90, 0);
                }
                if ( (v10 & 2) != 0 )
                {
                  LODWORD(v66) = *(_DWORD *)(a1 + 44);
                  LODWORD(v65) = *(_DWORD *)(a1 + 40);
                  EtwTiLogAllocExecVm(*(_QWORD *)(a1 + 88), *(_BYTE *)(a1 + 57), v72, *(_QWORD *)(a1 + 32), v65, v66);
                }
                *a3 = v72;
                return (unsigned int)v36;
              }
              if ( (*(_DWORD *)(a1 + 64) & 0x10000000) == 0 )
              {
                v36 = -1073741664;
                goto LABEL_70;
              }
            }
            v27 = MiVadSupportsPrivateCommit(v23);
            v28 = v72;
            if ( !v27 )
            {
              if ( (*(_DWORD *)(v24 + 48) & 0xA00000) != 0xA00000 )
              {
                v36 = -1073741800;
                goto LABEL_70;
              }
              VadPageSize = MiGetVadPageSize(v24);
              if ( (((VadPageSize << 12) - 1) & (v28 | (v21 + 1))) != 0 )
              {
                v36 = -1073741811;
                goto LABEL_70;
              }
            }
            v29 = *(unsigned int *)(v24 + 52);
            LODWORD(v29) = v29 & 0x7FFFFFFF;
            if ( (v29 | ((unsigned __int64)*(unsigned __int8 *)(v24 + 34) << 31)) >= 0x7FFFFFFFDLL )
            {
              v36 = -1073741800;
              goto LABEL_70;
            }
            if ( (*(_DWORD *)(v24 + 48) & 0x70) != 0x40 )
            {
LABEL_30:
              v30 = *(_DWORD *)(a1 + 40);
              if ( (v30 & 0x1080000) == 0 )
              {
                if ( (v10 & 2) != 0 )
                {
                  v36 = MiAllowProtectionChange(*(_QWORD *)(a1 + 88), *(_QWORD *)(a1 + 96), v24, v10, v28, v21);
                  if ( v36 < 0 )
                  {
                    goto LABEL_70;
                  }
                  if ( (*(_DWORD *)(v24 + 48) & 0x100) != 0 )
                  {
                    v39 = *(_DWORD *)(a1 + 120);
                    if ( (v39 & 2) == 0 )
                    {
                      v39 &= ~1u;
                      *(_DWORD *)(a1 + 120) = v39;
                    }
                    if ( (v39 & 8) == 0 )
                    {
                      *(_DWORD *)(a1 + 120) = v39 & 0xFFFFFFFB;
                    }
                  }
                  if ( *(_DWORD *)(a1 + 120) )
                  {
                    if ( (*(_DWORD *)(v24 + 48) & 8) != 0 )
                    {
                      v36 = MiCheckSecuredVad(v24, v72, *(_QWORD *)(a1 + 24), v10, *(_BYTE *)(a1 + 57));
                      if ( v36 < 0 )
                      {
                        goto LABEL_70;
                      }
                      v6 |= 4u;
                    }
                    v38 = *(_DWORD *)(a1 + 120);
                    v82[0] = v72;
                    v82[1] = v79;
                    v36 = MiCommitVadMetadataBits(v24, v82, v38);
                    if ( v36 < 0 )
                    {
                      goto LABEL_70;
                    }
                    v6 |= 0x20u;
                  }
                  v28 = v72;
                }
                v31 = *(_DWORD *)(v24 + 48);
                v32 = *(_DWORD *)(a1 + 44);
                if ( (v31 & 0x200000) != 0 )
                {
                  if ( (v32 & 0x88) == 0 && ((v31 & 0x70) != 0x40 || (v32 & 0xFFFFF9F9) == 0) )
                  {
                    if ( (v31 & 8) == 0 )
                    {
LABEL_36:
                      v33 = *(_DWORD *)(a1 + 44);
                      v34 = *(_QWORD *)(a1 + 24);
                      v70 = *(_BYTE *)(a1 + 56);
                      v69 = *(_DWORD *)(a1 + 52);
                      v67 = *(_QWORD *)(a1 + 112);
                      v64 = *(_DWORD *)(a1 + 48);
                      v75 = 0;
                      MiCommitExistingVad(v24, v28, v34, v33, v64, v67, v69, v70, (__int64 *)v76.QuadPart, &v75, &v71);
                      v36 = v35;
                      if ( v35 >= 0 )
                      {
                        MiUnlockAndDereferenceVad((PVOID)v24);
                        if ( v75 )
                        {
                          v42 = *(_QWORD *)(a1 + 88);
                          v80 = v72;
                          v81 = *(_QWORD *)(a1 + 24);
                          v43 = *(_DWORD *)(a1 + 44);
                          v44 = v43 | 0x40000000;
                          v73 = 0;
                          if ( v6 < 0x20 )
                          {
                            v44 = v43;
                          }
                          MmProtectVirtualMemory(
                            *(_QWORD *)(a1 + 96),
                            v42,
                            (unsigned __int64 *)&v80,
                            (__int64 *)&v81,
                            v44,
                            &v73);
                        }
                        goto LABEL_38;
                      }
                      goto LABEL_70;
                    }
                    if ( !MiLocateVadEvent(v24, 64) )
                    {
                      v36 = MiCheckSecuredVad(v58, v59, *(_QWORD *)(a1 + 24), v10, *(_BYTE *)(a1 + 57));
                      if ( v36 < 0 )
                      {
                        goto LABEL_70;
                      }
                      v28 = v72;
                      goto LABEL_36;
                    }
                  }
LABEL_123:
                  v36 = -1073741755;
                  goto LABEL_70;
                }
                if ( (v32 & 0x600) != 0 )
                {
                  goto LABEL_123;
                }
                if ( (v31 & 8) == 0
                  || (v6 & 4) != 0
                  || (v36 = MiCheckSecuredVad(v24, v28, *(_QWORD *)(a1 + 24), v10, *(_BYTE *)(a1 + 57)), v36 >= 0) )
                {
                  v40 = **(_QWORD **)(v24 + 72);
                  v71 = *(_WORD *)MiGetControlAreaPartition(v40);
                  if ( *(_QWORD *)(v40 + 64) )
                  {
                    if ( *(__int64 *)(v24 + 120) < 0 )
                    {
                      v76.QuadPart = ((unsigned __int64)(*(_DWORD *)(v24 + 64) & 0xFFFFFF) << 16)
                                   - ((*(unsigned int *)(v24 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v24 + 32) << 32)) << 12)
                                   + v79
                                   + 1;
                      if ( (unsigned int)MiFlushAcquire(v40, 0LL, 0LL) )
                      {
                        v54 = 0LL;
                        if ( (*(_DWORD *)(v24 + 48) & 0x200000) == 0 && *(_QWORD *)(v24 + 128) )
                        {
                          v54 = *(_QWORD *)(v24 + 128);
                          ObfReferenceObject((PVOID)v54);
                        }
                        MiUnlockVad(v80, v24);
                        v83[0] = 0LL;
                        v84 = 0LL;
                        v83[1] = 0LL;
                        v85 = 0LL;
                        v87 = 0LL;
                        if ( v54 )
                        {
                          if ( (*(_DWORD *)(v40 + 56) & 0x20) != 0 )
                          {
                            v86 = v54 | 1;
                          }
                          else
                          {
                            v86 = v54 | 2;
                          }
                        }
                        else
                        {
                          v86 = v40;
                        }
                        v88 = *(_DWORD *)(v40 + 56);
                        v89 = 4;
                        v36 = MmExtendSection((__int64)v83, &v76, 0);
                        if ( v54 )
                        {
                          ObfDereferenceObject((PVOID)v54);
                        }
                        MiLockVad(v80, v24);
                        MiFlushRelease(v40, 0LL, 0LL);
                        if ( v36 >= 0
                          && !(unsigned int)MiVadDeleted(v24)
                          && v81 >= v57
                          && v81 <= v55
                          && v22 <= v55
                          && v22 >= v57
                          && ((*(_DWORD *)(v24 + 48) & 8) == 0
                           || (int)MiCheckSecuredVad(
                                     v56,
                                     v72,
                                     *(_QWORD *)(a1 + 24),
                                     ProtectionMask,
                                     *(_BYTE *)(a1 + 57)) >= 0)
                          && *(__int64 *)(v24 + 120) < 0 )
                        {
                          v36 = MiSetProtectionOnSection(
                                  *(_QWORD *)(a1 + 88),
                                  v24,
                                  v72,
                                  v79,
                                  *(_DWORD *)(a1 + 44),
                                  0,
                                  &v78,
                                  (__int64)&v77);
                        }
                      }
                      else
                      {
                        v36 = -1073741670;
                      }
                    }
                    else
                    {
                      v36 = -1073741791;
                    }
                    goto LABEL_70;
                  }
                  v36 = MiCommitPagefileBackedSection(
                          *(_QWORD *)(a1 + 88),
                          v24,
                          v41,
                          v79,
                          *(_DWORD *)(a1 + 44),
                          v66,
                          v68,
                          &v78,
                          (__int64)&v77);
                  if ( v36 >= 0 )
                  {
                    MiUnlockAndDereferenceVad((PVOID)v24);
                    LOBYTE(v10) = ProtectionMask;
                    goto LABEL_38;
                  }
                }
LABEL_70:
                MiUnlockAndDereferenceVad((PVOID)v24);
                goto LABEL_80;
              }
              v45 = MiResetVirtualMemory(*(_QWORD *)(a1 + 96), v28, v21, v24, v30, *(_BYTE *)(a1 + 57));
              goto LABEL_67;
            }
            v52 = *(_DWORD *)(a1 + 44) & 0xFFFFF9FF;
            *(_DWORD *)(a1 + 44) = v52;
            v53 = *(_DWORD *)(v24 + 48) & 0xC00;
            if ( (*(_DWORD *)(v24 + 48) & 0x380) != 0 && v53 == 3072 )
            {
              v52 |= 0x400u;
            }
            else
            {
              if ( v53 != 1024 )
              {
                goto LABEL_122;
              }
              v52 |= 0x200u;
            }
            *(_DWORD *)(a1 + 44) = v52;
LABEL_122:
            ProtectionMask = MiMakeProtectionMask(v52);
            v10 = ProtectionMask;
            if ( ProtectionMask == -1 )
            {
              goto LABEL_123;
            }
            goto LABEL_30;
          }
          v36 = -1073741811;
        }
LABEL_80:
        if ( (WORD2(PerfGlobalGroupMask[0]) & 0x8000) != 0
          && (*(_DWORD *)(a1 + 40) & 0x1000000) != 0
          && v36 == -1073740748 )
        {
          MiLogMemResetInfo(v72, *(_QWORD *)(a1 + 24), 0);
        }
        if ( (v6 & 1) != 0 )
        {
          KiUnstackDetachProcess((__int64 *)v90, 0);
        }
        return (unsigned int)v36;
      }
    }
    else if ( (v15 & 0x20400000) != 0x20000000 )
    {
      goto LABEL_18;
    }
    v6 |= 0x10u;
    goto LABEL_18;
  }
  return 3221225541LL;
}
