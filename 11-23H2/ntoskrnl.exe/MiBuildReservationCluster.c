/*
 * XREFs of MiBuildReservationCluster
 * Callers:
 *     MiGatherPagefilePages
 * Callees:
 *     ExFreePoolWithTag
 *     KiRemoveSystemWorkPriorityKick
 *     memmove
 *     MiAddLockedPageCharge
 *     MiAddToReservationCluster
 *     MiDerefPageFileSpaceBitmaps
 *     MiGetPageFileSectionForReservation
 *     MiGetPageForWriteCluster
 *     MiInsertPageInList
 *     MiLockNestedPageAtDpcInline
 *     MiLockPageInline
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReferencePageForModifiedWrite
 *     MiRefPageFileSpaceBitmaps
 *     MiReleasePageFileInfo
 *     MiReleasePageFileSectionInfo
 *     MiReleasePtes
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReservePtes
 *     MiUnlinkPageFromListEx
 *     MiUpdatePageFileHighInPte
 *     MiWritePteShadow
 */

__int64 __fastcall MiBuildReservationCluster(_QWORD *a1, __int64 a2, unsigned int *a3, _DWORD *a4)
{
  __int64 v4; // rsi
  __int16 v5; // bx
  __int64 v6; // r13
  __int64 v7; // rdi
  __int64 v8; // r14
  unsigned __int64 v9; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  bool v14; // zf
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rbx
  unsigned __int8 v18; // al
  struct _KPRCB *v19; // r10
  _DWORD *v20; // r9
  int v21; // eax
  unsigned int v22; // esi
  unsigned __int8 v23; // al
  struct _KPRCB *v24; // r9
  int v25; // eax
  _DWORD *v26; // r8
  __int64 v27; // rdi
  unsigned __int64 v28; // r13
  unsigned __int8 v29; // al
  struct _KPRCB *v30; // r10
  _DWORD *v31; // r9
  int v32; // eax
  __int64 v33; // rax
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // r15
  unsigned __int64 ValidPte; // rbx
  int v37; // r14d
  __int64 v38; // r13
  __int64 v39; // r14
  __int64 v40; // r8
  __int64 v41; // rcx
  unsigned __int64 v42; // rdi
  __int64 v43; // r15
  __int64 updated; // rbx
  unsigned __int64 v45; // r12
  __int64 v46; // r12
  int v47; // r13d
  __int64 v48; // r10
  ULONG_PTR v49; // r10
  unsigned __int64 v50; // rax
  int v51; // r13d
  unsigned int v52; // ecx
  __int64 v53; // r14
  unsigned __int64 v54; // rbx
  __int64 v55; // r14
  __int64 v56; // rbx
  unsigned __int64 *v57; // r15
  ULONG_PTR v58; // r10
  unsigned __int64 v59; // rax
  unsigned __int64 *v60; // rdx
  _QWORD *v61; // r15
  unsigned __int64 v62; // rbx
  __int64 v63; // r14
  unsigned __int64 v64; // rdi
  unsigned __int8 v65; // al
  struct _KPRCB *v66; // r9
  int v67; // eax
  _DWORD *v68; // r8
  unsigned __int8 v69; // al
  struct _KPRCB *v70; // r9
  int v71; // eax
  _DWORD *v72; // r8
  __int64 v73; // rcx
  unsigned int v74; // r8d
  __int64 v75; // rdi
  _DWORD *v76; // rax
  unsigned int v78; // [rsp+38h] [rbp-79h] BYREF
  int v79; // [rsp+3Ch] [rbp-75h] BYREF
  int v80; // [rsp+40h] [rbp-71h]
  void *Src; // [rsp+48h] [rbp-69h]
  __int64 v82; // [rsp+50h] [rbp-61h] BYREF
  __int64 v83; // [rsp+58h] [rbp-59h]
  unsigned int v84; // [rsp+60h] [rbp-51h]
  __int64 v85; // [rsp+68h] [rbp-49h]
  __int128 v86; // [rsp+70h] [rbp-41h] BYREF
  __int128 v87; // [rsp+80h] [rbp-31h]
  __int64 v88; // [rsp+90h] [rbp-21h]
  unsigned __int64 v89; // [rsp+98h] [rbp-19h]
  __int128 v90; // [rsp+A0h] [rbp-11h] BYREF
  __int128 v91; // [rsp+B0h] [rbp-1h]
  __int64 v92; // [rsp+C0h] [rbp+Fh]
  _QWORD *v93; // [rsp+118h] [rbp+67h]

  v93 = a1;
  v4 = *(_QWORD *)(a2 + 248);
  v5 = *(_WORD *)(a2 + 204);
  v79 = 0;
  Src = a1;
  v78 = 0;
  v80 = 0;
  v88 = 0LL;
  v92 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  MiRefPageFileSpaceBitmaps((int *)a2, (__int64)&v86);
  LODWORD(v82) = 0;
  v6 = 88LL * (v5 & 0xF);
  v7 = *(_QWORD *)(v4 + v6 + 3920);
  if ( v7 == 0x3FFFFFFFFFLL )
  {
    goto LABEL_116;
  }
  while ( 1 )
  {
    v8 = 48 * v7 - 0x220000000000LL;
    v9 = (unsigned __int8)MiLockPageInline(v8);
    if ( v7 == *(_QWORD *)(v4 + v6 + 3920) )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v9 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v13 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
        v14 = (v13 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v13;
        if ( v14 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v9);
LABEL_24:
    v7 = *(_QWORD *)(v4 + v6 + 3920);
    if ( v7 == 0x3FFFFFFFFFLL )
    {
      goto LABEL_116;
    }
  }
  v15 = *(_QWORD *)(v8 + 16);
  if ( qword_140C65C00 && (v15 & 0x10) == 0 )
  {
    v15 &= ~qword_140C65C00;
  }
  v16 = HIDWORD(v15);
  if ( (unsigned int)v16 < DWORD2(v86) )
  {
    if ( _bittest64((const signed __int64 *)v87, v16) )
    {
      MiUnlinkPageFromListEx(v8, 0);
      v17 = *(_QWORD *)(v8 + 16);
      *(_QWORD *)(v8 + 16) = v17 & 0xFFFFFFFFFFFFFFFDuLL;
      MiInsertPageInList(v8, 8);
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v18 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu && (unsigned __int8)v9 <= 0xFu && v18 >= 2u )
        {
          v19 = KeGetCurrentPrcb();
          v20 = v19->SchedulerAssist;
          v21 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
          v14 = (v21 & v20[5]) == 0;
          v20[5] &= v21;
          if ( v14 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v19);
          }
        }
      }
      __writecr8(v9);
      MiReleasePageFileInfo(v4, v17, 0);
      goto LABEL_24;
    }
    MiReferencePageForModifiedWrite(v8, 1);
    v22 = 1;
    *v93 = v7;
    if ( *a3 == 1 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v23 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu && (unsigned __int8)v9 <= 0xFu && v23 >= 2u )
        {
          v24 = KeGetCurrentPrcb();
          v25 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
          v26 = v24->SchedulerAssist;
          v14 = (v25 & v26[5]) == 0;
          v26[5] &= v25;
          if ( v14 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v24);
          }
        }
      }
      __writecr8(v9);
      goto LABEL_117;
    }
    v27 = *(_QWORD *)(v8 + 16);
    v28 = *(_QWORD *)(v8 + 8) | 0x8000000000000000uLL;
    v83 = *(_QWORD *)(v8 + 40) & 0xFFFFFFFFFFLL;
    v85 = 48 * v83 - 0x220000000000LL;
    MiLockNestedPageAtDpcInline(v85);
    MiAddLockedPageCharge(v85, 1);
    _InterlockedAnd64((volatile signed __int64 *)(v85 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v29 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && (unsigned __int8)v9 <= 0xFu && v29 >= 2u )
      {
        v30 = KeGetCurrentPrcb();
        v31 = v30->SchedulerAssist;
        v32 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
        v14 = (v32 & v31[5]) == 0;
        v31[5] &= v32;
        if ( v14 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v30);
        }
      }
    }
    __writecr8(v9);
    if ( *(__int64 *)(v8 + 40) < 0
      && (!(unsigned int)MiGetPageFileSectionForReservation(v28, (__int64)&v90, 0)
       || (v33 = *(_QWORD *)(v8 + 24) >> 62, v80 = 1, (v33 & 1) != 0))
      || (v34 = MiReservePtes((__int64)&qword_140C69A00, 1u), v89 = v34, (v35 = v34) == 0) )
    {
      v61 = Src;
LABEL_99:
      v63 = v85;
      v64 = (unsigned __int8)MiLockPageInline(v85);
      MiRemoveLockedPageChargeAndDecRef(v63);
      _InterlockedAnd64((volatile signed __int64 *)(v63 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v65 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v65 <= 0xFu && (unsigned __int8)v64 <= 0xFu && v65 >= 2u )
        {
          v66 = KeGetCurrentPrcb();
          v67 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v64 + 1));
          v68 = v66->SchedulerAssist;
          v14 = (v67 & v68[5]) == 0;
          v68[5] &= v67;
          if ( v14 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v66);
          }
        }
      }
      __writecr8(v64);
      if ( v80 )
      {
        MiReleasePageFileSectionInfo((__int64)&v90);
      }
      goto LABEL_118;
    }
    ValidPte = MiMakeValidPte(v34, v83, 536870913);
    v37 = 0;
    if ( MiPteInShadowRange(v35) )
    {
      if ( MiPteHasShadow() )
      {
        v37 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
LABEL_51:
          if ( (ValidPte & 1) != 0 )
          {
            ValidPte |= 0x8000000000000000uLL;
          }
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        goto LABEL_51;
      }
    }
    *(_QWORD *)v35 = ValidPte;
    if ( v37 )
    {
      MiWritePteShadow(v35, ValidPte);
    }
    v38 = (v28 >> 3) & 0x1FF;
    v39 = 8 * v38;
    v40 = 8 * v38 + ((__int64)(v35 << 25) >> 16);
    v83 = v40;
    if ( v80 )
    {
      v41 = 8 * ((*((_QWORD *)&v91 + 1) >> 3) & 0x1FFLL);
    }
    else
    {
      v41 = 4088LL;
    }
    v42 = v27 & 0xFFFFFFFFFC00FC1FuLL;
    v43 = (v41 - 8 * v38) >> 3;
    updated = v42;
    v45 = v42;
    v84 = *a3;
    if ( (unsigned int)v43 >= v84 - 1 )
    {
      LODWORD(v43) = v84 - 1;
    }
    if ( qword_140C65C00 && (v42 & 0x10) == 0 )
    {
      v45 = v42 & ~qword_140C65C00;
    }
    v46 = HIDWORD(v45);
    if ( v46 + (unsigned __int64)(unsigned int)v43 >= DWORD2(v86) )
    {
      LODWORD(v43) = DWORD2(v86) - v46 - 1;
    }
    v47 = v82;
    v48 = v40;
    if ( (_DWORD)v43 )
    {
      do
      {
        ++v46;
        v82 = v48 + 8;
        updated = MiUpdatePageFileHighInPte(updated, v46);
        v50 = MiGetPageForWriteCluster((__int64)&v86 + 8, v49, updated, (int *)&v78, &v79);
        if ( v50 == -1LL )
        {
          break;
        }
        LODWORD(v43) = v43 - 1;
        ++v22;
        *++v93 = v50;
        if ( v50 == qword_140C697B8 )
        {
          ++v47;
        }
        if ( v79 == 3 && v22 >= 0x10 )
        {
          break;
        }
        v48 = v82;
      }
      while ( (_DWORD)v43 );
      LOWORD(v40) = v83;
    }
    v22 -= v78;
    v51 = v47 - v78;
    v52 = v84 - v22;
    LODWORD(v82) = v51;
    if ( v80 )
    {
      v53 = v39 - 8 * (((unsigned __int64)v91 >> 3) & 0x1FF);
    }
    else
    {
      v53 = v40 & 0xFFF;
    }
    v54 = v42;
    v55 = v53 >> 3;
    if ( (unsigned int)v55 >= v52 )
    {
      v55 = v52;
    }
    if ( qword_140C65C00 && (v42 & 0x10) == 0 )
    {
      v54 = v42 & ~qword_140C65C00;
    }
    v56 = HIDWORD(v54);
    if ( (unsigned int)v55 > (unsigned __int64)(v56 - 1) )
    {
      v55 = (unsigned int)(v56 - 1);
    }
    if ( (_DWORD)v55 )
    {
      v57 = (unsigned __int64 *)((char *)Src + 8 * v55);
      memmove(v57, Src, 8LL * v22);
      v78 = 0;
      do
      {
        --v56;
        v83 -= 8LL;
        v42 = MiUpdatePageFileHighInPte(v42, v56);
        v59 = MiGetPageForWriteCluster((__int64)&v86 + 8, v58, v42, (int *)&v78, &v79);
        if ( v59 == -1LL )
        {
          break;
        }
        --v57;
        LODWORD(v55) = v55 - 1;
        ++v22;
        *v57 = v59;
        if ( v59 == qword_140C697B8 )
        {
          ++v51;
        }
      }
      while ( (v79 != 3 || v22 < 0x10) && (_DWORD)v55 );
      v22 -= v78;
      LODWORD(v82) = v51 - v78;
      v60 = &v57[v78];
      v61 = Src;
      if ( Src != v60 )
      {
        memmove(Src, v60, 8LL * v22);
      }
    }
    else
    {
      v61 = Src;
    }
    v62 = *(_QWORD *)(48LL * *v61 - 0x220000000000LL + 16);
    if ( qword_140C65C00 && (v62 & 0x10) == 0 )
    {
      v62 &= ~qword_140C65C00;
    }
    v16 = HIDWORD(v62);
    MiReleasePtes((__int64)&qword_140C69A00, v89, 1u);
    goto LABEL_99;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags )
  {
    v69 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v69 <= 0xFu && (unsigned __int8)v9 <= 0xFu && v69 >= 2u )
    {
      v70 = KeGetCurrentPrcb();
      v71 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
      v72 = v70->SchedulerAssist;
      v14 = (v71 & v72[5]) == 0;
      v72[5] &= v71;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v70);
      }
    }
  }
  __writecr8(v9);
LABEL_116:
  v22 = 0;
  LODWORD(v16) = 0;
LABEL_117:
  v61 = Src;
LABEL_118:
  v73 = *a3;
  if ( v22 < (unsigned int)v73 && v22 && v22 + (unsigned __int64)(unsigned int)v16 < DWORD2(v86) )
  {
    if ( (unsigned __int64)(unsigned int)v16 + v73 <= DWORD2(v86) )
    {
      v74 = *a3;
    }
    else
    {
      v74 = DWORD2(v86) - v16;
    }
    v75 = a2;
    v22 += MiAddToReservationCluster(a2, (__int64)&v86 + 8, v74 - v22, (unsigned int)v16 + v22, &v61[v22], &v82);
  }
  else
  {
    v75 = a2;
  }
  v76 = MiDerefPageFileSpaceBitmaps(v75, (_DWORD **)&v86, 0);
  if ( v76 )
  {
    ExFreePoolWithTag(v76, 0);
  }
  *a3 = v22;
  *a4 = v22 - v82;
  return (unsigned int)v16;
}
