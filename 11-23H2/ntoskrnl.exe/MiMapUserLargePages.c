/*
 * XREFs of MiMapUserLargePages
 * Callers:
 *     MiCopyLargeVad
 *     MiMapViewOfImageSection
 *     MiReserveUserMemory
 * Callees:
 *     __security_check_cookie
 *     KeShouldYieldProcessor
 *     memset
 *     MiComputePreferredNode
 *     MiCreateLargePfnList
 *     MiDemotePfnListChain
 *     MiFlushGraphicsPtes
 *     MiInitializeLargePfnList
 *     MiInsertLargeUserMapping
 *     MiLockWorkingSetForLargeMapping
 *     MiLockWorkingSetShared
 *     MiLogPerfMemoryRangeEvent
 *     MiMakeSystemAddressValid
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiMapUserLargePages(__int64 a1, int a2, char a3, __int64 *a4)
{
  unsigned __int64 v8; // r8
  int v9; // edi
  __int64 v10; // rdx
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r13
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned int v16; // r12d
  __int64 v17; // rdx
  __int64 v18; // r9
  unsigned __int64 v19; // r10
  __int64 result; // rax
  __int64 v21; // r14
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rsi
  __int64 v25; // rcx
  unsigned int v26; // r9d
  KIRQL v27; // r15
  ULONG_PTR v28; // rbx
  unsigned __int64 v29; // r10
  unsigned __int64 v30; // r11
  unsigned int v31; // esi
  unsigned __int64 v32; // rcx
  unsigned int v33; // edx
  _QWORD **v34; // r10
  _QWORD *v35; // rcx
  _QWORD *v36; // rax
  __int64 v37; // rax
  _QWORD *v38; // rax
  __int64 v39; // rdx
  ULONG_PTR v40; // r14
  __int64 v41; // rcx
  __int64 v42; // rbx
  int v43; // ecx
  KIRQL v44; // al
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // r9
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // r8
  __int64 v51; // rdx
  _QWORD *v52; // rcx
  _QWORD *v53; // rax
  _QWORD ***v54; // rax
  __int64 v55; // rax
  unsigned __int64 v56; // rbx
  __int64 v57; // rbx
  unsigned int v58; // [rsp+50h] [rbp-B0h]
  int v59; // [rsp+54h] [rbp-ACh]
  int v60; // [rsp+58h] [rbp-A8h]
  unsigned int v61; // [rsp+5Ch] [rbp-A4h]
  _QWORD *v62; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD ***v63; // [rsp+68h] [rbp-98h]
  int v64; // [rsp+70h] [rbp-90h]
  int v65; // [rsp+74h] [rbp-8Ch]
  int v66; // [rsp+78h] [rbp-88h]
  unsigned __int64 v67; // [rsp+80h] [rbp-80h]
  unsigned __int64 v68; // [rsp+88h] [rbp-78h]
  ULONG_PTR v69; // [rsp+90h] [rbp-70h]
  unsigned __int64 *v70; // [rsp+98h] [rbp-68h]
  unsigned __int64 v71; // [rsp+A0h] [rbp-60h]
  unsigned int v72; // [rsp+A8h] [rbp-58h]
  __int64 v73; // [rsp+B0h] [rbp-50h]
  _QWORD **v74; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v75; // [rsp+C0h] [rbp-40h]
  __int64 v76; // [rsp+C8h] [rbp-38h]
  __int64 v77; // [rsp+D0h] [rbp-30h]
  _KPROCESS *Process; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v79; // [rsp+E0h] [rbp-20h]
  __int64 v80; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v81; // [rsp+F0h] [rbp-10h]
  _QWORD v82[12]; // [rsp+100h] [rbp+0h] BYREF

  v77 = a1;
  memset(v82, 0, sizeof(v82));
  v8 = *(unsigned int *)(a1 + 48);
  v66 = *(_DWORD *)(a1 + 48) & 0x2200000;
  v81 = 0LL;
  if ( a2 )
  {
    v9 = a2 - 1;
  }
  else
  {
    v9 = MiComputePreferredNode(a1);
  }
  v10 = *(unsigned __int8 *)(a1 + 32);
  v11 = (unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32;
  Process = KeGetCurrentThread()->ApcState.Process;
  v70 = &Process[1].ActiveProcessors.StaticBitmap[26];
  v12 = (*(unsigned int *)(a1 + 24) | (unsigned __int64)(v10 << 32)) << 12;
  v13 = (((*(unsigned int *)(a1 + 28) | v11) << 12) | 0xFFF) + 1;
  v75 = v12;
  v14 = (v8 >> 19) & 3;
  v79 = (v13 - v12) >> 12;
  if ( LODWORD(MiVadPageSizes[v14]) == 16 )
  {
    v15 = 2LL;
    v16 = 2;
  }
  else
  {
    v8 &= 0xA00000u;
    if ( (_DWORD)v8 == 10485760 )
    {
      v15 = (unsigned int)MiVadPageIndices[v14];
      v16 = v15;
    }
    else
    {
      v15 = 1LL;
      v16 = (((unsigned __int64)KeFeatureBits >> 37) & 1) == 0;
    }
  }
  v61 = v15;
  MiInitializeLargePfnList(v82, v12, v8, MiLargePageSizes[v15]);
  v80 = a1;
  result = MiCreateLargePfnList((__int64)&v80, v17, v19, v18, a2, a3, a4, 0, v82);
  if ( (int)result >= 0 )
  {
    v21 = v75;
    v22 = 0x140000000uLL;
    v23 = *(unsigned int *)(a1 + 48);
    v65 = 0;
    v24 = 0LL;
    v60 = 0;
    v25 = 0LL;
    v59 = 0;
    v26 = 0;
    v27 = 17;
    v71 = 0LL;
    v28 = 0LL;
    v69 = 0LL;
    v29 = v75;
    v58 = 0;
    v72 = MmMakeProtectNotWriteCopy[(v23 >> 7) & 0x1F];
    v63 = (_QWORD ***)&v62;
    v62 = &v62;
    v67 = v75;
    v30 = ((v75 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v68 = v30;
    if ( v75 < v13 )
    {
      while ( 1 )
      {
        v31 = v16;
        if ( v16 <= v61 )
        {
          while ( 1 )
          {
            v32 = MiLargePageSizes[v31] << 12;
            if ( !(v29 % v32) && v13 - v29 >= v32 )
            {
              break;
            }
            if ( ++v31 > v61 )
            {
              goto LABEL_22;
            }
          }
          v33 = v31;
          do
          {
            if ( (_QWORD *)v82[3 * v33] != &v82[3 * v33] )
            {
              break;
            }
            ++v33;
          }
          while ( v33 <= v61 );
          if ( v33 > v61 )
          {
            MiDemotePfnListChain((__int64)v82, v31);
            v26 = v58;
            v30 = v68;
          }
          else
          {
            v31 = v33;
          }
        }
LABEL_22:
        v34 = (_QWORD **)&v82[3 * v31];
        v76 = 3LL * v31;
        v35 = *v34;
        v74 = v34;
        if ( (_QWORD **)v35[1] != v34 )
        {
          goto LABEL_79;
        }
        v36 = (_QWORD *)*v35;
        if ( *(_QWORD **)(*v35 + 8LL) != v35 )
        {
          goto LABEL_79;
        }
        *v34 = v36;
        v36[1] = v34;
        v37 = MiLargePageSizes[v31];
        --v82[3 * v31 + 2];
        v73 = v37;
        v38 = v63;
        v39 = 16LL;
        if ( v31 != 2 )
        {
          v39 = 1LL;
        }
        v64 = v39;
        if ( *v63 != &v62 )
        {
LABEL_79:
          __fastfail(3u);
        }
        v35[1] = v63;
        *v35 = &v62;
        v40 = v30;
        *v38 = v35;
        v63 = (_QWORD ***)v35;
        if ( v31 < 2 )
        {
          v41 = 2 - v31;
          do
          {
            v40 = ((v40 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            --v41;
          }
          while ( v41 );
          v34 = v74;
          v26 = v58;
        }
        if ( v60 || ((v40 ^ v28) & 0xFFFFFFFFFFFFF000uLL) != 0 )
        {
          break;
        }
LABEL_57:
        v45 = 0LL;
        v46 = (v73 << 12) + v67;
        v67 = v46;
        if ( v46 < v13 )
        {
          v47 = v13 - v46;
          if ( ((v40 + 8) & 0xFFF) != 0 )
          {
            v48 = 512LL - (((unsigned int)(v40 + 8) >> 3) & 0x1FF);
          }
          else
          {
            v48 = 0LL;
          }
          v49 = (v73 * (v48 / (unsigned int)v39)) << 12;
          if ( v49 > v47 )
          {
            v49 = v47;
          }
          v50 = v49 / (v73 << 12);
          if ( v50 )
          {
            v51 = v76;
            do
            {
              v52 = *v34;
              if ( *v34 == v34 )
              {
                break;
              }
              if ( (_QWORD **)v52[1] != v34 )
              {
                goto LABEL_79;
              }
              v53 = (_QWORD *)*v52;
              if ( *(_QWORD **)(*v52 + 8LL) != v52 )
              {
                goto LABEL_79;
              }
              *v34 = v53;
              v53[1] = v34;
              v54 = v63;
              --v82[v51 + 2];
              if ( *v54 != &v62 )
              {
                goto LABEL_79;
              }
              v52[1] = v54;
              *v52 = &v62;
              ++v45;
              *v54 = (_QWORD **)v52;
              v63 = (_QWORD ***)v52;
            }
            while ( v45 < v50 );
          }
        }
        MiInsertLargeUserMapping(v77, v30, &v62, v31, v72);
        v55 = v73 * v45;
        v56 = v45 + 1;
        v67 += v55 << 12;
        if ( v69 )
        {
          v58 += v56 * v64;
        }
        else
        {
          v69 = v40;
          v58 = v56 * v64;
        }
        v68 += 8 * v73 * v56;
        v65 += v56;
        if ( (v65 & 0xF) == 0 && MiWorkingSetIsContended((__int64)v70) || KeShouldYieldProcessor() )
        {
          v60 = 1;
        }
        v29 = v67;
        v28 = v40;
        v26 = v58;
        if ( v67 >= v13 )
        {
          v24 = v71;
          v21 = v75;
          v25 = v69;
          goto LABEL_81;
        }
        v30 = v68;
      }
      if ( v66 == 35651584 && v26 )
      {
        MiFlushGraphicsPtes(v69, v26);
        v69 = 0LL;
      }
      v42 = (__int64)v70;
      if ( v71 )
      {
        MiUnlockPageTableInternal((__int64)v70, v71);
        v71 = 0LL;
      }
      v43 = v59;
      if ( v60 )
      {
        goto LABEL_41;
      }
      if ( v59 == 1 )
      {
        if ( v31 )
        {
          goto LABEL_41;
        }
      }
      else if ( !v31 )
      {
LABEL_41:
        v60 = 0;
        if ( v27 != 17 )
        {
          LOBYTE(v39) = v27;
          if ( v59 == 1 )
          {
            MiUnlockWorkingSetExclusive(v42, v27);
          }
          else
          {
            MiUnlockWorkingSetShared(v42, v39);
          }
          v27 = 17;
        }
LABEL_49:
        if ( !v31 )
        {
          v59 = 1;
          v27 = MiLockWorkingSetForLargeMapping(v42, v39, v9);
        }
        if ( v27 == 17 )
        {
          v59 = 0;
          v44 = MiLockWorkingSetShared(v42);
          v43 = 0;
          v27 = v44;
          goto LABEL_55;
        }
        v43 = v59;
LABEL_54:
        if ( v43 )
        {
LABEL_56:
          MiMakeSystemAddressValid(v40, 0LL, v9 + 1, v27, v43);
          v34 = v74;
          LODWORD(v39) = v64;
          v30 = v68;
          goto LABEL_57;
        }
LABEL_55:
        v71 = ((v40 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        goto LABEL_56;
      }
      if ( v27 != 17 )
      {
        goto LABEL_54;
      }
      goto LABEL_49;
    }
LABEL_81:
    if ( v66 == 35651584 && v26 )
    {
      MiFlushGraphicsPtes(v25, v26);
    }
    v57 = (__int64)v70;
    if ( v24 )
    {
      MiUnlockPageTableInternal((__int64)v70, v24);
    }
    if ( v27 != 17 )
    {
      LOBYTE(v22) = v27;
      if ( v59 == 1 )
      {
        MiUnlockWorkingSetExclusive(v57, v27);
      }
      else
      {
        MiUnlockWorkingSetShared(v57, v22);
      }
    }
    if ( (BYTE4(PerfGlobalGroupMask) & 1) != 0 )
    {
      MiLogPerfMemoryRangeEvent(v21, LODWORD(Process[1].Header.WaitListHead.Flink), 0x1Bu, v79);
    }
    return 0LL;
  }
  return result;
}
