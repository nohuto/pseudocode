/*
 * XREFs of MiProtectAweRegion
 * Callers:
 *     MmProtectVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MI_GET_GRAPHICS_PROTECTION_FROM_VAD
 *     MI_READ_PTE_LOCK_FREE
 *     MiCaptureWriteWatchDirtyBit
 *     MiFlushGraphicsPtes
 *     MiFlushTbList
 *     MiGetAweNode
 *     MiGetAweViewPageSize
 *     MiGetLeafVa
 *     MiGetVadCacheAttribute
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiLockAweVadsShared
 *     MiLockLowestValidPageTable
 *     MiLockWorkingSetShared
 *     MiMakeTransitionPteValid
 *     MiMakeValidPte
 *     MiPageSizeToPteLevel
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiRewritePteWithLockBit
 *     MiSwizzleInvalidPte
 *     MiUnlockAweVadsShared
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWritePteShadow
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiProtectAweRegion(unsigned __int64 a1, unsigned __int64 a2, int a3, int a4, int *a5)
{
  int v5; // r12d
  struct _KTHREAD *CurrentThread; // r14
  unsigned __int64 v10; // rsi
  ULONG_PTR v11; // r11
  _QWORD *AweNode; // r13
  __int64 v13; // rcx
  __int64 v14; // r15
  int v15; // r12d
  int VadCacheAttribute; // r8d
  int v17; // r9d
  int v18; // eax
  int *v19; // rbx
  unsigned int v20; // edi
  int v21; // r9d
  int v22; // r8d
  int v23; // eax
  int v24; // eax
  unsigned int v25; // r8d
  unsigned int v27; // ebx
  __int64 AweViewPageSize; // rax
  unsigned __int64 v29; // r9
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rcx
  __int64 v32; // r9
  int v33; // r15d
  unsigned __int64 v34; // r8
  int v35; // ecx
  __int64 v36; // r12
  unsigned __int64 v37; // r14
  unsigned __int8 v38; // r13
  int v39; // r13d
  unsigned __int64 valid; // rdx
  unsigned __int64 v41; // rax
  __int64 v42; // rax
  int v43; // edx
  int v44; // r8d
  int v45; // edi
  unsigned __int64 LeafVa; // rdi
  __int64 v47; // r11
  unsigned __int64 v48; // r15
  __int64 **v49; // r13
  __int64 v50; // r12
  __int64 v51; // rbx
  unsigned __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rbx
  __int64 v55; // rdi
  unsigned __int64 ValidPte; // rax
  int v57; // ecx
  int v58; // edi
  __int64 v59; // rbx
  BOOL v60; // r14d
  __int64 v61; // rdx
  unsigned __int64 TransitionPteValid; // rax
  __int64 v63; // r8
  int v64; // r9d
  __int64 v65; // rdx
  unsigned __int8 v66; // r8
  unsigned __int8 v67; // r11
  bool v68; // zf
  unsigned __int8 v69; // [rsp+20h] [rbp-E0h]
  int v70; // [rsp+24h] [rbp-DCh]
  unsigned int v71; // [rsp+28h] [rbp-D8h]
  int v72; // [rsp+2Ch] [rbp-D4h]
  __int64 Process; // [rsp+30h] [rbp-D0h]
  int v74; // [rsp+38h] [rbp-C8h]
  int v75; // [rsp+3Ch] [rbp-C4h]
  int v76; // [rsp+40h] [rbp-C0h]
  int v77; // [rsp+44h] [rbp-BCh]
  int v78; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v79; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v80; // [rsp+58h] [rbp-A8h]
  __int64 v81; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v82; // [rsp+68h] [rbp-98h]
  __int64 v83; // [rsp+70h] [rbp-90h]
  unsigned __int64 v84; // [rsp+78h] [rbp-88h]
  __int64 **v85; // [rsp+80h] [rbp-80h]
  unsigned __int64 v86; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v87; // [rsp+90h] [rbp-70h]
  __int64 v88; // [rsp+A0h] [rbp-60h]
  int *v89; // [rsp+A8h] [rbp-58h]
  _QWORD v90[24]; // [rsp+B0h] [rbp-50h] BYREF

  v5 = a3;
  v74 = a3;
  v89 = a5;
  v86 = 0LL;
  memset(v90, 0, 0xB8uLL);
  CurrentThread = KeGetCurrentThread();
  v70 = 1;
  v79 = 0LL;
  Process = (__int64)CurrentThread->ApcState.Process;
  v78 = 0;
  v10 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  LODWORD(v90[0]) = 1;
  v80 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  WORD2(v90[0]) = 0;
  v90[2] = 0LL;
  LODWORD(v90[1]) = 20;
  v90[3] = 0LL;
  MiLockAweVadsShared((__int64)CurrentThread);
  AweNode = MiGetAweNode(a1);
  v13 = AweNode[3];
  v14 = AweNode[4];
  v85 = (__int64 **)v13;
  if ( v5 != 24 )
  {
    v15 = v5 & 7;
    if ( v15 != 1 && v15 != 4 )
    {
      goto LABEL_26;
    }
    VadCacheAttribute = MiGetVadCacheAttribute(v13);
    if ( VadCacheAttribute )
    {
      v18 = 0;
      if ( VadCacheAttribute == 2 )
      {
        v18 = v17;
      }
    }
    else
    {
      v18 = 8;
    }
    v13 = (__int64)v85;
    v5 = v18 | v15;
    v74 = v5;
  }
  v19 = (int *)(v13 + 48);
  if ( (*(_DWORD *)(v14 + 8) & 1) != 0 )
  {
    v20 = 4;
    v72 = 4;
    goto LABEL_30;
  }
  v21 = *v19;
  v72 = ((unsigned int)*v19 >> 7) & 0x1F;
  if ( (((unsigned int)*v19 >> 7) & 7) == 1 && (v5 & 7) != 1 )
  {
    goto LABEL_26;
  }
  if ( !a4 )
  {
    goto LABEL_28;
  }
  v22 = MI_GET_GRAPHICS_PROTECTION_FROM_VAD(v13);
  v23 = a4 & 0x20000;
  if ( (v22 & 0x20000) != 0 )
  {
    if ( !v23 )
    {
      goto LABEL_26;
    }
  }
  else if ( v23 )
  {
    goto LABEL_26;
  }
  v24 = a4 & 0x40000;
  if ( (v22 & 0x40000) != 0 )
  {
    if ( v24 )
    {
      goto LABEL_22;
    }
LABEL_26:
    MiUnlockAweVadsShared(CurrentThread, v11);
    return 3221225496LL;
  }
  if ( v24 )
  {
    goto LABEL_26;
  }
LABEL_22:
  v25 = v22 & 0xFFF9FFFF;
  if ( (v25 & 0x1C000) == 0 && (a4 & 0x1C000) != 0
    || (v25 & 0x12000) == 0 && (a4 & 0x12000) != 0
    || v25 == 2048 && (a4 & 0xFFF9F7FF) != 0 )
  {
    goto LABEL_26;
  }
LABEL_28:
  v20 = v72;
  if ( (v21 & 0x2200000) == 0x2200000 )
  {
    v78 = 1;
  }
LABEL_30:
  MiUnlockAweVadsShared(CurrentThread, v11);
  v76 = *v19 & 0x600000;
  v84 = *(_QWORD *)(v14 + 16);
  v75 = 0;
  v27 = v76 != 6291456 ? 0x80000000 : 0;
  AweViewPageSize = MiGetAweViewPageSize((__int64)AweNode);
  v30 = v29;
  if ( AweViewPageSize )
  {
    v30 = AweViewPageSize;
  }
  v87 = v30;
  v77 = MiPageSizeToPteLevel(v30);
  v33 = v77;
  if ( v77 < 1 )
  {
    v83 = v32;
  }
  else
  {
    v83 = 1LL;
    v27 |= 0x4000000u;
  }
  v71 = v27;
  if ( v32 == 1 )
  {
    v34 = v80;
  }
  else
  {
    if ( ((v10 >> 3) & 0x1FF) % v31 )
    {
      return 3221225496LL;
    }
    v34 = v80;
    if ( (((__int64)(v80 - v10) >> 3) + 1) % v31 )
    {
      return 3221225496LL;
    }
  }
  v35 = v77;
  if ( v77 )
  {
    do
    {
      v10 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v34 = ((v34 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      --v35;
    }
    while ( v35 );
    v80 = v34;
  }
  v36 = 0LL;
  v82 = v10;
  v37 = 0LL;
  v38 = MiLockWorkingSetShared((_KPROCESS *)(Process + 1664));
  v69 = v38;
  if ( v10 <= v80 )
  {
    v39 = v74;
    valid = 0LL;
    while ( !valid || (v10 & 0xFFF) == 0 )
    {
      MiFlushTbList((__int64)v90);
      v41 = v79;
      if ( v79 )
      {
        if ( v36 )
        {
          if ( v78 )
          {
            MiFlushGraphicsPtes(v36, ((__int64)(v37 - v36) >> 3) + 1);
            v41 = v79;
          }
          v36 = 0LL;
        }
        MiUnlockPageTableInternal(Process + 1664, v41);
        MiUnlockWorkingSetShared(Process + 1664, v69);
        MiLockWorkingSetShared((_KPROCESS *)(Process + 1664));
      }
      valid = MiLockLowestValidPageTable(Process + 1664, v10, &v86);
      v79 = valid;
      if ( valid == ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
      {
        break;
      }
      v10 = v10 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
LABEL_126:
      v20 = v72;
      v10 += 8LL;
      if ( v10 > v80 )
      {
        v38 = v69;
        goto LABEL_128;
      }
    }
    if ( v76 == 6291456 && (v83 == 1 || !(((v10 >> 3) & 0x1FF) % v84)) )
    {
      v75 = 0;
    }
    v42 = MI_READ_PTE_LOCK_FREE(v10);
    v81 = v42;
    if ( !v42 )
    {
LABEL_125:
      valid = v79;
      goto LABEL_126;
    }
    if ( (v42 & 1) != 0 )
    {
      v37 = v10;
      if ( !v36 )
      {
        v36 = v10;
      }
      v88 = v36;
      if ( v10 == v82 )
      {
        v43 = (v42 & 0x800) != 0 ? 4 : 2;
        if ( v20 >> 3 == 1 )
        {
          v44 = v43 | 0x200;
LABEL_69:
          v70 = v44;
          goto LABEL_70;
        }
        v70 = (v42 & 0x800) != 0 ? 4 : 2;
        if ( v20 >> 3 == 3 )
        {
          v70 = (v42 & 0x800) != 0 ? 4 : 2;
          if ( (v20 & 7) != 0 )
          {
            v44 = v43 | 0x400;
            goto LABEL_69;
          }
        }
      }
LABEL_70:
      v45 = v76;
      if ( v76 == 6291456 && !v75 && (v42 & 0x42) != 0 )
      {
        LeafVa = MiGetLeafVa(v10);
        v48 = v87 / v84;
        if ( v87 / v84 )
        {
          v49 = v85;
          v50 = v47;
          v51 = v84 << 12;
          do
          {
            MiCaptureWriteWatchDirtyBit(Process, LeafVa, v49);
            LeafVa += v51;
            v48 -= v50;
          }
          while ( v48 );
          v36 = v88;
          LODWORD(v47) = 1;
          v39 = v74;
          v37 = v10;
          v27 = v71;
        }
        v33 = v77;
        v45 = 6291456;
        v75 = v47;
      }
      v52 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v81) >> 12) & 0xFFFFFFFFFFLL;
      if ( v39 == 24 )
      {
        v53 = MiSwizzleInvalidPte((v52 << 12) | 0xB00);
        v81 = v53;
        v54 = v53;
        if ( !v33 )
        {
          v55 = v53;
          if ( MiPteInShadowRange(v10) )
          {
            if ( MiPteHasShadow() )
            {
              v33 = 1;
              if ( !HIBYTE(word_140C66DBC) )
              {
LABEL_85:
                if ( (v54 & 1) != 0 )
                {
                  v55 |= 0x8000000000000000uLL;
                }
              }
            }
            else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
            {
              goto LABEL_85;
            }
          }
          *(_QWORD *)v10 = v55;
          if ( v33 )
          {
            MiWritePteShadow(v10);
          }
          v33 = v77;
LABEL_90:
          MiInsertTbFlushEntry((__int64)v90, (__int64)(v10 << 25) >> 16, 1LL, 0);
LABEL_98:
          v27 = v71;
          goto LABEL_125;
        }
      }
      else
      {
        ValidPte = MiMakeValidPte(v10, v52, v27 | v39);
        v54 = ValidPte;
        if ( !v33 )
        {
          MiWriteValidPteNewProtection(v10, ValidPte);
        }
        if ( (v39 & 4) != 0 && v45 != 6291456 )
        {
          v54 |= 0x42uLL;
        }
        if ( !v33 )
        {
          goto LABEL_90;
        }
      }
      MiRewritePteWithLockBit(Process + 1664, (volatile __int64 *)v10, v54);
      MiInsertLargeTbFlushEntry((__int64)v90, v33, v10);
      goto LABEL_98;
    }
    v57 = v70;
    if ( v10 == v82 )
    {
      v57 = 1;
    }
    v70 = v57;
    if ( v39 == 24 )
    {
      goto LABEL_125;
    }
    v58 = 0;
    v59 = v42 ^ ((unsigned __int16)v42 ^ (unsigned __int16)(32 * v39)) & 0x3E0;
    v60 = MiPteInShadowRange(v10);
    v61 = v59;
    if ( v60 )
    {
      if ( MiPteHasShadow() )
      {
        v58 = 1;
        if ( HIBYTE(word_140C66DBC) )
        {
          goto LABEL_109;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_109;
      }
      if ( (v59 & 1) != 0 )
      {
        v61 |= 0x8000000000000000uLL;
      }
    }
LABEL_109:
    *(_QWORD *)v10 = v61;
    if ( v58 )
    {
      MiWritePteShadow(v10);
    }
    TransitionPteValid = MiMakeTransitionPteValid(v10);
    v27 = v71;
    v63 = TransitionPteValid;
    v81 = TransitionPteValid;
    if ( (v71 & 0x4000000) != 0 )
    {
      v63 = TransitionPteValid | 0x80;
      v81 = TransitionPteValid | 0x80;
    }
    v64 = 0;
    v65 = v63;
    if ( !v60 )
    {
      goto LABEL_121;
    }
    if ( MiPteHasShadow() )
    {
      v67 = ++v64;
      if ( !HIBYTE(word_140C66DBC) )
      {
        v68 = (v66 & v67) == 0;
        goto LABEL_119;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
    {
      v68 = (v66 & 1) == 0;
LABEL_119:
      if ( !v68 )
      {
        v65 |= 0x8000000000000000uLL;
      }
    }
LABEL_121:
    *(_QWORD *)v10 = v65;
    if ( v64 )
    {
      MiWritePteShadow(v10);
    }
    v37 = v10;
    if ( !v36 )
    {
      v36 = v10;
    }
    goto LABEL_125;
  }
LABEL_128:
  MiFlushTbList((__int64)v90);
  if ( v79 )
  {
    if ( v78 )
    {
      if ( v36 )
      {
        MiFlushGraphicsPtes(v36, ((__int64)(v37 - v36) >> 3) + 1);
      }
    }
    MiUnlockPageTableInternal(Process + 1664, v79);
  }
  MiUnlockWorkingSetShared(Process + 1664, v38);
  *v89 = v70;
  return 0LL;
}
