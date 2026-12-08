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
  char v38; // r13
  int v39; // r13d
  unsigned __int64 valid; // rdx
  unsigned __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rax
  int v44; // edx
  int v45; // r8d
  int v46; // edi
  unsigned __int64 LeafVa; // rdi
  __int64 v48; // r11
  unsigned __int64 v49; // r15
  __int64 **v50; // r13
  __int64 v51; // r12
  __int64 v52; // rbx
  unsigned __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rbx
  __int64 v56; // rdi
  unsigned __int64 ValidPte; // rax
  int v58; // ecx
  int v59; // edi
  __int64 v60; // rbx
  BOOL v61; // r14d
  __int64 v62; // rdx
  unsigned __int64 TransitionPteValid; // rax
  __int64 v64; // r8
  int v65; // r9d
  __int64 v66; // rdx
  unsigned __int8 v67; // r8
  unsigned __int8 v68; // r11
  bool v69; // zf
  __int64 v70; // rdx
  char v71; // [rsp+20h] [rbp-E0h]
  int v72; // [rsp+24h] [rbp-DCh]
  unsigned int v73; // [rsp+28h] [rbp-D8h]
  int v74; // [rsp+2Ch] [rbp-D4h]
  __int64 Process; // [rsp+30h] [rbp-D0h]
  int v76; // [rsp+38h] [rbp-C8h]
  int v77; // [rsp+3Ch] [rbp-C4h]
  int v78; // [rsp+40h] [rbp-C0h]
  int v79; // [rsp+44h] [rbp-BCh]
  int v80; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v81; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v82; // [rsp+58h] [rbp-A8h]
  __int64 v83; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v84; // [rsp+68h] [rbp-98h]
  __int64 v85; // [rsp+70h] [rbp-90h]
  unsigned __int64 v86; // [rsp+78h] [rbp-88h]
  __int64 **v87; // [rsp+80h] [rbp-80h]
  unsigned __int64 v88; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v89; // [rsp+90h] [rbp-70h]
  __int64 v90; // [rsp+A0h] [rbp-60h]
  int *v91; // [rsp+A8h] [rbp-58h]
  _QWORD v92[24]; // [rsp+B0h] [rbp-50h] BYREF

  v5 = a3;
  v76 = a3;
  v91 = a5;
  v88 = 0LL;
  memset(v92, 0, 0xB8uLL);
  CurrentThread = KeGetCurrentThread();
  v72 = 1;
  v81 = 0LL;
  Process = (__int64)CurrentThread->ApcState.Process;
  v80 = 0;
  v10 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  LODWORD(v92[0]) = 1;
  v82 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  WORD2(v92[0]) = 0;
  v92[2] = 0LL;
  LODWORD(v92[1]) = 20;
  v92[3] = 0LL;
  MiLockAweVadsShared((__int64)CurrentThread);
  AweNode = MiGetAweNode(a1);
  v13 = AweNode[3];
  v14 = AweNode[4];
  v87 = (__int64 **)v13;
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
    v13 = (__int64)v87;
    v5 = v18 | v15;
    v76 = v5;
  }
  v19 = (int *)(v13 + 48);
  if ( (*(_DWORD *)(v14 + 8) & 1) != 0 )
  {
    v20 = 4;
    v74 = 4;
    goto LABEL_30;
  }
  v21 = *v19;
  v74 = ((unsigned int)*v19 >> 7) & 0x1F;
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
    MiUnlockAweVadsShared((__int64)CurrentThread, v11);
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
  v20 = v74;
  if ( (v21 & 0x2200000) == 0x2200000 )
  {
    v80 = 1;
  }
LABEL_30:
  MiUnlockAweVadsShared((__int64)CurrentThread, v11);
  v78 = *v19 & 0x600000;
  v86 = *(_QWORD *)(v14 + 16);
  v77 = 0;
  v27 = v78 != 6291456 ? 0x80000000 : 0;
  AweViewPageSize = MiGetAweViewPageSize((__int64)AweNode);
  v30 = v29;
  if ( AweViewPageSize )
  {
    v30 = AweViewPageSize;
  }
  v89 = v30;
  v79 = MiPageSizeToPteLevel(v30);
  v33 = v79;
  if ( v79 < 1 )
  {
    v85 = v32;
  }
  else
  {
    v85 = 1LL;
    v27 |= 0x4000000u;
  }
  v73 = v27;
  if ( v32 == 1 )
  {
    v34 = v82;
  }
  else
  {
    if ( ((v10 >> 3) & 0x1FF) % v31 )
    {
      return 3221225496LL;
    }
    v34 = v82;
    if ( (((__int64)(v82 - v10) >> 3) + 1) % v31 )
    {
      return 3221225496LL;
    }
  }
  v35 = v79;
  if ( v79 )
  {
    do
    {
      v10 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v34 = ((v34 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      --v35;
    }
    while ( v35 );
    v82 = v34;
  }
  v36 = 0LL;
  v84 = v10;
  v37 = 0LL;
  v38 = MiLockWorkingSetShared(Process + 1664);
  v71 = v38;
  if ( v10 <= v82 )
  {
    v39 = v76;
    valid = 0LL;
    while ( !valid || (v10 & 0xFFF) == 0 )
    {
      MiFlushTbList(v92);
      v41 = v81;
      if ( v81 )
      {
        if ( v36 )
        {
          if ( v80 )
          {
            MiFlushGraphicsPtes(v36, ((__int64)(v37 - v36) >> 3) + 1);
            v41 = v81;
          }
          v36 = 0LL;
        }
        MiUnlockPageTableInternal(Process + 1664, v41);
        LOBYTE(v42) = v71;
        MiUnlockWorkingSetShared(Process + 1664, v42);
        MiLockWorkingSetShared(Process + 1664);
      }
      valid = MiLockLowestValidPageTable(Process + 1664, v10, &v88);
      v81 = valid;
      if ( valid == ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
      {
        break;
      }
      v10 = v10 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
LABEL_126:
      v20 = v74;
      v10 += 8LL;
      if ( v10 > v82 )
      {
        v38 = v71;
        goto LABEL_128;
      }
    }
    if ( v78 == 6291456 && (v85 == 1 || !(((v10 >> 3) & 0x1FF) % v86)) )
    {
      v77 = 0;
    }
    v43 = MI_READ_PTE_LOCK_FREE(v10);
    v83 = v43;
    if ( !v43 )
    {
LABEL_125:
      valid = v81;
      goto LABEL_126;
    }
    if ( (v43 & 1) != 0 )
    {
      v37 = v10;
      if ( !v36 )
      {
        v36 = v10;
      }
      v90 = v36;
      if ( v10 == v84 )
      {
        v44 = (v43 & 0x800) != 0 ? 4 : 2;
        if ( v20 >> 3 == 1 )
        {
          v45 = v44 | 0x200;
LABEL_69:
          v72 = v45;
          goto LABEL_70;
        }
        v72 = (v43 & 0x800) != 0 ? 4 : 2;
        if ( v20 >> 3 == 3 )
        {
          v72 = (v43 & 0x800) != 0 ? 4 : 2;
          if ( (v20 & 7) != 0 )
          {
            v45 = v44 | 0x400;
            goto LABEL_69;
          }
        }
      }
LABEL_70:
      v46 = v78;
      if ( v78 == 6291456 && !v77 && (v43 & 0x42) != 0 )
      {
        LeafVa = MiGetLeafVa(v10);
        v49 = v89 / v86;
        if ( v89 / v86 )
        {
          v50 = v87;
          v51 = v48;
          v52 = v86 << 12;
          do
          {
            MiCaptureWriteWatchDirtyBit(Process, LeafVa, v50);
            LeafVa += v52;
            v49 -= v51;
          }
          while ( v49 );
          v36 = v90;
          LODWORD(v48) = 1;
          v39 = v76;
          v37 = v10;
          v27 = v73;
        }
        v33 = v79;
        v46 = 6291456;
        v77 = v48;
      }
      v53 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v83) >> 12) & 0xFFFFFFFFFFLL;
      if ( v39 == 24 )
      {
        v54 = MiSwizzleInvalidPte((v53 << 12) | 0xB00);
        v83 = v54;
        v55 = v54;
        if ( !v33 )
        {
          v56 = v54;
          if ( MiPteInShadowRange(v10) )
          {
            if ( MiPteHasShadow() )
            {
              v33 = 1;
              if ( !HIBYTE(word_140C66DBC) )
              {
LABEL_85:
                if ( (v55 & 1) != 0 )
                {
                  v56 |= 0x8000000000000000uLL;
                }
              }
            }
            else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
            {
              goto LABEL_85;
            }
          }
          *(_QWORD *)v10 = v56;
          if ( v33 )
          {
            MiWritePteShadow(v10);
          }
          v33 = v79;
LABEL_90:
          MiInsertTbFlushEntry((__int64)v92, (__int64)(v10 << 25) >> 16, 1LL, 0);
LABEL_98:
          v27 = v73;
          goto LABEL_125;
        }
      }
      else
      {
        ValidPte = MiMakeValidPte(v10, v53, v27 | v39);
        v55 = ValidPte;
        if ( !v33 )
        {
          MiWriteValidPteNewProtection(v10, ValidPte);
        }
        if ( (v39 & 4) != 0 && v46 != 6291456 )
        {
          v55 |= 0x42uLL;
        }
        if ( !v33 )
        {
          goto LABEL_90;
        }
      }
      MiRewritePteWithLockBit(Process + 1664, (volatile __int64 *)v10, v55);
      MiInsertLargeTbFlushEntry((__int64)v92, v33, v10);
      goto LABEL_98;
    }
    v58 = v72;
    if ( v10 == v84 )
    {
      v58 = 1;
    }
    v72 = v58;
    if ( v39 == 24 )
    {
      goto LABEL_125;
    }
    v59 = 0;
    v60 = v43 ^ ((unsigned __int16)v43 ^ (unsigned __int16)(32 * v39)) & 0x3E0;
    v61 = MiPteInShadowRange(v10);
    v62 = v60;
    if ( v61 )
    {
      if ( MiPteHasShadow() )
      {
        v59 = 1;
        if ( HIBYTE(word_140C66DBC) )
        {
          goto LABEL_109;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_109;
      }
      if ( (v60 & 1) != 0 )
      {
        v62 |= 0x8000000000000000uLL;
      }
    }
LABEL_109:
    *(_QWORD *)v10 = v62;
    if ( v59 )
    {
      MiWritePteShadow(v10);
    }
    TransitionPteValid = MiMakeTransitionPteValid(v10);
    v27 = v73;
    v64 = TransitionPteValid;
    v83 = TransitionPteValid;
    if ( (v73 & 0x4000000) != 0 )
    {
      v64 = TransitionPteValid | 0x80;
      v83 = TransitionPteValid | 0x80;
    }
    v65 = 0;
    v66 = v64;
    if ( !v61 )
    {
      goto LABEL_121;
    }
    if ( MiPteHasShadow() )
    {
      v68 = ++v65;
      if ( !HIBYTE(word_140C66DBC) )
      {
        v69 = (v67 & v68) == 0;
        goto LABEL_119;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
    {
      v69 = (v67 & 1) == 0;
LABEL_119:
      if ( !v69 )
      {
        v66 |= 0x8000000000000000uLL;
      }
    }
LABEL_121:
    *(_QWORD *)v10 = v66;
    if ( v65 )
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
  MiFlushTbList(v92);
  if ( v81 )
  {
    if ( v80 )
    {
      if ( v36 )
      {
        MiFlushGraphicsPtes(v36, ((__int64)(v37 - v36) >> 3) + 1);
      }
    }
    MiUnlockPageTableInternal(Process + 1664, v81);
  }
  LOBYTE(v70) = v38;
  MiUnlockWorkingSetShared(Process + 1664, v70);
  *v91 = v72;
  return 0LL;
}
