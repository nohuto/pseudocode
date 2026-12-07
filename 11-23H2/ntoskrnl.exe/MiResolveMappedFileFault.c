/*
 * XREFs of MiResolveMappedFileFault
 * Callers:
 *     MiIssueFlowThroughFault
 *     MiResolveProtoPteFault
 * Callees:
 *     KeInvalidAccessAllowed
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocateInPageSupport
 *     MiBuildMdlForMappedFileFault
 *     MiComputeFaultCluster
 *     MiComputeFaultNode
 *     MiCopyDataPageToImagePage
 *     MiCopyFileOnlyGlobalSubsectionPage
 *     MiFinishMdlForMappedFileFault
 *     MiFreeInPageSupportBlock
 *     MiGetAvailablePagesBelowPriority
 *     MiGetPage
 *     MiGetSessionIdForVa
 *     MiGetSharedProtos
 *     MiGetSlabPage
 *     MiInitializePageColorBase
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiObtainFaultCharges
 *     MiPickClusterForMappedFileFault
 *     MiPteInShadowRange
 *     MiReturnFaultCharges
 *     MiSanitizePfnProtection
 *     MiSetInPagePrefetchPriority
 *     MiUnlockProtoPoolPage
 *     MiUnlockVadTree
 *     MiUseSlabAllocator
 */

__int64 MiResolveMappedFileFault(__int64 a1, __int64 *a2, ...)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // r13
  __int64 v6; // rdi
  unsigned __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // r15
  __int64 v10; // rsi
  __int64 v11; // rcx
  bool v12; // zf
  __int64 *SharedProtos; // r9
  __int64 v14; // r8
  int v15; // edi
  int v16; // r12d
  _QWORD *v17; // rax
  _SLIST_ENTRY *v18; // r14
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // r11
  __int64 v22; // r13
  _QWORD *v23; // rsi
  signed __int32 v24; // ecx
  unsigned int v25; // edi
  __int64 SlabPage; // rax
  __int64 v27; // rdx
  __int64 v28; // rdi
  __int64 *v29; // rsi
  __int64 v30; // r12
  __int64 v31; // r9
  __int64 *v32; // rcx
  _BYTE *v33; // rbx
  unsigned int v34; // r15d
  unsigned __int64 v35; // rsi
  _QWORD *v36; // r13
  unsigned int v37; // eax
  __int64 v38; // rbx
  __int64 **v40; // r14
  __int64 v41; // r14
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rcx
  __int64 **v44; // r14
  unsigned __int64 v45; // rax
  unsigned int v46; // edi
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v48; // rax
  __int64 v49; // rdx
  unsigned int SessionIdForVa; // edx
  char v51; // al
  __int64 v52; // rax
  struct _LIST_ENTRY *v53; // r8
  __int64 v54; // rax
  __int64 v55; // r8
  __int64 v56; // r12
  int v57; // eax
  unsigned int v58; // esi
  __int64 v59; // rcx
  unsigned int v60; // eax
  ULONG_PTR BugCheckParameter3; // [rsp+20h] [rbp-E0h]
  unsigned int BugCheckParameter3a; // [rsp+20h] [rbp-E0h]
  __int64 v63; // [rsp+28h] [rbp-D8h]
  __int64 v64; // [rsp+30h] [rbp-D0h]
  unsigned int v65; // [rsp+50h] [rbp-B0h] BYREF
  int v66; // [rsp+54h] [rbp-ACh]
  int v67; // [rsp+58h] [rbp-A8h]
  _BYTE *v68; // [rsp+60h] [rbp-A0h]
  unsigned int v69; // [rsp+68h] [rbp-98h]
  _QWORD *v70; // [rsp+70h] [rbp-90h]
  unsigned __int64 v71; // [rsp+78h] [rbp-88h]
  unsigned int v72; // [rsp+80h] [rbp-80h] BYREF
  __int64 **Address; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v74; // [rsp+90h] [rbp-70h]
  int v75[2]; // [rsp+98h] [rbp-68h]
  __int64 v76; // [rsp+A0h] [rbp-60h]
  volatile signed __int64 *v77; // [rsp+A8h] [rbp-58h]
  __int64 v78; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v79; // [rsp+B8h] [rbp-48h]
  __int64 v80; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v81; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int64 v82; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v83[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v86; // [rsp+150h] [rbp+50h] BYREF
  va_list va; // [rsp+150h] [rbp+50h]
  _SLIST_ENTRY **v88; // [rsp+158h] [rbp+58h]
  va_list va1; // [rsp+160h] [rbp+60h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v86 = va_arg(va1, _QWORD);
  v88 = va_arg(va1, _SLIST_ENTRY **);
  v2 = *(_QWORD *)(a1 + 16);
  v3 = *a2;
  v82 = 0LL;
  v81 = 0LL;
  v5 = (unsigned __int64)a2;
  v65 = 0;
  v72 = 0;
  v71 = *(_QWORD *)a1;
  v78 = *(_QWORD *)(a1 + 56);
  v83[0] = 0LL;
  *(_QWORD *)v75 = v2;
  v69 = MiPteInShadowRange((unsigned __int64)a2);
  if ( v69
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v3 & 1) != 0
    && ((v3 & 0x20) == 0 || (v3 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v48 = *((_QWORD *)&Flink->Flink + ((v5 >> 3) & 0x1FF));
      v49 = v3 | 0x20;
      if ( (v48 & 0x20) == 0 )
      {
        v49 = v3;
      }
      v3 = v49;
      if ( (v48 & 0x42) != 0 )
      {
        v3 = v49 | 0x42;
      }
    }
  }
  v68 = 0LL;
  v66 = 2;
  v77 = 0LL;
  if ( ((__int64)KeGetCurrentThread()[1].Queue & 4) != 0 )
  {
    MiUnlockProtoPoolPage(v86, 0x11u);
    return 3221225633LL;
  }
  v6 = v2 & 1;
  v7 = v2 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v2 & 1) != 0 )
  {
    switch ( *(_BYTE *)v7 )
    {
      case 5:
        if ( (*(_DWORD *)(v7 + 56) & 4) != 0 )
        {
          MiUnlockProtoPoolPage(v86, 0x11u);
          return 3221225495LL;
        }
        v68 = 0LL;
        break;
      case 1:
        v12 = (*(_DWORD *)(v7 + 80) & 0x100) == 0;
        v68 = (_BYTE *)(v2 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( !v12 )
        {
          MiUnlockProtoPoolPage(v86, 0x11u);
          return 0LL;
        }
        v77 = *(volatile signed __int64 **)(v7 + 96);
        v66 = 0;
        break;
      case 2:
        v68 = (_BYTE *)(v2 & 0xFFFFFFFFFFFFFFFEuLL);
        break;
    }
  }
  v79 = v3 & 0x400;
  if ( (v3 & 0x400) != 0 )
  {
    v8 = v3;
    if ( qword_140C65C00 && (v3 & 0x10) == 0 )
    {
      v8 = v3 & ~qword_140C65C00;
    }
    v74 = 0LL;
  }
  else if ( qword_140C65C00 )
  {
    if ( (v3 & 0x10) != 0 )
    {
      v45 = v3;
    }
    else
    {
      v45 = v3 & ~qword_140C65C00;
    }
    v74 = (_QWORD *)(48 * ((v45 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    v8 = v74[2];
    if ( (v8 & 0x10) == 0 )
    {
      v8 &= ~qword_140C65C00;
    }
  }
  else
  {
    v74 = (_QWORD *)(48 * ((v3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    v8 = v74[2];
  }
  v9 = v8 >> 16;
  v10 = *(_QWORD *)v9;
  v11 = *(unsigned int *)(*(_QWORD *)v9 + 56LL);
  if ( (v11 & 0x10) != 0 )
  {
    MiUnlockProtoPoolPage(v86, 0x11u);
    return 3221225478LL;
  }
  v12 = (*(_BYTE *)(v9 + 34) & 2) == 0;
  SharedProtos = 0LL;
  v14 = *(_QWORD *)(v9 + 8);
  v76 = v14;
  v67 = -1;
  v80 = 0LL;
  if ( !v12 && (v11 & 0x8000000) != 0 )
  {
    SessionIdForVa = MiGetSessionIdForVa(v11, v71);
    v67 = SessionIdForVa;
    if ( v71 >= 0xFFFF800000000000uLL )
    {
      if ( v6 )
      {
        if ( *(_BYTE *)v7 == 1 || *(_BYTE *)v7 == 3 || *(_BYTE *)v7 == 6 )
        {
LABEL_108:
          v52 = *(_QWORD *)(a1 + 16);
          if ( (v52 & 1) == 0 || *(_BYTE *)(v52 & 0xFFFFFFFFFFFFFFFEuLL) != 6 )
          {
            goto LABEL_111;
          }
        }
      }
      else
      {
        v51 = KeInvalidAccessAllowed(*(__int64 *)v75, 0);
        SessionIdForVa = v67;
        if ( v51 )
        {
          goto LABEL_108;
        }
      }
    }
    SharedProtos = MiGetSharedProtos(v10, SessionIdForVa, v9);
    v80 = (__int64)SharedProtos;
    v14 = SharedProtos[9];
    v76 = v14;
  }
  if ( v5 >= v14 - 8LL * (*(_DWORD *)(v9 + 52) & 0x3FFFFFFF) + 8 * (unsigned __int64)*(unsigned int *)(v9 + 44) )
  {
LABEL_111:
    MiUnlockProtoPoolPage(v86, 0x11u);
    return 3221225477LL;
  }
  v15 = 0;
  v16 = 0;
  v70 = *(_QWORD **)(qword_140C67488 + 8LL * (*(_WORD *)(v10 + 60) & 0x3FF));
  if ( (*(_BYTE *)(v10 + 62) & 0xC) != 4 || (!SharedProtos ? (v16 = 2, v65 = 1) : (v16 = 1), v66 = 0, v16 != 2) )
  {
    Address = 0LL;
    v65 = 0;
    v15 = MiComputeFaultNode(a1, v10, &Address);
    if ( v16 == 1 )
    {
      v65 = 1;
    }
    else
    {
      v17 = v68;
      if ( v68 )
      {
        v44 = Address;
        if ( !Address )
        {
          MiLockVadTree(1);
          Address = MiLocateAddress(v71);
          v44 = Address;
          MiUnlockVadTree(1, 0x11u);
          v17 = v68;
        }
        v65 = MiComputeFaultCluster((__int64)v70, v17, (__int64)v44, 0);
      }
      else if ( (v3 & 0x400) != 0 && (*(_BYTE *)(v10 + 56) & 0x20) == 0 && (*(_BYTE *)(v78 + 184) & 7) == 0 )
      {
        v40 = Address;
        if ( !Address )
        {
          MiLockVadTree(1);
          Address = MiLocateAddress(v71);
          v40 = Address;
          MiUnlockVadTree(1, 0x11u);
        }
        v41 = (__int64)v40[15];
        if ( v41 >= 0 )
        {
          v42 = v41 & 0xFFF;
          if ( v42 >= 0x11 && (v71 & 0xFFFFFFFFFFFFF000uLL) == (((unsigned __int64)v41 >> 12) - 1 + v42) << 12 )
          {
            v43 = v5 + 8;
            if ( (((_DWORD)v5 + 8) & 0xFFF) != 0
              && v43 < -8LL * (*(_DWORD *)(v9 + 52) & 0x3FFFFFFF)
                     + v76
                     + 8 * (unsigned __int64)*(unsigned int *)(v9 + 44)
              && MI_READ_PTE_LOCK_FREE(v43) == v3 )
            {
              v65 = (v41 & 0xFFF) - 1;
            }
          }
        }
      }
    }
  }
  v18 = MiAllocateInPageSupport(v5, v66, &v65, (__int64 *)va, v77);
  if ( v18 )
  {
    v19 = *(_QWORD *)v5;
    if ( v69
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v19 & 1) != 0
      && ((v19 & 0x20) == 0 || (v19 & 0x42) == 0) )
    {
      v53 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( v53 )
      {
        v54 = *((_QWORD *)&v53->Flink + ((v5 >> 3) & 0x1FF));
        v55 = v19 | 0x20;
        if ( (v54 & 0x20) == 0 )
        {
          v55 = *(_QWORD *)v5;
        }
        v19 = v55;
        if ( (v54 & 0x42) != 0 )
        {
          v19 = v55 | 0x42;
        }
      }
    }
    if ( v19 != v3 || !v79 && ((*((_BYTE *)v74 + 34) & 0x20) == 0 || (*(_DWORD *)(*v74 + 160LL) & 0x20) != 0) )
    {
      v46 = -1073740748;
      MiUnlockProtoPoolPage(v86, 0x11u);
      MiFreeInPageSupportBlock(v18);
      goto LABEL_77;
    }
    if ( v16 == 2 )
    {
      v56 = v86;
      goto LABEL_139;
    }
    if ( v68 && *v68 == 1 )
    {
      MiSetInPagePrefetchPriority((__int64)v68, (__int64)v18);
    }
    v69 = MiSanitizePfnProtection(0LL, (*(unsigned __int16 *)(v9 + 32) >> 1) & 0x1F, (v3 >> 5) & 0x1F);
    MiInitializePageColorBase(v78, v15, (__int64)v83);
    v22 = -1LL;
    if ( v16 == 1 )
    {
      goto LABEL_27;
    }
    if ( (*(_BYTE *)(v10 + 62) & 0xC) != 0
      || (*(_DWORD *)(v10 + 56) & 0x40020) != 32
      || (v3 & 0x400) == 0
      || dword_140C69718 )
    {
      goto LABEL_37;
    }
    if ( v21 )
    {
      v23 = v70;
      if ( *(_BYTE *)v21 == 1 && !MiGetAvailablePagesBelowPriority(v70, ((*(_DWORD *)(v21 + 80) >> 3) & 7u) + 1) )
      {
        goto LABEL_37;
      }
    }
    else
    {
LABEL_27:
      v23 = v70;
    }
    if ( MiObtainFaultCharges(v23, 1uLL, 1, v20) )
    {
      v24 = _InterlockedExchangeAdd(*(volatile signed __int32 **)&v83[0], 1u);
      v25 = HIDWORD(v83[0]) | v24 & DWORD2(v83[0]);
      if ( v79 && (unsigned int)MiUseSlabAllocator((__int64)v23, (__int64 *)v9, v3, &v72) && v72 <= 3 )
      {
        SlabPage = MiGetSlabPage((__int64)v23, v72, v25, 0, 0LL, 0);
      }
      else
      {
        SlabPage = MiGetPage((__int64)v23, v25, 0);
      }
      v22 = SlabPage;
      if ( SlabPage != -1 )
      {
        if ( v16 != 1 )
        {
          v28 = v86;
          v29 = a2;
          v30 = *(_QWORD *)v75;
          v64 = v86;
          BugCheckParameter3 = *(_QWORD *)v75;
          v18[14].Next = (_SLIST_ENTRY *)v71;
          if ( (unsigned int)MiCopyDataPageToImagePage(
                               (__int64)v18,
                               v27,
                               (_QWORD *)v9,
                               a2,
                               BugCheckParameter3,
                               SlabPage,
                               v64) )
          {
LABEL_42:
            *v88 = v18;
            return 3221435187LL;
          }
          goto LABEL_38;
        }
        v56 = v86;
        v5 = (unsigned __int64)a2;
        v57 = MiCopyFileOnlyGlobalSubsectionPage(
                (__int64)v18,
                v9,
                (unsigned __int64)a2,
                *(__int64 *)v75,
                SlabPage,
                v86,
                v80);
        v58 = v57;
        if ( v57 >= 0 )
        {
          goto LABEL_42;
        }
        if ( v57 == -1073741739 )
        {
          v58 = 0;
LABEL_134:
          MiUnlockProtoPoolPage(v56, 0x11u);
          MiFreeInPageSupportBlock(v18);
          return v58;
        }
        if ( v57 != -1073740748 )
        {
          if ( v57 == -1073532109 )
          {
            v58 = -1073741802;
            *(_DWORD *)(a1 + 80) |= 0x80u;
          }
          goto LABEL_134;
        }
LABEL_139:
        MiUnlockProtoPoolPage(v56, 0x11u);
        v60 = (__int64)v18[12].Next & 0xFFFBFFFF;
        *((_DWORD *)&v18[19].Next + 2) = 0;
        v18[13].Next = (_SLIST_ENTRY *)v9;
        LODWORD(v18[12].Next) = v60 | 1;
        *((_DWORD *)&v18[11].Next + 2) = 0;
        *((_QWORD *)&v18[10].Next + 1) = v3;
        *((_QWORD *)&v18[14].Next + 1) = v5;
        v18[10].Next = 0LL;
        v18[16].Next = 0LL;
        LODWORD(v18[5].Next) = 0;
        goto LABEL_42;
      }
      MiReturnFaultCharges((__int64)v23, 1uLL, (struct _KPRCB *)1);
    }
    if ( v16 == 1 )
    {
      v59 = v86;
      goto LABEL_137;
    }
LABEL_37:
    v28 = v86;
    v29 = a2;
    v30 = *(_QWORD *)v75;
LABEL_38:
    v31 = v76;
    v32 = v70;
    *((_DWORD *)&v18[11].Next + 2) = v65;
    *((_QWORD *)&v18[10].Next + 1) = v3;
    v33 = v68;
    v18[13].Next = (_SLIST_ENTRY *)v9;
    v34 = v67;
    BugCheckParameter3a = v67;
    v18[10].Next = (_SLIST_ENTRY *)v28;
    *((_QWORD *)&v18[14].Next + 1) = v29;
    v35 = MiPickClusterForMappedFileFault(v32, (__int64)v18, (__int64)v33, v31, BugCheckParameter3a, v22, &v82, &v81);
    v63 = v22;
    v36 = v70;
    v37 = MiBuildMdlForMappedFileFault((__int64)v18, v82, v81, v70, v35, v63, v69, (__int64)v33, a1, (__int64)v83);
    v38 = v37;
    if ( v37 != v35 )
    {
      MiReturnFaultCharges((__int64)v36, v35 - v37, (struct _KPRCB *)1);
    }
    if ( v38 )
    {
      MiFinishMdlForMappedFileFault((__int64)v18, v30, v38, v74, v34);
      goto LABEL_42;
    }
    v59 = v28;
LABEL_137:
    MiUnlockProtoPoolPage(v59, 0x11u);
    MiFreeInPageSupportBlock(v18);
    return 3221225495LL;
  }
  v46 = -1073741670;
LABEL_77:
  if ( v68 )
  {
    v68[1] = (v46 == -1073741670) + 1;
  }
  return v46;
}
