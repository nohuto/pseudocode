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
  __int64 v20; // r11
  __int64 v21; // r13
  _QWORD *v22; // rsi
  signed __int32 v23; // ecx
  unsigned int v24; // edi
  __int64 SlabPage; // rax
  __int64 v26; // rdx
  __int64 v27; // rdi
  __int64 *v28; // rsi
  __int64 v29; // r12
  unsigned __int64 v30; // r9
  __int64 *v31; // rcx
  _BYTE *v32; // rbx
  unsigned int v33; // r15d
  unsigned __int64 v34; // rsi
  _QWORD *v35; // r13
  unsigned int v36; // eax
  __int64 v37; // rbx
  __int64 **v39; // r14
  __int64 v40; // r14
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rcx
  __int64 **v43; // r14
  unsigned __int64 v44; // rax
  unsigned int v45; // edi
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v47; // rax
  __int64 v48; // rdx
  unsigned int SessionIdForVa; // edx
  char v50; // al
  __int64 v51; // rax
  struct _LIST_ENTRY *v52; // r8
  __int64 v53; // rax
  __int64 v54; // r8
  __int64 v55; // r12
  int v56; // eax
  unsigned int v57; // esi
  __int64 v58; // rcx
  unsigned int v59; // eax
  ULONG_PTR BugCheckParameter3; // [rsp+20h] [rbp-E0h]
  unsigned int BugCheckParameter3a; // [rsp+20h] [rbp-E0h]
  __int64 v62; // [rsp+28h] [rbp-D8h]
  __int64 v63; // [rsp+30h] [rbp-D0h]
  unsigned int v64; // [rsp+50h] [rbp-B0h] BYREF
  int v65; // [rsp+54h] [rbp-ACh]
  int v66; // [rsp+58h] [rbp-A8h]
  _BYTE *v67; // [rsp+60h] [rbp-A0h]
  unsigned int v68; // [rsp+68h] [rbp-98h]
  _QWORD *v69; // [rsp+70h] [rbp-90h]
  unsigned __int64 v70; // [rsp+78h] [rbp-88h]
  unsigned int v71; // [rsp+80h] [rbp-80h] BYREF
  __int64 **Address; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v73; // [rsp+90h] [rbp-70h]
  int v74[2]; // [rsp+98h] [rbp-68h]
  unsigned __int64 v75; // [rsp+A0h] [rbp-60h]
  volatile signed __int64 *v76; // [rsp+A8h] [rbp-58h]
  __int64 v77; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v78; // [rsp+B8h] [rbp-48h]
  __int64 v79; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v80; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int64 v81; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v82[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v85; // [rsp+150h] [rbp+50h] BYREF
  va_list va; // [rsp+150h] [rbp+50h]
  _SLIST_ENTRY **v87; // [rsp+158h] [rbp+58h]
  va_list va1; // [rsp+160h] [rbp+60h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v85 = va_arg(va1, _QWORD);
  v87 = va_arg(va1, _SLIST_ENTRY **);
  v2 = *(_QWORD *)(a1 + 16);
  v3 = *a2;
  v81 = 0LL;
  v80 = 0LL;
  v5 = (unsigned __int64)a2;
  v64 = 0;
  v71 = 0;
  v70 = *(_QWORD *)a1;
  v77 = *(_QWORD *)(a1 + 56);
  v82[0] = 0LL;
  *(_QWORD *)v74 = v2;
  v68 = MiPteInShadowRange((unsigned __int64)a2);
  if ( v68
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v3 & 1) != 0
    && ((v3 & 0x20) == 0 || (v3 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v47 = *((_QWORD *)&Flink->Flink + ((v5 >> 3) & 0x1FF));
      v48 = v3 | 0x20;
      if ( (v47 & 0x20) == 0 )
      {
        v48 = v3;
      }
      v3 = v48;
      if ( (v47 & 0x42) != 0 )
      {
        v3 = v48 | 0x42;
      }
    }
  }
  v67 = 0LL;
  v65 = 2;
  v76 = 0LL;
  if ( ((__int64)KeGetCurrentThread()[1].Queue & 4) != 0 )
  {
    MiUnlockProtoPoolPage(v85, 0x11u);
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
          MiUnlockProtoPoolPage(v85, 0x11u);
          return 3221225495LL;
        }
        v67 = 0LL;
        break;
      case 1:
        v12 = (*(_DWORD *)(v7 + 80) & 0x100) == 0;
        v67 = (_BYTE *)(v2 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( !v12 )
        {
          MiUnlockProtoPoolPage(v85, 0x11u);
          return 0LL;
        }
        v76 = *(volatile signed __int64 **)(v7 + 96);
        v65 = 0;
        break;
      case 2:
        v67 = (_BYTE *)(v2 & 0xFFFFFFFFFFFFFFFEuLL);
        break;
    }
  }
  v78 = v3 & 0x400;
  if ( (v3 & 0x400) != 0 )
  {
    v8 = v3;
    if ( qword_140C65C00 && (v3 & 0x10) == 0 )
    {
      v8 = v3 & ~qword_140C65C00;
    }
    v73 = 0LL;
  }
  else if ( qword_140C65C00 )
  {
    if ( (v3 & 0x10) != 0 )
    {
      v44 = v3;
    }
    else
    {
      v44 = v3 & ~qword_140C65C00;
    }
    v73 = (_QWORD *)(48 * ((v44 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    v8 = v73[2];
    if ( (v8 & 0x10) == 0 )
    {
      v8 &= ~qword_140C65C00;
    }
  }
  else
  {
    v73 = (_QWORD *)(48 * ((v3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    v8 = v73[2];
  }
  v9 = v8 >> 16;
  v10 = *(_QWORD *)v9;
  v11 = *(unsigned int *)(*(_QWORD *)v9 + 56LL);
  if ( (v11 & 0x10) != 0 )
  {
    MiUnlockProtoPoolPage(v85, 0x11u);
    return 3221225478LL;
  }
  v12 = (*(_BYTE *)(v9 + 34) & 2) == 0;
  SharedProtos = 0LL;
  v14 = *(_QWORD *)(v9 + 8);
  v75 = v14;
  v66 = -1;
  v79 = 0LL;
  if ( !v12 && (v11 & 0x8000000) != 0 )
  {
    SessionIdForVa = MiGetSessionIdForVa(v11, v70);
    v66 = SessionIdForVa;
    if ( v70 >= 0xFFFF800000000000uLL )
    {
      if ( v6 )
      {
        if ( *(_BYTE *)v7 == 1 || *(_BYTE *)v7 == 3 || *(_BYTE *)v7 == 6 )
        {
LABEL_108:
          v51 = *(_QWORD *)(a1 + 16);
          if ( (v51 & 1) == 0 || *(_BYTE *)(v51 & 0xFFFFFFFFFFFFFFFEuLL) != 6 )
          {
            goto LABEL_111;
          }
        }
      }
      else
      {
        v50 = KeInvalidAccessAllowed(*(__int64 *)v74, 0);
        SessionIdForVa = v66;
        if ( v50 )
        {
          goto LABEL_108;
        }
      }
    }
    SharedProtos = MiGetSharedProtos(v10, SessionIdForVa, v9);
    v79 = (__int64)SharedProtos;
    v14 = SharedProtos[9];
    v75 = v14;
  }
  if ( v5 >= v14 - 8LL * (*(_DWORD *)(v9 + 52) & 0x3FFFFFFF) + 8 * (unsigned __int64)*(unsigned int *)(v9 + 44) )
  {
LABEL_111:
    MiUnlockProtoPoolPage(v85, 0x11u);
    return 3221225477LL;
  }
  v15 = 0;
  v16 = 0;
  v69 = *(_QWORD **)(qword_140C67488 + 8LL * (*(_WORD *)(v10 + 60) & 0x3FF));
  if ( (*(_BYTE *)(v10 + 62) & 0xC) != 4 || (!SharedProtos ? (v16 = 2, v64 = 1) : (v16 = 1), v65 = 0, v16 != 2) )
  {
    Address = 0LL;
    v64 = 0;
    v15 = MiComputeFaultNode(a1, v10, &Address);
    if ( v16 == 1 )
    {
      v64 = 1;
    }
    else
    {
      v17 = v67;
      if ( v67 )
      {
        v43 = Address;
        if ( !Address )
        {
          MiLockVadTree(1);
          Address = MiLocateAddress(v70);
          v43 = Address;
          MiUnlockVadTree(1, 0x11u);
          v17 = v67;
        }
        v64 = MiComputeFaultCluster((__int64)v69, v17, (__int64)v43, 0);
      }
      else if ( (v3 & 0x400) != 0 && (*(_BYTE *)(v10 + 56) & 0x20) == 0 && (*(_BYTE *)(v77 + 184) & 7) == 0 )
      {
        v39 = Address;
        if ( !Address )
        {
          MiLockVadTree(1);
          Address = MiLocateAddress(v70);
          v39 = Address;
          MiUnlockVadTree(1, 0x11u);
        }
        v40 = (__int64)v39[15];
        if ( v40 >= 0 )
        {
          v41 = v40 & 0xFFF;
          if ( v41 >= 0x11 && (v70 & 0xFFFFFFFFFFFFF000uLL) == (((unsigned __int64)v40 >> 12) - 1 + v41) << 12 )
          {
            v42 = v5 + 8;
            if ( (((_DWORD)v5 + 8) & 0xFFF) != 0
              && v42 < -8LL * (*(_DWORD *)(v9 + 52) & 0x3FFFFFFF) + v75 + 8LL * *(unsigned int *)(v9 + 44)
              && MI_READ_PTE_LOCK_FREE(v42) == v3 )
            {
              v64 = (v40 & 0xFFF) - 1;
            }
          }
        }
      }
    }
  }
  v18 = MiAllocateInPageSupport(v5, v65, &v64, (__int64 *)va, v76);
  if ( v18 )
  {
    v19 = *(_QWORD *)v5;
    if ( v68
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v19 & 1) != 0
      && ((v19 & 0x20) == 0 || (v19 & 0x42) == 0) )
    {
      v52 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( v52 )
      {
        v53 = *((_QWORD *)&v52->Flink + ((v5 >> 3) & 0x1FF));
        v54 = v19 | 0x20;
        if ( (v53 & 0x20) == 0 )
        {
          v54 = *(_QWORD *)v5;
        }
        v19 = v54;
        if ( (v53 & 0x42) != 0 )
        {
          v19 = v54 | 0x42;
        }
      }
    }
    if ( v19 != v3 || !v78 && ((*((_BYTE *)v73 + 34) & 0x20) == 0 || (*(_DWORD *)(*v73 + 160LL) & 0x20) != 0) )
    {
      v45 = -1073740748;
      MiUnlockProtoPoolPage(v85, 0x11u);
      MiFreeInPageSupportBlock(v18);
      goto LABEL_77;
    }
    if ( v16 == 2 )
    {
      v55 = v85;
      goto LABEL_139;
    }
    if ( v67 && *v67 == 1 )
    {
      MiSetInPagePrefetchPriority((__int64)v67, (__int64)v18);
    }
    v68 = MiSanitizePfnProtection(0LL, (*(unsigned __int16 *)(v9 + 32) >> 1) & 0x1F, (v3 >> 5) & 0x1F);
    MiInitializePageColorBase(v77, v15, (__int64)v82);
    v21 = -1LL;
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
    if ( v20 )
    {
      v22 = v69;
      if ( *(_BYTE *)v20 == 1 && !MiGetAvailablePagesBelowPriority(v69, ((*(_DWORD *)(v20 + 80) >> 3) & 7u) + 1) )
      {
        goto LABEL_37;
      }
    }
    else
    {
LABEL_27:
      v22 = v69;
    }
    if ( MiObtainFaultCharges(v22, 1uLL, 1) )
    {
      v23 = _InterlockedExchangeAdd(*(volatile signed __int32 **)&v82[0], 1u);
      v24 = HIDWORD(v82[0]) | v23 & DWORD2(v82[0]);
      if ( v78 && (unsigned int)MiUseSlabAllocator((__int64)v22, (__int64 *)v9, v3, &v71) && v71 <= 3 )
      {
        SlabPage = MiGetSlabPage((__int64)v22, v71, v24, 0, 0LL, 0);
      }
      else
      {
        SlabPage = MiGetPage((__int64)v22, v24, 0);
      }
      v21 = SlabPage;
      if ( SlabPage != -1 )
      {
        if ( v16 != 1 )
        {
          v27 = v85;
          v28 = a2;
          v29 = *(_QWORD *)v74;
          v63 = v85;
          BugCheckParameter3 = *(_QWORD *)v74;
          v18[14].Next = (_SLIST_ENTRY *)v70;
          if ( (unsigned int)MiCopyDataPageToImagePage(
                               (__int64)v18,
                               v26,
                               (_QWORD *)v9,
                               a2,
                               BugCheckParameter3,
                               SlabPage,
                               v63) )
          {
LABEL_42:
            *v87 = v18;
            return 3221435187LL;
          }
          goto LABEL_38;
        }
        v55 = v85;
        v5 = (unsigned __int64)a2;
        v56 = MiCopyFileOnlyGlobalSubsectionPage(
                (__int64)v18,
                v9,
                (unsigned __int64)a2,
                *(__int64 *)v74,
                SlabPage,
                v85,
                v79);
        v57 = v56;
        if ( v56 >= 0 )
        {
          goto LABEL_42;
        }
        if ( v56 == -1073741739 )
        {
          v57 = 0;
LABEL_134:
          MiUnlockProtoPoolPage(v55, 0x11u);
          MiFreeInPageSupportBlock(v18);
          return v57;
        }
        if ( v56 != -1073740748 )
        {
          if ( v56 == -1073532109 )
          {
            v57 = -1073741802;
            *(_DWORD *)(a1 + 80) |= 0x80u;
          }
          goto LABEL_134;
        }
LABEL_139:
        MiUnlockProtoPoolPage(v55, 0x11u);
        v59 = (__int64)v18[12].Next & 0xFFFBFFFF;
        *((_DWORD *)&v18[19].Next + 2) = 0;
        v18[13].Next = (_SLIST_ENTRY *)v9;
        LODWORD(v18[12].Next) = v59 | 1;
        *((_DWORD *)&v18[11].Next + 2) = 0;
        *((_QWORD *)&v18[10].Next + 1) = v3;
        *((_QWORD *)&v18[14].Next + 1) = v5;
        v18[10].Next = 0LL;
        v18[16].Next = 0LL;
        LODWORD(v18[5].Next) = 0;
        goto LABEL_42;
      }
      MiReturnFaultCharges((__int64)v22, 1uLL, 1);
    }
    if ( v16 == 1 )
    {
      v58 = v85;
      goto LABEL_137;
    }
LABEL_37:
    v27 = v85;
    v28 = a2;
    v29 = *(_QWORD *)v74;
LABEL_38:
    v30 = v75;
    v31 = v69;
    *((_DWORD *)&v18[11].Next + 2) = v64;
    *((_QWORD *)&v18[10].Next + 1) = v3;
    v32 = v67;
    v18[13].Next = (_SLIST_ENTRY *)v9;
    v33 = v66;
    BugCheckParameter3a = v66;
    v18[10].Next = (_SLIST_ENTRY *)v27;
    *((_QWORD *)&v18[14].Next + 1) = v28;
    v34 = MiPickClusterForMappedFileFault(v31, (__int64)v18, (__int64)v32, v30, BugCheckParameter3a, v21, &v81, &v80);
    v62 = v21;
    v35 = v69;
    v36 = MiBuildMdlForMappedFileFault(
            (__int64)v18,
            v81,
            v80,
            v69,
            v34,
            v62,
            v68,
            (__int64)v32,
            a1,
            (volatile signed __int32 **)v82);
    v37 = v36;
    if ( v36 != v34 )
    {
      MiReturnFaultCharges((__int64)v35, v34 - v36, 1);
    }
    if ( v37 )
    {
      MiFinishMdlForMappedFileFault((__int64)v18, v29, v37, v73, v33);
      goto LABEL_42;
    }
    v58 = v27;
LABEL_137:
    MiUnlockProtoPoolPage(v58, 0x11u);
    MiFreeInPageSupportBlock(v18);
    return 3221225495LL;
  }
  v45 = -1073741670;
LABEL_77:
  if ( v67 )
  {
    v67[1] = (v45 == -1073741670) + 1;
  }
  return v45;
}
