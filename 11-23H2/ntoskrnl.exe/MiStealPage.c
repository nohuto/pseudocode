/*
 * XREFs of MiStealPage
 * Callers:
 *     MiTradePage
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     Feature_Servicing_MmStPoolCorruptionRaceCondition__private_IsEnabledNoReporting
 *     KeFlushSingleTb
 *     KeSwapDirectoryTableBase
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MI_WSLE_LOG_ACCESS
 *     MiCaptureDirtyBitToPfn
 *     MiClearPfnImageVerified
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiFinalizePageAttribute
 *     MiFreeWsleList
 *     MiGetLeafVa
 *     MiGetPage
 *     MiGetPageChain
 *     MiGetPagePrivilege
 *     MiGetPfnChannel
 *     MiGetSharedVm
 *     MiGetWsleContents
 *     MiHyperSpaceSize
 *     MiInsertTbFlushEntry
 *     MiLockNestedPageAtDpcInline
 *     MiLockPageInline
 *     MiLockProtoPoolPage
 *     MiLockStealSystemVm
 *     MiLockStealUserVm
 *     MiPrepareToStealNonPagedPool
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleaseFaultState
 *     MiReleaseFreshPage
 *     MiReleasePageFileInfo
 *     MiReplacePageOfProtoPool
 *     MiReplacePageTablePage
 *     MiSearchNumaNodeTable
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSetPfnIdentity
 *     MiSetPfnPteFrame
 *     MiSmallVaStillMapsFrame
 *     MiTbFlushType
 *     MiUnlockProtoPoolPage
 *     MiUnlockStealVm
 *     MiVaIsPageFileHash
 *     MiWritePteShadow
 *     MiWriteValidPteNewPage
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiStealPage(
        ULONG_PTR BugCheckParameter2,
        unsigned __int8 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        ULONG_PTR *a6)
{
  __int64 v9; // rax
  ULONG_PTR v10; // r12
  unsigned __int64 v11; // r13
  unsigned __int64 LeafVa; // r9
  ULONG_PTR v13; // r11
  unsigned __int64 v14; // r10
  int v15; // r10d
  ULONG_PTR v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // r15
  int v19; // r10d
  unsigned int v20; // ebx
  int v22; // edx
  int v23; // ecx
  char v24; // al
  __int64 v25; // rcx
  int v26; // r8d
  char v27; // al
  unsigned int v28; // edi
  __int64 v29; // rcx
  ULONG_PTR v30; // r14
  int v31; // r13d
  int v32; // eax
  unsigned int v33; // edi
  unsigned int v34; // ebx
  int v35; // ebx
  ULONG_PTR Page; // rax
  __int64 PageChain; // r15
  _QWORD *v38; // rax
  unsigned __int64 v39; // r12
  int v40; // ebx
  signed __int64 v41; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v45; // eax
  bool v46; // zf
  int v47; // r14d
  unsigned __int8 v48; // al
  struct _KPRCB *v49; // r10
  _DWORD *v50; // r9
  int v51; // eax
  unsigned __int8 v52; // al
  bool v53; // cf
  struct _KPRCB *v54; // r10
  _DWORD *v55; // r9
  int v56; // eax
  int v57; // r14d
  BOOL HasShadow; // eax
  int v59; // r11d
  __int64 *v60; // rax
  unsigned int v61; // eax
  unsigned __int64 v62; // r14
  int v63; // eax
  __int64 IsPageFileHash; // rax
  KIRQL v65; // r13
  ULONG_PTR v66; // rbx
  unsigned __int8 v67; // al
  struct _KPRCB *v68; // r10
  _DWORD *v69; // r9
  int v70; // eax
  unsigned __int8 v71; // al
  __int16 v72; // cx
  unsigned __int8 v73; // cl
  char v74; // cl
  unsigned __int8 v75; // al
  bool v76; // cf
  unsigned __int8 v77; // cl
  struct _KPRCB *v78; // r10
  int v79; // eax
  _DWORD *v80; // r9
  __int64 v81; // rbx
  unsigned __int64 v82; // rax
  __int16 v83; // ax
  int v84; // ecx
  LONG *SharedVm; // rbx
  _KPROCESS *v86; // rax
  __int16 v87; // bx
  __int16 v88; // r13
  unsigned __int64 v89; // rbx
  unsigned __int8 v90; // al
  struct _KPRCB *v91; // r10
  _DWORD *v92; // r9
  int v93; // eax
  ULONG_PTR v94; // rbx
  unsigned __int8 v95; // al
  struct _KPRCB *v96; // r10
  _DWORD *v97; // r9
  int v98; // eax
  struct _LIST_ENTRY *v99; // rcx
  unsigned __int64 v100; // rax
  int v101; // r13d
  ULONG_PTR v102; // rdi
  __int64 *v103; // rcx
  unsigned int v104; // eax
  char v105; // dl
  unsigned __int8 v106; // al
  KIRQL v107; // bl
  struct _KPRCB *v108; // r10
  _DWORD *v109; // r9
  int v110; // eax
  char v111; // al
  char v112; // al
  unsigned __int8 v113; // al
  struct _KPRCB *v114; // r9
  _DWORD *v115; // r8
  int v116; // eax
  unsigned __int8 v117; // al
  struct _KPRCB *v118; // r10
  _DWORD *v119; // r9
  int v120; // eax
  unsigned __int64 v121; // rbx
  unsigned __int8 v122; // al
  struct _KPRCB *v123; // r9
  _DWORD *v124; // r8
  int v125; // eax
  unsigned __int8 v126; // [rsp+40h] [rbp-C0h] BYREF
  KIRQL v127; // [rsp+41h] [rbp-BFh]
  int v128; // [rsp+44h] [rbp-BCh]
  int v129; // [rsp+48h] [rbp-B8h]
  ULONG_PTR BugCheckParameter3; // [rsp+50h] [rbp-B0h]
  __int64 *v131; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v132; // [rsp+60h] [rbp-A0h]
  _MMSUPPORT_FULL *v133; // [rsp+68h] [rbp-98h]
  ULONG_PTR BugCheckParameter2a; // [rsp+70h] [rbp-90h]
  __int64 v135; // [rsp+78h] [rbp-88h]
  int v136; // [rsp+80h] [rbp-80h]
  __int64 v137; // [rsp+88h] [rbp-78h]
  __int64 v138; // [rsp+90h] [rbp-70h]
  _KPROCESS *v139; // [rsp+98h] [rbp-68h]
  int v140; // [rsp+A0h] [rbp-60h]
  int v141; // [rsp+A8h] [rbp-58h] BYREF
  int v142; // [rsp+ACh] [rbp-54h] BYREF
  unsigned __int64 v143; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR v144; // [rsp+B8h] [rbp-48h]
  ULONG_PTR *v145; // [rsp+C0h] [rbp-40h]
  _QWORD v146[5]; // [rsp+D0h] [rbp-30h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+F8h] [rbp-8h]
  _KPROCESS *Process; // [rsp+100h] [rbp+0h]
  __int64 v149; // [rsp+108h] [rbp+8h]
  struct _LIST_ENTRY *Flink; // [rsp+110h] [rbp+10h]
  _QWORD v151[15]; // [rsp+120h] [rbp+20h] BYREF
  ULONG_PTR v152; // [rsp+198h] [rbp+98h]
  _QWORD v153[24]; // [rsp+1A0h] [rbp+A0h] BYREF

  v137 = a4;
  v145 = a6;
  v126 = 0;
  v127 = 0;
  ++MiCont;
  memset((char *)v151 + 4, 0, 0x74uLL);
  v9 = *(_QWORD *)(BugCheckParameter2 + 8);
  v10 = 0LL;
  v144 = 0LL;
  v138 = 0LL;
  v140 = 0;
  v136 = 0;
  LODWORD(v151[0]) = a3;
  v152 = -1LL;
  v131 = (__int64 *)(v9 | 0x8000000000000000uLL);
  v11 = (__int64)((v9 | 0x8000000000000000uLL) << 25) >> 16;
  v132 = v11;
  LeafVa = MiGetLeafVa(v11);
  if ( v11 < v14 || v11 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v15 = LODWORD(v151[1]) | 1;
  }
  else
  {
    v15 = LODWORD(v151[1]) | 8;
  }
  LODWORD(v151[1]) = v15;
  BugCheckParameter3 = v13;
  v16 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4);
  BugCheckParameter2a = v16;
  if ( a6 )
  {
    *a6 = v13;
  }
  v17 = (*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL;
  v139 = 0LL;
  v18 = *(_QWORD *)(qword_140C67488 + 8 * v17);
  v135 = v18;
  if ( LeafVa < 0xFFFF800000000000uLL )
  {
    goto LABEL_15;
  }
  if ( LeafVa >= qword_140C6A618 && LeafVa <= qword_140C67130 )
  {
    v19 = v15 | 8;
    LODWORD(v151[1]) = v19;
    if ( (v19 & 1) != 0 )
    {
      v15 = v19 | 2;
      if ( v11 >= qword_140C67128 && v11 < qword_140C67128 + MiHyperSpaceSize() )
      {
        v15 |= 0x100u;
      }
    }
    else
    {
      v15 = v19 | 4;
    }
LABEL_15:
    v15 |= 0x1000u;
    LODWORD(v151[1]) = v15;
  }
  if ( (v15 & 0x1000) == 0 )
  {
    v20 = MiLockStealSystemVm(BugCheckParameter2, a2, (unsigned __int64)v131, (__int64)v151);
    if ( v20 != 1 )
    {
      goto LABEL_18;
    }
    v22 = v151[6];
    v26 = 1;
    v128 = 0;
    v133 = (_MMSUPPORT_FULL *)v151[3];
    v27 = *(_BYTE *)(v151[3] + 184LL) & 7;
    v129 = 1;
    if ( v27 == 7 )
    {
      if ( (a3 & 0x10000000) != 0 )
      {
        ++dword_140C136EC;
        v28 = 0;
LABEL_54:
        v30 = BugCheckParameter3;
        goto LABEL_55;
      }
      v129 = 2;
    }
    else if ( ((v27 - 1) & 0xFD) != 0 )
    {
      if ( LODWORD(v151[6]) == 1 )
      {
        v26 = 2;
      }
      v129 = v26;
    }
    if ( LODWORD(v151[6]) == 3 )
    {
      if ( (v151[1] & 1) != 0 )
      {
        v23 = LODWORD(v151[1]) | 0xA;
      }
      else
      {
        v23 = LODWORD(v151[1]) | 0xC;
      }
      LODWORD(v151[1]) = v23;
LABEL_23:
      if ( (a3 & 0x10000000) != 0 )
      {
        if ( (v23 & 0x20) != 0 || (*(_BYTE *)(BugCheckParameter2 + 34) & 0x10) != 0 || v22 == 2 || (v23 & 8) != 0 )
        {
          ++dword_140C136F4;
          goto LABEL_53;
        }
        v24 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v131);
        v25 = *(_QWORD *)(BugCheckParameter2 + 40) & 0xFFFFFFFFFFLL;
        if ( v25 == v16 )
        {
          ++dword_140C136F0;
LABEL_53:
          v28 = v128;
          goto LABEL_54;
        }
        if ( (v24 & 0x42) != 0 )
        {
          ++dword_140C136F4;
          goto LABEL_53;
        }
        if ( (*(_BYTE *)(BugCheckParameter2 + 35) & 8) != 0 )
        {
          v30 = BugCheckParameter3;
        }
        else
        {
          if ( (MiGetWsleContents(v25, v11) & 0xF) == 8 )
          {
            goto LABEL_53;
          }
          memset(v153, 0, 0xB8uLL);
          LODWORD(v153[0]) = MiTbFlushType((__int64)v133);
          WORD2(v153[0]) = 4;
          v153[2] = 0LL;
          LODWORD(v153[1]) = 20;
          v153[3] = 0LL;
          if ( dword_140C680A8 )
          {
            MI_WSLE_LOG_ACCESS(v29, (unsigned __int64)v131);
          }
          MiInsertTbFlushEntry((__int64)v153, v11, 1LL, 0);
          v30 = BugCheckParameter3;
          if ( !MiFreeWsleList((__int64)v133, (__int64)v153, 0) )
          {
            v28 = 2;
            goto LABEL_55;
          }
        }
        goto LABEL_71;
      }
      v31 = *(unsigned __int8 *)(BugCheckParameter2 + 34) >> 6;
      if ( a5 == -1 )
      {
        v35 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4))
              + 2);
        v34 = ((unsigned int)MiGetPfnChannel(BugCheckParameter2) << byte_140C65B4E) | dword_140C65BB8 & v16 | (v35 << byte_140C65B4D);
        v33 = (a3 >> 8) & 0x10000;
        if ( (a3 & 0x2000000) != 0 )
        {
          v33 |= 0x20000u;
        }
      }
      else
      {
        v32 = dword_140C65BB8 & v16;
        v33 = 48;
        v34 = v32 | a5 & ~dword_140C65BB8;
      }
      v30 = -1LL;
      if ( v152 == -1LL )
      {
        Page = MiGetPage(v18, v34, v33);
        BugCheckParameter3 = Page;
        if ( Page == -1LL )
        {
          v28 = v128;
          ++dword_140C13674;
          v30 = -1LL;
          goto LABEL_55;
        }
        PageChain = 48 * Page - 0x220000000000LL;
      }
      else
      {
        v38 = MiSearchNumaNodeTable(BugCheckParameter2a);
        v143 = 1LL;
        PageChain = MiGetPageChain(v18, (__int64)v133, v132, *((_DWORD *)v38 + 2) + 1, v31, v33, v152, &v143);
        if ( !PageChain )
        {
          ++dword_140C13678;
LABEL_71:
          v28 = v128;
LABEL_55:
          MiUnlockStealVm(v151);
          if ( v10 )
          {
            MiReleaseFreshPage(v10);
          }
          MiLockPageInline(BugCheckParameter2);
          if ( v28 == 1 )
          {
            if ( v145 )
            {
              *v145 = v30;
            }
            ++dword_140C13624;
            return v28;
          }
          if ( (*(_BYTE *)(BugCheckParameter2 + 34) & 7) == 6 )
          {
            if ( v28 != 2 )
            {
              return v28;
            }
          }
          else
          {
            v128 = 2;
            v28 = 2;
          }
          if ( (*(_QWORD *)(BugCheckParameter2 + 24) & 0x4000000000000000LL) != 0 )
          {
            return 0;
          }
          else
          {
            ++dword_140C13628;
          }
          return v28;
        }
        BugCheckParameter3 = 0xAAAAAAAAAAAAAAABuLL * ((PageChain + 0x220000000000LL) >> 4);
      }
      if ( PageChain == BugCheckParameter2 )
      {
        v28 = 1;
        goto LABEL_54;
      }
      v39 = (unsigned __int8)MiLockPageInline(BugCheckParameter2);
      if ( (MiFlags & 0x4000) != 0 && (unsigned int)MiGetPagePrivilege(BugCheckParameter2, 1, 0LL) )
      {
        v40 = LODWORD(v151[1]) | 0x2000;
        LODWORD(v151[1]) |= 0x2000u;
      }
      else
      {
        v40 = v151[1];
      }
      v41 = 0LL;
      if ( *(_WORD *)(BugCheckParameter2 + 32) != 1 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v39 <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v45 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v39 + 1));
            v46 = (v45 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v45;
            if ( v46 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(v39);
        ++dword_140C13664;
        goto LABEL_337;
      }
      v47 = v151[6];
      if ( ((*(_BYTE *)(BugCheckParameter2 + 35) & 8) != 0 || (*(_BYTE *)BugCheckParameter2 & 1) == 0)
        && LODWORD(v151[6]) != 2
        && (v40 & 0x26) == 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v48 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v48 <= 0xFu && (unsigned __int8)v39 <= 0xFu && v48 >= 2u )
          {
            v49 = KeGetCurrentPrcb();
            v50 = v49->SchedulerAssist;
            v51 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v39 + 1));
            v46 = (v51 & v50[5]) == 0;
            v50[5] &= v51;
            if ( v46 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v49);
            }
          }
        }
        __writecr8(v39);
        ++dword_140C13668;
        goto LABEL_337;
      }
      if ( (*(_BYTE *)(BugCheckParameter2 + 34) & 7) != 6
        || v135 != *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL)) )
      {
        _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v117 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v117 <= 0xFu && (unsigned __int8)v39 <= 0xFu && v117 >= 2u )
          {
            v118 = KeGetCurrentPrcb();
            v119 = v118->SchedulerAssist;
            v120 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v39 + 1));
            v46 = (v120 & v119[5]) == 0;
            v119[5] &= v120;
            if ( v46 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v118);
            }
          }
        }
        __writecr8(v39);
        ++dword_140C13670;
        goto LABEL_337;
      }
      if ( (v40 & 0x20) == 0 )
      {
        v41 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v131);
      }
      if ( v47 != 3 && (*(_QWORD *)(BugCheckParameter2 + 24) & 0x3FFFFFFFFFFFFFFFuLL) > 1 && v129 == 1 )
      {
        if ( (v40 & 0x10) == 0 )
        {
          ++dword_140C1367C;
          goto LABEL_109;
        }
        v40 |= 0x208u;
        LODWORD(v151[1]) = v40;
      }
      if ( v47 != 2 )
      {
        if ( (v40 & 0x20) != 0 )
        {
          v41 = MiPrepareToStealNonPagedPool(BugCheckParameter2, (unsigned __int64)v131);
          if ( !v41 )
          {
LABEL_109:
            _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( !(_DWORD)KiIrqlFlags
              || (v52 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) == 0)
              || v52 > 0xFu
              || (unsigned __int8)v39 > 0xFu )
            {
LABEL_117:
              __writecr8(v39);
LABEL_337:
              v10 = PageChain;
LABEL_338:
              if ( v10 )
              {
                v121 = (unsigned __int8)MiLockPageInline(v10);
                *(_BYTE *)(v10 + 34) = *(_BYTE *)(v10 + 34) & 0xF8 | 5;
                _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                if ( (_DWORD)KiIrqlFlags )
                {
                  v122 = KeGetCurrentIrql();
                  if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                    && v122 <= 0xFu
                    && (unsigned __int8)v121 <= 0xFu
                    && v122 >= 2u )
                  {
                    v123 = KeGetCurrentPrcb();
                    v124 = v123->SchedulerAssist;
                    v125 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v121 + 1));
                    v46 = (v125 & v124[5]) == 0;
                    v124[5] &= v125;
                    if ( v46 )
                    {
                      KiRemoveSystemWorkPriorityKick((__int64)v123);
                    }
                  }
                }
                __writecr8(v121);
              }
              goto LABEL_53;
            }
            v53 = v52 < 2u;
LABEL_114:
            if ( !v53 )
            {
              v54 = KeGetCurrentPrcb();
              v55 = v54->SchedulerAssist;
              v56 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v39 + 1));
              v46 = (v56 & v55[5]) == 0;
              v55[5] &= v56;
              if ( v46 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v54);
              }
            }
            goto LABEL_117;
          }
        }
        else if ( ((v40 & 8) == 0 || (v40 & 0x100) != 0) && ((v41 & 0x42) != 0 || (v40 & 0x2000) != 0) )
        {
          if ( (v40 & 0x100) != 0 )
          {
            MiWriteValidPteNewProtection((unsigned __int64)v131, v41 & 0xFFFFFFFFFFFFFFBDuLL);
          }
          else
          {
            v57 = 0;
            LODWORD(v151[1]) = v40 | 0x40;
            if ( MiPteInShadowRange((unsigned __int64)v131) )
            {
              HasShadow = MiPteHasShadow();
              v59 = 1;
              if ( HasShadow )
              {
                v57 = 1;
              }
            }
            else
            {
              v59 = 1;
            }
            v60 = v131;
            *v131 = v41 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
            if ( v57 )
            {
              MiWritePteShadow((__int64)v60);
            }
            v140 = v59;
          }
          v61 = MiTbFlushType((__int64)v133);
          v62 = v132;
          KeFlushSingleTb(v132, v61, v129);
LABEL_139:
          v63 = v129;
          if ( v129 == 1 )
          {
            if ( (v151[1] & 4) != 0 )
            {
              v63 = 2;
            }
            v129 = v63;
          }
          MiLockNestedPageAtDpcInline(PageChain);
          MiFinalizePageAttribute(PageChain, v31, 1);
          if ( LODWORD(v151[6]) == 2 )
          {
            IsPageFileHash = MiVaIsPageFileHash(v135, v62);
            v138 = IsPageFileHash;
            if ( !IsPageFileHash )
            {
              v65 = v127;
              goto LABEL_148;
            }
            v127 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(IsPageFileHash + 232));
            v65 = v127;
            if ( v138 != MiVaIsPageFileHash(v135, v62)
              || (v66 = BugCheckParameter2a, !MiSmallVaStillMapsFrame(v62, BugCheckParameter2a)) )
            {
              IsPageFileHash = v138;
LABEL_148:
              ++dword_140C13658;
              if ( IsPageFileHash )
              {
                ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(IsPageFileHash + 232));
                if ( (_DWORD)KiIrqlFlags )
                {
                  v67 = KeGetCurrentIrql();
                  if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v67 <= 0xFu && v65 <= 0xFu && v67 >= 2u )
                  {
                    v68 = KeGetCurrentPrcb();
                    v69 = v68->SchedulerAssist;
                    v70 = ~(unsigned __int16)(-1LL << (v65 + 1));
                    v46 = (v70 & v69[5]) == 0;
                    v69[5] &= v70;
                    if ( v46 )
                    {
                      KiRemoveSystemWorkPriorityKick((__int64)v68);
                    }
                  }
                }
                __writecr8(v65);
              }
              _InterlockedAnd64((volatile signed __int64 *)(PageChain + 24), 0x7FFFFFFFFFFFFFFFuLL);
              _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( !(_DWORD)KiIrqlFlags )
              {
                goto LABEL_117;
              }
              v71 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v71 > 0xFu || (unsigned __int8)v39 > 0xFu )
              {
                goto LABEL_117;
              }
              v53 = v71 < 2u;
              goto LABEL_114;
            }
          }
          else
          {
            v66 = BugCheckParameter2a;
          }
          MiCopyPfnEntryEx(PageChain, (__int128 *)BugCheckParameter2);
          if ( (*(_QWORD *)(BugCheckParameter2 + 40) & 0xFFFFFFFFFFLL) == v66 )
          {
            MiSetPfnPteFrame(PageChain, BugCheckParameter3);
          }
          _InterlockedAnd64((volatile signed __int64 *)(PageChain + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v72 = v151[1];
          if ( (v151[1] & 0x20) == 0 && LODWORD(v151[6]) != 2 )
          {
            if ( (v151[1] & 0x200) != 0 )
            {
              _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( (_DWORD)KiIrqlFlags )
              {
                v73 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v73 <= 0xFu && (unsigned __int8)v39 <= 0xFu && v73 >= 2u )
                {
                  v74 = v39 + 1;
                  goto LABEL_196;
                }
              }
              goto LABEL_198;
            }
            if ( ((LODWORD(v151[1]) >> 3) & 1) == 0 && !v129 || (v151[1] & 0xA) == 0xA || (v151[1] & 0x100) != 0 )
            {
              *(_BYTE *)(BugCheckParameter2 + 34) = *(_BYTE *)(BugCheckParameter2 + 34) & 0xF8 | 5;
              _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( !(_DWORD)KiIrqlFlags )
              {
                goto LABEL_198;
              }
              v75 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v75 > 0xFu || (unsigned __int8)v39 > 0xFu )
              {
                goto LABEL_198;
              }
              v76 = v75 < 2u;
              goto LABEL_194;
            }
            if ( ((LODWORD(v151[1]) >> 3) & 1) != 0 && (v151[1] & 2) == 0 && !v129
              || LODWORD(v151[6]) == 3 && (v151[1] & 4) != 0 )
            {
              _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( !(_DWORD)KiIrqlFlags )
              {
                goto LABEL_198;
              }
              v77 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v77 > 0xFu || (unsigned __int8)v39 > 0xFu )
              {
                goto LABEL_198;
              }
              v76 = v77 < 2u;
LABEL_194:
              if ( !v76 )
              {
                v74 = v39 + 1;
LABEL_196:
                v78 = KeGetCurrentPrcb();
                v79 = ~(unsigned __int16)(-1LL << v74);
                v80 = v78->SchedulerAssist;
                v46 = (v79 & v80[5]) == 0;
                v80[5] &= v79;
                if ( v46 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v78);
                }
              }
LABEL_198:
              __writecr8(v39);
              v72 = v151[1];
              LOBYTE(v39) = 17;
            }
          }
          if ( (v72 & 0x200) != 0 )
          {
            v135 = MiLockProtoPoolPage(v132, &v126);
            v81 = v135;
            if ( !v135 )
            {
              ++dword_140C13680;
LABEL_202:
              MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(PageChain + 16));
              goto LABEL_337;
            }
            if ( *(_WORD *)(v135 + 32) > 2u )
            {
              ++dword_140C13684;
LABEL_205:
              MiUnlockProtoPoolPage(v81, v126);
              goto LABEL_202;
            }
            v41 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v131);
            if ( (v41 & 0x42) != 0 )
            {
              v141 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v81 + 24), 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx(&v141);
                }
                while ( *(__int64 *)(v81 + 24) < 0 );
              }
              if ( *(_WORD *)(v81 + 32) > 2u )
              {
                ++dword_140C13684;
                _InterlockedAnd64((volatile signed __int64 *)(v81 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                goto LABEL_205;
              }
              MiWriteValidPteNewProtection((unsigned __int64)v131, v41 & 0xFFFFFFFFFFFFFFBDuLL);
              KeFlushSingleTb(v132, 0, 1);
              v82 = MiCaptureDirtyBitToPfn(v81);
              _InterlockedAnd64((volatile signed __int64 *)(v81 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( v82 )
              {
                MiReleasePageFileInfo(
                  *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v81 + 40) >> 43) & 0x3FFLL)),
                  v82,
                  1);
              }
              v142 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(PageChain + 24), 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx(&v142);
                }
                while ( *(__int64 *)(PageChain + 24) < 0 );
              }
              MiCaptureDirtyBitToPfn(PageChain);
              _InterlockedAnd64((volatile signed __int64 *)(PageChain + 24), 0x7FFFFFFFFFFFFFFFuLL);
            }
            v72 = v151[1];
            v66 = BugCheckParameter2a;
          }
          else
          {
            v126 = 17;
            v135 = 0LL;
          }
          if ( (v72 & 0x200) != 0 )
          {
            if ( (unsigned int)MiReplacePageOfProtoPool(v132, v66, BugCheckParameter3, v137) )
            {
              goto LABEL_236;
            }
          }
          else
          {
            if ( (LODWORD(v151[6]) != 3 || (v72 & 4) == 0) && ((v72 & 8) == 0 || (v72 & 2) != 0 || v129) )
            {
              if ( (_BYTE)v39 == 17 )
              {
                v83 = 0;
              }
              else
              {
                LODWORD(v137) = 4;
                MiLockNestedPageAtDpcInline(PageChain);
                v72 = v151[1];
                v83 = v137;
              }
              v87 = v83 | 2;
              if ( (v72 & 0x2000) == 0 )
              {
                v87 = v83;
              }
              MiCopyPage(BugCheckParameter3, BugCheckParameter2a, v87);
              if ( (v87 & 4) != 0 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(PageChain + 24), 0x7FFFFFFFFFFFFFFFuLL);
              }
              v88 = v151[1];
              if ( (v151[1] & 0x20) == 0 && (_BYTE)v39 != 17 )
              {
                *(_BYTE *)(BugCheckParameter2 + 34) = *(_BYTE *)(BugCheckParameter2 + 34) & 0xF8 | 5;
              }
              goto LABEL_259;
            }
            v149 = 0LL;
            v146[1] = v132;
            CurrentThread = KeGetCurrentThread();
            v146[4] = BugCheckParameter3;
            v146[0] = v133;
            v146[3] = v66;
            Flink = 0LL;
            v146[2] = v137;
            Process = CurrentThread->ApcState.Process;
            if ( (*(_QWORD *)(BugCheckParameter2 + 40) & 0xFFFFFFFFFFLL) == v66 )
            {
              if ( (v133->Instance.Flags.u2 & 2) != 0
                || _interlockedbittestandset((volatile signed __int32 *)&v139[2].Header.WaitListHead.Flink + 1, 1u) )
              {
                goto LABEL_247;
              }
              v84 = LODWORD(v151[1]) | 0x400;
              LODWORD(v151[1]) |= 0x400u;
              if ( Process->DirectoryTableBase >> 12 != v66 )
              {
                HIDWORD(v149) = 1;
                Flink = Process[1].ProcessListEntry.Flink;
                LODWORD(v151[1]) = v84 | 0x4000;
              }
              MiReleaseFaultState((__int64)&v151[3], 0x11u, 0LL);
              KeSwapDirectoryTableBase(Process, SHIDWORD(v149), (__int64)v146);
              SharedVm = (LONG *)MiGetSharedVm(v133);
              ExAcquireSpinLockExclusive(SharedVm);
              v86 = v139;
              SharedVm[1] = 0;
              _InterlockedAnd((volatile signed __int32 *)&v86[2].Header.WaitListHead.Flink + 1, 0xFFFFFFFD);
            }
            else
            {
              MiReplacePageTablePage((unsigned __int64)v146);
            }
            if ( (int)v149 >= 0 )
            {
LABEL_236:
              if ( (v151[1] & 0x200) != 0 )
              {
                *(_BYTE *)(BugCheckParameter2 + 34) = *(_BYTE *)(BugCheckParameter2 + 34) & 0xF8 | 5;
                *(_QWORD *)(BugCheckParameter2 + 24) = *(_QWORD *)(BugCheckParameter2 + 24) & 0xC000000000000000uLL | 1;
                MiLockNestedPageAtDpcInline(PageChain);
              }
              else
              {
                ++dword_140C13630;
                v89 = (unsigned __int8)MiLockPageInline(BugCheckParameter2);
                *(_BYTE *)(BugCheckParameter2 + 34) = *(_BYTE *)(BugCheckParameter2 + 34) & 0xF8 | 5;
                *(_QWORD *)(BugCheckParameter2 + 24) = *(_QWORD *)(BugCheckParameter2 + 24) & 0xC000000000000000uLL | 1;
                _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                if ( (_DWORD)KiIrqlFlags )
                {
                  v90 = KeGetCurrentIrql();
                  if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                    && v90 <= 0xFu
                    && (unsigned __int8)v89 <= 0xFu
                    && v90 >= 2u )
                  {
                    v91 = KeGetCurrentPrcb();
                    v92 = v91->SchedulerAssist;
                    v93 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v89 + 1));
                    v46 = (v93 & v92[5]) == 0;
                    v92[5] &= v93;
                    if ( v46 )
                    {
                      KiRemoveSystemWorkPriorityKick((__int64)v91);
                    }
                  }
                }
                __writecr8(v89);
                LOBYTE(v39) = 17;
              }
              v88 = v151[1];
LABEL_259:
              v94 = v41 ^ (v41 ^ (BugCheckParameter3 << 12)) & 0xFFFFFFFFFF000LL;
              if ( (v88 & 0x20) != 0 )
              {
                v94 |= 0x20uLL;
                MiLockNestedPageAtDpcInline(PageChain);
                if ( (MiFlags & 0x2000000) != 0 )
                {
                  _mm_lfence();
                }
                if ( v41 != _InterlockedCompareExchange64(v131, v94, v41) )
                {
                  MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(PageChain + 16));
                  *(_BYTE *)(PageChain + 34) = *(_BYTE *)(PageChain + 34) & 0xF8 | 5;
                  _InterlockedAnd64((volatile signed __int64 *)(PageChain + 24), 0x7FFFFFFFFFFFFFFFuLL);
                  _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                  if ( (_DWORD)KiIrqlFlags )
                  {
                    v95 = KeGetCurrentIrql();
                    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                      && v95 <= 0xFu
                      && (unsigned __int8)v39 <= 0xFu
                      && v95 >= 2u )
                    {
                      v96 = KeGetCurrentPrcb();
                      v97 = v96->SchedulerAssist;
                      v98 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v39 + 1));
                      v46 = (v98 & v97[5]) == 0;
                      v97[5] &= v98;
                      if ( v46 )
                      {
                        KiRemoveSystemWorkPriorityKick((__int64)v96);
                      }
                    }
                  }
                  __writecr8((unsigned __int8)v39);
                  goto LABEL_337;
                }
                _InterlockedAnd64((volatile signed __int64 *)(PageChain + 24), 0x7FFFFFFFFFFFFFFFuLL);
                v88 = v151[1];
                *(_BYTE *)(BugCheckParameter2 + 34) = *(_BYTE *)(BugCheckParameter2 + 34) & 0xF8 | 5;
LABEL_297:
                if ( (v88 & 0x200) != 0 )
                {
                  if ( (unsigned int)Feature_Servicing_MmStPoolCorruptionRaceCondition__private_IsEnabledNoReporting()
                    && v136 )
                  {
                    MiWriteValidPteNewProtection((unsigned __int64)v131, v94 | 0x42);
                  }
                  _InterlockedAnd64((volatile signed __int64 *)(PageChain + 24), 0x7FFFFFFFFFFFFFFFuLL);
                  _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                  MiUnlockProtoPoolPage(v135, v126);
                  LOBYTE(v39) = 17;
                }
                else if ( (v88 & 0x10) != 0 && (v88 & 0x40) == 0 )
                {
                  _InterlockedAnd64((volatile signed __int64 *)(PageChain + 24), 0x7FFFFFFFFFFFFFFFuLL);
                }
                if ( ((*(_QWORD *)(BugCheckParameter2 + 40) >> 60) & 7) == 3 )
                {
                  v105 = 12;
                  if ( (_BYTE)v39 == 17 )
                  {
                    v105 = 8;
                  }
                  MiClearPfnImageVerified(BugCheckParameter2, v105);
                }
                if ( LODWORD(v151[6]) == 2 )
                {
                  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v138 + 232));
                  if ( (_DWORD)KiIrqlFlags
                    && (v106 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
                    && v106 <= 0xFu )
                  {
                    v107 = v127;
                    if ( v127 <= 0xFu && v106 >= 2u )
                    {
                      v108 = KeGetCurrentPrcb();
                      v109 = v108->SchedulerAssist;
                      v110 = ~(unsigned __int16)(-1LL << (v127 + 1));
                      v46 = (v110 & v109[5]) == 0;
                      v109[5] &= v110;
                      if ( v46 )
                      {
                        KiRemoveSystemWorkPriorityKick((__int64)v108);
                      }
                    }
                  }
                  else
                  {
                    v107 = v127;
                  }
                  __writecr8(v107);
                }
                if ( (_BYTE)v39 == 17 )
                {
                  LOBYTE(v39) = MiLockPageInline(BugCheckParameter2);
                }
                MiSetPfnIdentity(BugCheckParameter2, 0);
                v111 = *(_BYTE *)(BugCheckParameter2 + 34);
                *(_QWORD *)(BugCheckParameter2 + 40) &= ~0x8000000000000000uLL;
                *(_BYTE *)(BugCheckParameter2 + 34) = v111 & 0xC7;
                v112 = *(_BYTE *)(BugCheckParameter2 + 35) & 0xDF;
                *(_WORD *)(BugCheckParameter2 + 32) = 0;
                *(_BYTE *)(BugCheckParameter2 + 35) = v112;
                *(_QWORD *)(BugCheckParameter2 + 24) &= 0xC000000000000000uLL;
                _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                if ( (_DWORD)KiIrqlFlags )
                {
                  v113 = KeGetCurrentIrql();
                  if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                    && v113 <= 0xFu
                    && (unsigned __int8)v39 <= 0xFu
                    && v113 >= 2u )
                  {
                    v114 = KeGetCurrentPrcb();
                    v115 = v114->SchedulerAssist;
                    v116 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v39 + 1));
                    v46 = (v116 & v115[5]) == 0;
                    v115[5] &= v116;
                    if ( v46 )
                    {
                      KiRemoveSystemWorkPriorityKick((__int64)v114);
                    }
                  }
                }
                __writecr8((unsigned __int8)v39);
                v10 = v144;
                v28 = 1;
                goto LABEL_54;
              }
              if ( (v88 & 0x400) != 0 )
              {
                if ( (v88 & 0x4000) != 0 )
                {
                  v99 = v139[1].ProcessListEntry.Flink;
                  if ( !v99
                    || (v100 = MI_READ_PTE_LOCK_FREE((((unsigned __int64)v99 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL),
                        ((v100 >> 12) & 0xFFFFFFFFFFLL) != BugCheckParameter3) )
                  {
                    v128 = 2;
                    v10 = BugCheckParameter2;
                    MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(BugCheckParameter2 + 16));
                    goto LABEL_338;
                  }
                }
                goto LABEL_295;
              }
              if ( (v88 & 0x40) == 0 )
              {
                if ( (v88 & 0x200) != 0 )
                {
                  if ( (unsigned int)Feature_Servicing_MmStPoolCorruptionRaceCondition__private_IsEnabledNoReporting()
                    && (v94 & 0x42) != 0 )
                  {
                    v94 &= 0xFFFFFFFFFFFFFFBDuLL;
                    v136 = 1;
                  }
                }
                else if ( (v88 & 0x10) != 0 )
                {
                  MiLockNestedPageAtDpcInline(PageChain);
                }
                MiWriteValidPteNewPage(v131, v94, 0);
                goto LABEL_294;
              }
              v101 = 0;
              v102 = v41 ^ (v41 ^ (BugCheckParameter3 << 12)) & 0xFFFFFFFFFF000LL;
              if ( MiPteInShadowRange((unsigned __int64)v131) )
              {
                if ( MiPteHasShadow() )
                {
                  v101 = 1;
                  if ( !HIBYTE(word_140C66DBC) )
                  {
LABEL_283:
                    if ( (v94 & 1) != 0 )
                    {
                      v102 = v94 | 0x8000000000000000uLL;
                    }
                  }
                }
                else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
                {
                  goto LABEL_283;
                }
              }
              v103 = v131;
              *v131 = v102;
              if ( v101 )
              {
                MiWritePteShadow((__int64)v103);
              }
LABEL_294:
              v88 = v151[1];
LABEL_295:
              if ( !v140 )
              {
                v104 = MiTbFlushType((__int64)v133);
                KeFlushSingleTb(v132, v104, v129);
                v88 = v151[1];
              }
              goto LABEL_297;
            }
          }
LABEL_247:
          if ( (v151[1] & 0x200) != 0 )
          {
            MiUnlockProtoPoolPage(v135, v126);
          }
          goto LABEL_202;
        }
      }
      v62 = v132;
      goto LABEL_139;
    }
LABEL_22:
    LOBYTE(v23) = v151[1];
    goto LABEL_23;
  }
  v20 = MiLockStealUserVm(v18, BugCheckParameter2, a2, v131, v151);
  if ( v20 == 1 )
  {
    v22 = v151[6];
    v128 = 0;
    v129 = 0;
    v139 = KeGetCurrentThread()->ApcState.Process;
    v133 = (_MMSUPPORT_FULL *)v151[3];
    goto LABEL_22;
  }
LABEL_18:
  ++dword_140C13688;
  dword_140C1368C = -1431655765 * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4);
  MiLockPageInline(BugCheckParameter2);
  if ( (*(_QWORD *)(BugCheckParameter2 + 24) & 0x4000000000000000LL) != 0 )
  {
    return 0;
  }
  return v20;
}
