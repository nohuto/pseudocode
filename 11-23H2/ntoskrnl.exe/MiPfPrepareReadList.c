/*
 * XREFs of MiPfPrepareReadList
 * Callers:
 *     MmPrefetchPagesEx
 * Callees:
 *     ExFreePoolWithTag
 *     IS_PTE_NOT_DEMAND_ZERO
 *     MiAddViewsForSection
 *     MiAllocatePool
 *     MiCheckSlabPfnBitmap
 *     MiEndingOffsetWithLock
 *     MiGetControlAreaPartition
 *     MiGetNextPageColor
 *     MiGetPage
 *     MiGetPteAddress
 *     MiGetSlabPage
 *     MiInitializePageColorBase
 *     MiLocateSubsectionNode
 *     MiLockDynamicMemoryShared
 *     MiNotifyPageHeat
 *     MiObtainFaultCharges
 *     MiOffsetToProtos
 *     MiPfAllocateMdls
 *     MiPrefetchNormally
 *     MiReadPteShadow
 *     MiRefillPurgedExtents
 *     MiReleaseReadListResources
 *     MiRemoveViewsFromSectionWithPfn
 *     MiReturnFaultCharges
 *     MiSetPfnLink
 *     MiStartingOffsetNeedLock
 *     MiUnlockDynamicMemoryShared
 *     MiUpdatePfnForPrefetchByPte
 *     MiUseSlabAllocator
 *     MmGetSessionIdEx
 */

__int64 __fastcall MiPfPrepareReadList(__int64 *a1, __int64 *a2, _QWORD *a3, __int64 a4, volatile signed __int64 *a5)
{
  __int64 *v5; // rbp
  unsigned int v6; // ebx
  bool v7; // zf
  __int64 v8; // rax
  unsigned int v9; // r8d
  __int64 *v10; // rcx
  __int64 v11; // r14
  __int64 *Pool; // rax
  __int64 *v13; // rdi
  _QWORD *v14; // rax
  __int64 *SubsectionNode; // r15
  __int64 Process; // rsi
  _QWORD *ControlAreaPartition; // rax
  int v18; // ecx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r12
  __int64 *v21; // r13
  int v22; // edi
  unsigned __int64 v23; // r11
  __int64 v24; // r14
  __int64 v25; // r10
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 *v29; // rsi
  unsigned __int64 PteShadow; // rbx
  __int64 *v31; // r9
  __int64 v32; // r8
  __int64 PteAddress; // rax
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rsi
  _QWORD *v37; // rbp
  __int64 v38; // r9
  unsigned int NextPageColor; // esi
  int v40; // eax
  unsigned int v41; // ebp
  _QWORD *v42; // rbx
  __int64 SlabPage; // rax
  _QWORD *v44; // rbx
  __int64 v45; // r8
  _DWORD *v46; // rsi
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // r11
  __int64 v49; // rdx
  bool v50; // cl
  unsigned int v51; // edi
  unsigned int v53; // esi
  int v54; // eax
  _DWORD *v55; // rcx
  _DWORD *v56; // rax
  PVOID *v57; // rax
  __int64 *v58; // rax
  unsigned int Mdls; // ebx
  int v60; // esi
  int v61; // r9d
  __int64 v62; // rax
  __int64 v63; // r8
  int v64; // [rsp+30h] [rbp-D8h]
  __int64 *P; // [rsp+38h] [rbp-D0h]
  unsigned int SessionId; // [rsp+40h] [rbp-C8h]
  __int64 v67; // [rsp+48h] [rbp-C0h]
  unsigned int v68; // [rsp+50h] [rbp-B8h]
  unsigned int v69; // [rsp+54h] [rbp-B4h] BYREF
  unsigned int v70; // [rsp+58h] [rbp-B0h]
  __int64 *v71; // [rsp+60h] [rbp-A8h]
  __int64 v72; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v73; // [rsp+70h] [rbp-98h]
  __int64 *v74; // [rsp+78h] [rbp-90h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+80h] [rbp-88h]
  __int64 *v76; // [rsp+88h] [rbp-80h]
  _QWORD *v77; // [rsp+90h] [rbp-78h]
  __int64 *v78; // [rsp+98h] [rbp-70h]
  __int64 **v79; // [rsp+A0h] [rbp-68h]
  _OWORD v80[2]; // [rsp+A8h] [rbp-60h] BYREF

  v5 = a1;
  *a2 = 0LL;
  v80[0] = 0LL;
  v6 = *((_DWORD *)a1 + 4);
  v74 = 0LL;
  if ( (v6 & 0x180) != 0 )
  {
    return 3221225711LL;
  }
  v7 = *((_DWORD *)a1 + 3) == 0;
  v8 = *a1;
  v9 = *((_DWORD *)a1 + 2);
  v70 = v9;
  v10 = (__int64 *)(*(_QWORD *)(v8 + 40) + 16LL);
  if ( v7 )
  {
    v10 = *(__int64 **)(v8 + 40);
  }
  v11 = *v10;
  v72 = v11;
  if ( (*(_DWORD *)(v11 + 56) & 0x400) != 0 || !*(_QWORD *)(v11 + 64) )
  {
    return 3221225711LL;
  }
  Pool = (__int64 *)MiAllocatePool(64LL, 8LL * (v9 - 1) + 144, 0x6C526D4Du);
  P = Pool;
  v13 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  Pool[1] = v11;
  v14 = Pool + 15;
  SubsectionNode = (__int64 *)(v11 + 128);
  v14[1] = v14;
  *v14 = v14;
  v13[4] = (__int64)(v13 + 3);
  v13[3] = (__int64)(v13 + 3);
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  ControlAreaPartition = (_QWORD *)MiGetControlAreaPartition(v11);
  v18 = *(_DWORD *)(v11 + 56);
  v77 = ControlAreaPartition;
  if ( (v18 & 0x20) != 0 )
  {
    SessionId = MmGetSessionIdEx(Process);
  }
  else
  {
    v19 = v5[2];
    if ( v19 > 0x3FFFFFFFFFF000LL
      || (SubsectionNode = (__int64 *)MiOffsetToProtos(v11, v19, (unsigned __int64 *)&v74)) == 0LL )
    {
      ExFreePoolWithTag(v13, 0);
      return 0LL;
    }
    SessionId = -1;
  }
  v74 = 0LL;
  v73 = 0LL;
  *((_DWORD *)v13 + 20) = v6 & 7;
  v68 = v6 & 7;
  v20 = 0LL;
  v71 = 0LL;
  v79 = (__int64 **)(v13 + 17);
  v67 = 0LL;
  v78 = 0LL;
  v76 = 0LL;
  v64 = 0;
  *((_DWORD *)v13 + 21) = (v6 & 0x40) != 0 ? 5 : 0;
  v21 = 0LL;
  v69 = 0;
  *((_DWORD *)v13 + 22) = (v6 >> 3) & 7;
  v22 = (*(_DWORD *)(v11 + 56) >> 20) & 0x7F;
  MiInitializePageColorBase(Process + 1664, v22, (__int64)v80);
  v24 = 0LL;
  if ( v70 <= (unsigned int)v23 )
  {
    v51 = v23;
    goto LABEL_61;
  }
  while ( 1 )
  {
    v25 = 1LL;
    v26 = v5[v24 + 2] & 0xFFFFFFFFFFFFFF80uLL;
    v27 = 0xFFFFF6FB7DBED000uLL;
    if ( v26 >= v23 || v20 > v26 )
    {
      break;
    }
    v28 = SubsectionNode[1];
    v29 = (__int64 *)(v28 + 8 * ((v26 - v20) >> 12));
    if ( (unsigned __int64)v29 >= v28 + 8 * (unsigned __int64)*((unsigned int *)SubsectionNode + 11) )
    {
      goto LABEL_58;
    }
    if ( (*((_BYTE *)SubsectionNode + 34) & 2) == 0 || (*(_DWORD *)(v72 + 56) & 0x8000000) == 0 )
    {
LABEL_16:
      if ( v29 == v21 )
      {
        goto LABEL_20;
      }
      PteShadow = *v29;
      v21 = v29;
      if ( (unsigned __int64)v29 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v29 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow((unsigned __int64)v29, *v29);
      }
      if ( (PteShadow & 1) != 0 )
      {
LABEL_19:
        MiUpdatePfnForPrefetchByPte((unsigned __int64)v29, v68, a4);
        goto LABEL_20;
      }
      if ( (PteShadow & 0x400) != 0 )
      {
        if ( (*(_BYTE *)(v72 + 62) & 0xC) == 4 )
        {
          if ( a4 )
          {
            MiNotifyPageHeat(a4);
            MiUnlockDynamicMemoryShared((__int64)MiSystemPartition, (__int64)CurrentThread);
            v60 = MiRefillPurgedExtents(SubsectionNode, (__int64)v29, SessionId);
            v64 = v60;
            MiLockDynamicMemoryShared((__int64)MiSystemPartition, (__int64)CurrentThread);
          }
          else
          {
            v60 = MiRefillPurgedExtents(SubsectionNode, (__int64)v29, SessionId);
            v64 = v60;
          }
          if ( v60 >= 0 )
          {
            goto LABEL_20;
          }
          if ( !v67 )
          {
            v51 = -1073741670;
LABEL_61:
            MiReleaseReadListResources((__int64)P);
            ExFreePoolWithTag(P, 0);
            return v51;
          }
        }
        else
        {
LABEL_26:
          v7 = v78 == 0LL;
          v31 = (__int64 *)v79;
          *v79 = v29;
          if ( v7 )
          {
            v78 = v31;
          }
          v32 = (__int64)v29;
          if ( v76 != SubsectionNode
            || (PteAddress = MiGetPteAddress((unsigned __int64)v74, v27, v29),
                v34 = MiGetPteAddress((unsigned __int64)v29, PteAddress),
                v35 != v34) )
          {
            v32 |= 2uLL;
            v76 = SubsectionNode;
            *v31 = v32;
          }
          v74 = v29;
          if ( v29 == v71 )
          {
            *v31 = v32 | 1;
          }
          v36 = (__int64)P;
          v37 = v77;
          v79 = (__int64 **)(v31 + 1);
          if ( !(unsigned int)MiPrefetchNormally(v77, v25, *((_DWORD *)P + 22) + 1, (__int64)(v31 + 1)) )
          {
            goto LABEL_59;
          }
          if ( a3 )
          {
            if ( !*a3 )
            {
              goto LABEL_59;
            }
            --*a3;
          }
          if ( !MiObtainFaultCharges(v37, 1uLL, 1, v38) )
          {
            if ( !v67 )
            {
              v64 = -1073741670;
              goto LABEL_60;
            }
            goto LABEL_77;
          }
          NextPageColor = MiGetNextPageColor((__int64)v80);
          v40 = MiUseSlabAllocator((__int64)v37, SubsectionNode, PteShadow, &v69);
          v41 = v69;
          if ( v40 && v69 <= 3 )
          {
            v61 = 10;
            v42 = v77;
            if ( v22 )
            {
              v61 = 8;
            }
            SlabPage = MiGetSlabPage(
                         (__int64)v77,
                         v69,
                         NextPageColor,
                         v61,
                         (__int64 *)0xFFFFFFFFFFFFFFFFLL,
                         a4 != 0 ? 0x20000 : 0);
          }
          else
          {
            v42 = v77;
            SlabPage = MiGetPage((__int64)v77, NextPageColor, 512);
          }
          if ( SlabPage != -1 )
          {
            v44 = (_QWORD *)(48 * SlabPage - 0x220000000000LL);
            if ( (unsigned int)MiCheckSlabPfnBitmap((__int64)v44, 1LL, 0) )
            {
              if ( v41 > 3 )
              {
                v41 -= 4;
              }
              MiSetPfnLink(v44, P[v41 + 6]);
              *(_QWORD *)(v63 + 8 * v62 + 48) = v44;
            }
            else
            {
              MiSetPfnLink(v44, P[5]);
              *(_QWORD *)(v45 + 40) = v44;
            }
            ++v67;
            v5 = a1;
            goto LABEL_20;
          }
          MiReturnFaultCharges((__int64)v42, 1uLL, (struct _KPRCB *)1);
          if ( !v67 )
          {
            v51 = -1073741801;
            goto LABEL_61;
          }
        }
        v36 = (__int64)P;
        goto LABEL_77;
      }
      if ( (PteShadow & 0x800) != 0 )
      {
        goto LABEL_19;
      }
      if ( (unsigned int)IS_PTE_NOT_DEMAND_ZERO(PteShadow) )
      {
        goto LABEL_26;
      }
    }
LABEL_20:
    v24 = (unsigned int)(v24 + 1);
    if ( (unsigned int)v24 >= v70 )
    {
      goto LABEL_58;
    }
    v23 = v73;
  }
  v46 = (_DWORD *)v72;
  while ( 1 )
  {
    if ( (v46[14] & 0x20) != 0
      && !*((_DWORD *)SubsectionNode + 9)
      && SubsectionNode[1] != *(_QWORD *)(*(_QWORD *)v46 + 64LL) )
    {
      SubsectionNode = (__int64 *)SubsectionNode[2];
      goto LABEL_57;
    }
    v20 = MiStartingOffsetNeedLock((unsigned __int64 *)SubsectionNode, SessionId);
    v47 = MiEndingOffsetWithLock(SubsectionNode);
    v73 = v47;
    v48 = v47;
    if ( v26 < v20 )
    {
      goto LABEL_20;
    }
    if ( v26 < v47 )
    {
      break;
    }
    if ( v26 < v20 )
    {
      goto LABEL_20;
    }
    if ( (v46[14] & 0x20) != 0 )
    {
      SubsectionNode = (__int64 *)SubsectionNode[2];
    }
    else
    {
      if ( v26 > 0x3FFFFFFFFFF000LL )
      {
        goto LABEL_58;
      }
      SubsectionNode = MiLocateSubsectionNode((__int64)v46, v26, 0);
    }
LABEL_57:
    if ( !SubsectionNode )
    {
      goto LABEL_58;
    }
  }
  if ( (v46[14] & 0x20) != 0 )
  {
    goto LABEL_49;
  }
  v53 = 4;
  if ( a4 )
  {
    v53 = 2052;
  }
  v54 = MiAddViewsForSection((__int64)SubsectionNode, *((unsigned int *)SubsectionNode + 11), v53);
  v64 = v54;
  if ( v54 < 0 )
  {
    if ( (v53 & 0x800) == 0
      || v54 != -1073741078
      || (MiNotifyPageHeat(a4),
          MiUnlockDynamicMemoryShared((__int64)MiSystemPartition, (__int64)CurrentThread),
          v64 = MiAddViewsForSection((__int64)SubsectionNode, *((unsigned int *)SubsectionNode + 11), v53 & 0xFFFFF7FF),
          MiLockDynamicMemoryShared((__int64)MiSystemPartition, (__int64)CurrentThread),
          v64 < 0) )
    {
LABEL_58:
      v36 = (__int64)P;
      goto LABEL_59;
    }
  }
  v36 = (__int64)P;
  v55 = (_DWORD *)P[4];
  if ( (__int64 *)P[3] != P + 3 && v55[4] != 5 )
  {
LABEL_73:
    v48 = v73;
    *(_QWORD *)&v55[2 * v55[4]++ + 6] = SubsectionNode;
    if ( !P[2] )
    {
      P[2] = (__int64)SubsectionNode;
    }
LABEL_49:
    v49 = SubsectionNode[1];
    v29 = (__int64 *)(v49 + 8 * ((v26 - v20) >> 12));
    if ( (unsigned __int64)v29 >= v49 + 8 * (unsigned __int64)*((unsigned int *)SubsectionNode + 11) )
    {
      goto LABEL_58;
    }
    v25 = 1LL;
    v50 = (*(_DWORD *)(v72 + 56) & 0x8000000) != 0 && (*((_WORD *)SubsectionNode + 17) & 2) != 0;
    if ( (((_WORD)v48 - (_WORD)v20) & 0xFFF) != 0 )
    {
      v71 = (__int64 *)(v49 + 8 * (((v48 - v20 + 4095) >> 12) - 1));
    }
    else
    {
      v71 = 0LL;
    }
    if ( !v50 )
    {
      v27 = 0xFFFFF6FB7DBED000uLL;
      goto LABEL_16;
    }
    goto LABEL_20;
  }
  v56 = MiAllocatePool(256LL, 0x40uLL, 0x6C536D4Du);
  v55 = v56;
  if ( v56 )
  {
    v56[4] = 0;
    v57 = (PVOID *)P[4];
    if ( *v57 != P + 3 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v55 = P + 3;
    *((_QWORD *)v55 + 1) = v57;
    *v57 = v55;
    P[4] = (__int64)v55;
    goto LABEL_73;
  }
  MiRemoveViewsFromSectionWithPfn((__int64)SubsectionNode, *((unsigned int *)SubsectionNode + 11), 4);
LABEL_59:
  if ( !v67 )
  {
LABEL_60:
    v51 = v64;
    goto LABEL_61;
  }
LABEL_77:
  v58 = v78;
  *(_DWORD *)(v36 + 92) = ((__int64)v79 - v36 - 136) >> 3;
  *(_QWORD *)(v36 + 96) = v58;
  Mdls = MiPfAllocateMdls(v36, SessionId, 0LL, a5);
  if ( *(_QWORD *)(v36 + 120) == v36 + 120 )
  {
    MiReleaseReadListResources(v36);
    ExFreePoolWithTag((PVOID)v36, 0);
    v36 = 0LL;
  }
  else
  {
    Mdls = 0;
  }
  *a2 = v36;
  return Mdls;
}
