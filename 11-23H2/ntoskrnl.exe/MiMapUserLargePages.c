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
  unsigned __int64 v12; // r13
  __int64 v13; // rax
  int v14; // eax
  unsigned int v15; // r12d
  __int64 v16; // rdx
  __int64 v17; // r9
  unsigned __int64 v18; // r10
  __int64 result; // rax
  __int64 v20; // r14
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rsi
  __int64 v24; // rcx
  unsigned int v25; // r9d
  KIRQL v26; // r15
  ULONG_PTR v27; // rbx
  unsigned __int64 v28; // r10
  unsigned __int64 v29; // r11
  unsigned int v30; // esi
  unsigned __int64 v31; // rcx
  unsigned int v32; // edx
  _QWORD **v33; // r10
  _QWORD *v34; // rcx
  _QWORD *v35; // rax
  __int64 v36; // rax
  _QWORD *v37; // rax
  __int64 v38; // rdx
  ULONG_PTR v39; // r14
  __int64 v40; // rcx
  __int64 v41; // rbx
  int v42; // ecx
  KIRQL v43; // al
  unsigned __int64 v44; // rbx
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // r9
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // r8
  __int64 v50; // rdx
  _QWORD *v51; // rcx
  _QWORD *v52; // rax
  _QWORD ***v53; // rax
  __int64 v54; // rax
  unsigned __int64 v55; // rbx
  __int64 v56; // rbx
  unsigned int v57; // [rsp+50h] [rbp-B0h]
  int v58; // [rsp+54h] [rbp-ACh]
  int v59; // [rsp+58h] [rbp-A8h]
  unsigned int v60; // [rsp+5Ch] [rbp-A4h]
  _QWORD *v61; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD ***v62; // [rsp+68h] [rbp-98h]
  int v63; // [rsp+70h] [rbp-90h]
  int v64; // [rsp+74h] [rbp-8Ch]
  int v65; // [rsp+78h] [rbp-88h]
  unsigned __int64 v66; // [rsp+80h] [rbp-80h]
  unsigned __int64 v67; // [rsp+88h] [rbp-78h]
  ULONG_PTR v68; // [rsp+90h] [rbp-70h]
  unsigned __int64 *v69; // [rsp+98h] [rbp-68h]
  unsigned __int64 v70; // [rsp+A0h] [rbp-60h]
  unsigned int v71; // [rsp+A8h] [rbp-58h]
  __int64 v72; // [rsp+B0h] [rbp-50h]
  _QWORD **v73; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v74; // [rsp+C0h] [rbp-40h]
  __int64 v75; // [rsp+C8h] [rbp-38h]
  __int64 v76; // [rsp+D0h] [rbp-30h]
  _KPROCESS *Process; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v78; // [rsp+E0h] [rbp-20h]
  __int64 v79; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v80; // [rsp+F0h] [rbp-10h]
  _QWORD v81[12]; // [rsp+100h] [rbp+0h] BYREF

  v76 = a1;
  memset(v81, 0, sizeof(v81));
  v8 = *(unsigned int *)(a1 + 48);
  v65 = *(_DWORD *)(a1 + 48) & 0x2200000;
  v80 = 0LL;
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
  v69 = &Process[1].ActiveProcessors.StaticBitmap[26];
  v12 = (((*(unsigned int *)(a1 + 28) | v11) << 12) | 0xFFF) + 1;
  v74 = (*(unsigned int *)(a1 + 24) | (unsigned __int64)(v10 << 32)) << 12;
  v13 = (v8 >> 19) & 3;
  v78 = (v12 - v74) >> 12;
  if ( LODWORD(MiVadPageSizes[v13]) == 16 )
  {
    v14 = 2;
    v15 = 2;
  }
  else if ( (v8 & 0xA00000) == 0xA00000 )
  {
    v14 = MiVadPageIndices[v13];
    v15 = v14;
  }
  else
  {
    v14 = 1;
    v15 = (((unsigned __int64)KeFeatureBits >> 37) & 1) == 0;
  }
  v60 = v14;
  MiInitializeLargePfnList(v81);
  v79 = a1;
  result = MiCreateLargePfnList((__int64)&v79, v16, v18, v17, a2, a3, a4, 0, v81);
  if ( (int)result >= 0 )
  {
    v20 = v74;
    v21 = 0x140000000uLL;
    v22 = *(unsigned int *)(a1 + 48);
    v64 = 0;
    v23 = 0LL;
    v59 = 0;
    v24 = 0LL;
    v58 = 0;
    v25 = 0;
    v26 = 17;
    v70 = 0LL;
    v27 = 0LL;
    v68 = 0LL;
    v28 = v74;
    v57 = 0;
    v71 = MmMakeProtectNotWriteCopy[(v22 >> 7) & 0x1F];
    v62 = (_QWORD ***)&v61;
    v61 = &v61;
    v66 = v74;
    v29 = ((v74 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v67 = v29;
    if ( v74 < v12 )
    {
      while ( 1 )
      {
        v30 = v15;
        if ( v15 <= v60 )
        {
          while ( 1 )
          {
            v31 = MiLargePageSizes[v30] << 12;
            if ( !(v28 % v31) && v12 - v28 >= v31 )
            {
              break;
            }
            if ( ++v30 > v60 )
            {
              goto LABEL_22;
            }
          }
          v32 = v30;
          do
          {
            if ( (_QWORD *)v81[3 * v32] != &v81[3 * v32] )
            {
              break;
            }
            ++v32;
          }
          while ( v32 <= v60 );
          if ( v32 > v60 )
          {
            MiDemotePfnListChain((__int64)v81, v30);
            v25 = v57;
            v29 = v67;
          }
          else
          {
            v30 = v32;
          }
        }
LABEL_22:
        v33 = (_QWORD **)&v81[3 * v30];
        v75 = 3LL * v30;
        v34 = *v33;
        v73 = v33;
        if ( (_QWORD **)v34[1] != v33 )
        {
          goto LABEL_79;
        }
        v35 = (_QWORD *)*v34;
        if ( *(_QWORD **)(*v34 + 8LL) != v34 )
        {
          goto LABEL_79;
        }
        *v33 = v35;
        v35[1] = v33;
        v36 = MiLargePageSizes[v30];
        --v81[3 * v30 + 2];
        v72 = v36;
        v37 = v62;
        v38 = 16LL;
        if ( v30 != 2 )
        {
          v38 = 1LL;
        }
        v63 = v38;
        if ( *v62 != &v61 )
        {
LABEL_79:
          __fastfail(3u);
        }
        v34[1] = v62;
        *v34 = &v61;
        v39 = v29;
        *v37 = v34;
        v62 = (_QWORD ***)v34;
        if ( v30 < 2 )
        {
          v40 = 2 - v30;
          do
          {
            v39 = ((v39 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            --v40;
          }
          while ( v40 );
          v33 = v73;
          v25 = v57;
        }
        if ( v59 || ((v39 ^ v27) & 0xFFFFFFFFFFFFF000uLL) != 0 )
        {
          break;
        }
LABEL_57:
        v44 = 0LL;
        v45 = (v72 << 12) + v66;
        v66 = v45;
        if ( v45 < v12 )
        {
          v46 = v12 - v45;
          if ( ((v39 + 8) & 0xFFF) != 0 )
          {
            v47 = 512LL - (((unsigned int)(v39 + 8) >> 3) & 0x1FF);
          }
          else
          {
            v47 = 0LL;
          }
          v48 = (v72 * (v47 / (unsigned int)v38)) << 12;
          if ( v48 > v46 )
          {
            v48 = v46;
          }
          v49 = v48 / (v72 << 12);
          if ( v49 )
          {
            v50 = v75;
            do
            {
              v51 = *v33;
              if ( *v33 == v33 )
              {
                break;
              }
              if ( (_QWORD **)v51[1] != v33 )
              {
                goto LABEL_79;
              }
              v52 = (_QWORD *)*v51;
              if ( *(_QWORD **)(*v51 + 8LL) != v51 )
              {
                goto LABEL_79;
              }
              *v33 = v52;
              v52[1] = v33;
              v53 = v62;
              --v81[v50 + 2];
              if ( *v53 != &v61 )
              {
                goto LABEL_79;
              }
              v51[1] = v53;
              *v51 = &v61;
              ++v44;
              *v53 = (_QWORD **)v51;
              v62 = (_QWORD ***)v51;
            }
            while ( v44 < v49 );
          }
        }
        MiInsertLargeUserMapping(v76, v29, &v61, v30, v71);
        v54 = v72 * v44;
        v55 = v44 + 1;
        v66 += v54 << 12;
        if ( v68 )
        {
          v57 += v55 * v63;
        }
        else
        {
          v68 = v39;
          v57 = v55 * v63;
        }
        v67 += 8 * v72 * v55;
        v64 += v55;
        if ( (v64 & 0xF) == 0 && MiWorkingSetIsContended((__int64)v69) || KeShouldYieldProcessor() )
        {
          v59 = 1;
        }
        v28 = v66;
        v27 = v39;
        v25 = v57;
        if ( v66 >= v12 )
        {
          v23 = v70;
          v20 = v74;
          v24 = v68;
          goto LABEL_81;
        }
        v29 = v67;
      }
      if ( v65 == 35651584 && v25 )
      {
        MiFlushGraphicsPtes(v68, v25);
        v68 = 0LL;
      }
      v41 = (__int64)v69;
      if ( v70 )
      {
        MiUnlockPageTableInternal((__int64)v69, v70);
        v70 = 0LL;
      }
      v42 = v58;
      if ( v59 )
      {
        goto LABEL_41;
      }
      if ( v58 == 1 )
      {
        if ( v30 )
        {
          goto LABEL_41;
        }
      }
      else if ( !v30 )
      {
LABEL_41:
        v59 = 0;
        if ( v26 != 17 )
        {
          LOBYTE(v38) = v26;
          if ( v58 == 1 )
          {
            MiUnlockWorkingSetExclusive(v41, v26);
          }
          else
          {
            MiUnlockWorkingSetShared(v41, v38);
          }
          v26 = 17;
        }
LABEL_49:
        if ( !v30 )
        {
          v58 = 1;
          v26 = MiLockWorkingSetForLargeMapping(v41, v38, v9);
        }
        if ( v26 == 17 )
        {
          v58 = 0;
          v43 = MiLockWorkingSetShared(v41);
          v42 = 0;
          v26 = v43;
          goto LABEL_55;
        }
        v42 = v58;
LABEL_54:
        if ( v42 )
        {
LABEL_56:
          MiMakeSystemAddressValid(v39, 0LL, v9 + 1, v26, v42);
          v33 = v73;
          LODWORD(v38) = v63;
          v29 = v67;
          goto LABEL_57;
        }
LABEL_55:
        v70 = ((v39 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        goto LABEL_56;
      }
      if ( v26 != 17 )
      {
        goto LABEL_54;
      }
      goto LABEL_49;
    }
LABEL_81:
    if ( v65 == 35651584 && v25 )
    {
      MiFlushGraphicsPtes(v24, v25);
    }
    v56 = (__int64)v69;
    if ( v23 )
    {
      MiUnlockPageTableInternal((__int64)v69, v23);
    }
    if ( v26 != 17 )
    {
      LOBYTE(v21) = v26;
      if ( v58 == 1 )
      {
        MiUnlockWorkingSetExclusive(v56, v26);
      }
      else
      {
        MiUnlockWorkingSetShared(v56, v21);
      }
    }
    if ( (BYTE4(PerfGlobalGroupMask) & 1) != 0 )
    {
      MiLogPerfMemoryRangeEvent(v20, LODWORD(Process[1].Header.WaitListHead.Flink), 0x1Bu, v78);
    }
    return 0LL;
  }
  return result;
}
