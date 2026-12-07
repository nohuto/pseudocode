/*
 * XREFs of MiActOnPte
 * Callers:
 *     MiWalkVaRange
 * Callees:
 *     IS_PTE_NOT_DEMAND_ZERO
 *     KeYieldProcessorEx
 *     MI_IS_RESET_PTE
 *     MI_READ_PTE_LOCK_FREE
 *     MiCapturePageFileInfoInline
 *     MiCheckUserVirtualAddress
 *     MiDemoteCombinedPte
 *     MiDiscardTransitionPteEx
 *     MiGetVaAge
 *     MiInsertPageInList
 *     MiLocateCloneAddress
 *     MiLockLeafPage
 *     MiLockTransitionLeafPageEx
 *     MiReleasePageFileSpace
 *     MiRotatedToFrameBuffer
 *     MiSetVaAgeList
 *     MiSharedVaToPartition
 *     MiSwizzleInvalidPte
 *     MiUnlinkPageFromListEx
 *     MiUpdatePageFileHighInPte
 *     MiUpdatePageTableUseCount
 *     MiUpdatePfnPriority
 *     MiUpdateWsleAge
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiActOnPte(
        __int64 a1,
        int a2,
        unsigned __int64 a3,
        __int64 *a4,
        int a5,
        unsigned int a6,
        _QWORD *a7,
        __int64 *a8)
{
  int v8; // r14d
  unsigned __int64 v9; // r15
  __int64 *v10; // rsi
  unsigned __int64 v11; // rdi
  _KPROCESS *Process; // r13
  __int64 v14; // rax
  __int64 v15; // r8
  unsigned __int64 v16; // rbx
  int v17; // r14d
  unsigned __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rax
  char v22; // cl
  char v23; // dl
  __int64 v24; // rax
  unsigned __int64 v25; // rdi
  __int64 v26; // rcx
  char updated; // al
  __int64 v29; // r14
  __int64 v30; // r8
  ULONG_PTR v31; // rax
  char v32; // al
  __int64 *v33; // rdi
  __int64 v34; // rax
  unsigned int v35; // edi
  int v36; // r15d
  void *v37; // r14
  unsigned __int64 v38; // rax
  __int64 *v39; // rdi
  __int64 v40; // rax
  __int16 v41; // dx
  ULONG_PTR v42; // rcx
  int v43; // eax
  __int64 v44; // rax
  __int64 *v45; // rsi
  __int64 v46; // rax
  char v47; // al
  char v48; // al
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  int v53; // [rsp+20h] [rbp-20h] BYREF
  __int64 v54; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int64 *v55; // [rsp+30h] [rbp-10h]
  int v57; // [rsp+98h] [rbp+58h] BYREF

  v8 = 0;
  v57 = 0;
  v9 = (unsigned __int64)a4;
  v10 = a4;
  v11 = a3;
  *a8 = 0LL;
  if ( !a4 )
  {
    v9 = a3;
  }
  *a7 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v55 = &Process[1].ActiveProcessors.StaticBitmap[26];
  while ( 1 )
  {
    while ( 1 )
    {
      v14 = MI_READ_PTE_LOCK_FREE(v9);
      v54 = v14;
      v16 = v14;
      if ( (v14 & 1) == 0 )
      {
        break;
      }
      v17 = a5;
      if ( !v10 )
      {
        v18 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v54) >> 12) & 0xFFFFFFFFFFLL;
        if ( v18 > qword_140C65C60 || ((*(_QWORD *)(48 * v18 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
        {
          return 3221226548LL;
        }
        v19 = 48 * v18 - 0x220000000000LL;
        v20 = *(_QWORD *)(v19 + 8);
        if ( (*(_QWORD *)(v19 + 40) & 0x10000000000LL) == 0 && v20 >= 0 && v20 )
        {
          if ( v17 == 1 )
          {
            return 3221226548LL;
          }
          if ( !v17 )
          {
            return 274LL;
          }
        }
        else if ( MiLocateCloneAddress((__int64)Process, v20 | 0x8000000000000000uLL) )
        {
          return 3221226548LL;
        }
        v53 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v53);
          }
          while ( *(__int64 *)(v19 + 24) < 0 );
        }
        if ( (*(_DWORD *)(a1 + 48) & 0x70) == 0x40 )
        {
          LOBYTE(v43) = MiRotatedToFrameBuffer(v11);
          if ( v43 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            return 3221226548LL;
          }
        }
        LOBYTE(v21) = v54;
LABEL_14:
        if ( v17 == 2 )
        {
          updated = MiUpdatePfnPriority(v19, a6, v10 == 0LL);
          _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v29 = (__int64)v55;
          if ( updated != -1 && !v10 )
          {
            MiUpdateWsleAge((__int64)v55, (_QWORD *)v11, updated);
          }
          if ( !_bittest64((const signed __int64 *)(v19 + 40), 0x28u) )
          {
            v30 = *(_QWORD *)(v19 + 8);
            if ( v30 > 0 && !v10 )
            {
              MiDemoteCombinedPte(v29, v11, v30 | 0x8000000000000000uLL);
            }
          }
          return 0LL;
        }
        v22 = *(_BYTE *)(v19 + 34);
        if ( (v22 & 8) != 0 )
        {
          v35 = -1073740748;
          goto LABEL_46;
        }
        v23 = v22 & 0x10;
        if ( v17 != 1 )
        {
          if ( v23 )
          {
            *(_BYTE *)(v19 + 34) = v22 & 0xEF;
          }
          v24 = MiCapturePageFileInfoInline((unsigned __int64 *)(v19 + 16), 1, 1);
          *a8 = v24;
          if ( v24 )
          {
            *a7 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v19 + 40) >> 43) & 0x3FFLL));
          }
          *(_QWORD *)(v19 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v19 + 16), 1LL) & 0xFFFFFFFFFFFFFFFDuLL;
          _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( v10 || (v54 & 0x42) == 0 )
          {
            return 0LL;
          }
          MiWriteValidPteNewProtection(v11, v54 & 0xFFFFFFFFFFFFFF9DuLL);
          v25 = (__int64)(v11 << 25) >> 16;
          if ( (unsigned __int8)MiGetVaAge(v26, v25) < 7u )
          {
            MiSetVaAgeList((__int64)v55, v25, 1u, 1u);
          }
          return 3221225505LL;
        }
        v8 = 0;
        if ( !v23 && (v10 || (v21 & 0x42) == 0) || (v8 = -1073740748, !v23) )
        {
          if ( (*(_DWORD *)(v19 + 16) & 4) == 0 )
          {
            *(_BYTE *)(v19 + 34) = v22 | 0x10;
          }
        }
        if ( MI_IS_RESET_PTE(*(_QWORD *)(v19 + 16)) )
        {
          v44 = MI_READ_PTE_LOCK_FREE(v19 + 16);
          *(_QWORD *)(v19 + 16) = MiUpdatePageFileHighInPte(v44, 0LL);
          goto LABEL_45;
        }
LABEL_106:
        v8 = -1073740748;
        goto LABEL_45;
      }
      v19 = MiLockLeafPage(v10, 0);
      if ( v19 )
      {
        v21 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v10);
        v54 = v21;
        if ( (v21 & 1) != 0 )
        {
          goto LABEL_14;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      v8 = 0;
    }
    if ( (v14 & 0x400) != 0 )
    {
      return 0LL;
    }
    if ( (v14 & 0x800) == 0 )
    {
      break;
    }
    if ( v10 )
    {
      v31 = MiLockLeafPage(v10, 0);
    }
    else
    {
      v31 = MiLockTransitionLeafPageEx(v11, 0LL, 0);
    }
    v19 = v31;
    if ( v31 )
    {
      if ( !v10 || (v54 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v10), (v54 & 1) == 0) )
      {
        if ( a5 == 2 )
        {
          MiUpdatePfnPriority(v19, a6, 1LL);
          goto LABEL_45;
        }
        v32 = *(_BYTE *)(v19 + 34);
        if ( (v32 & 7) == 2 )
        {
          if ( a5 != 1 )
          {
            if ( (v32 & 0x28) == 0 )
            {
              v33 = (__int64 *)(v19 + 16);
              v34 = MiCapturePageFileInfoInline((unsigned __int64 *)(v19 + 16), 1, 1);
              *a8 = v34;
              if ( v34 )
              {
                *a7 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v19 + 40) >> 43) & 0x3FFLL));
              }
              v54 = MiUpdatePageFileHighInPte(*v33, 1LL) & 0xFFFFFFFFFFFFFFFDuLL;
              *v33 = v54;
            }
            goto LABEL_45;
          }
          v45 = (__int64 *)(v19 + 16);
          if ( MI_IS_RESET_PTE(*(_QWORD *)(v19 + 16)) )
          {
            v46 = MI_READ_PTE_LOCK_FREE(v19 + 16);
            *v45 = MiUpdatePageFileHighInPte(v46, 0LL);
          }
          else
          {
            v8 = -1073740748;
          }
          if ( (*(_DWORD *)v45 & 4) == 0 )
          {
            v47 = *(_BYTE *)(v19 + 34) | 0x10;
            *(_BYTE *)(v19 + 34) = v47;
            if ( *(_WORD *)(v19 + 32) )
            {
              *(_BYTE *)(v19 + 34) = v47 & 0xF8 | 3;
              goto LABEL_45;
            }
            v48 = MiUnlinkPageFromListEx(v19, 0);
            v42 = v19;
            if ( (v48 & 3) != 0 )
            {
              MiDiscardTransitionPteEx(v19, 0);
              goto LABEL_106;
            }
            v41 = 8;
LABEL_69:
            MiInsertPageInList(v42, v41);
          }
        }
        else if ( (v32 & 7) == 3 )
        {
          if ( a5 == 1 )
          {
            v8 = -1073740748;
            goto LABEL_45;
          }
          if ( (v32 & 8) != 0 || a5 || (v32 & 0x20) != 0 )
          {
            goto LABEL_45;
          }
          if ( *(_WORD *)(v19 + 32) )
          {
            *(_BYTE *)(v19 + 34) = v32 & 0xF8 | 2;
          }
          else
          {
            MiUnlinkPageFromListEx(v19, 0);
          }
          v39 = (__int64 *)(v19 + 16);
          *(_BYTE *)(v19 + 34) &= ~0x10u;
          v40 = MiCapturePageFileInfoInline((unsigned __int64 *)(v19 + 16), 1, 1);
          *a8 = v40;
          if ( v40 )
          {
            *a7 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v19 + 40) >> 43) & 0x3FFLL));
          }
          v54 = MiUpdatePageFileHighInPte(*v39, 1LL) & 0xFFFFFFFFFFFFFFFDuLL;
          *v39 = v54;
          if ( *(_WORD *)(v19 + 32) )
          {
            goto LABEL_45;
          }
          v41 = 4;
          v42 = v19;
          goto LABEL_69;
        }
LABEL_45:
        v35 = v8;
LABEL_46:
        _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        return v35;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
  v36 = a5;
  if ( a5 == 2 )
  {
    return 0LL;
  }
  if ( v14 )
  {
    v37 = *(void **)(qword_140C67488 + 8LL * Process[1].IdealProcessor[25]);
    if ( v10 )
    {
      if ( a2 )
      {
        v37 = MiSharedVaToPartition(
                (__int64)&Process[1].ActiveProcessors.StaticBitmap[26],
                (__int64)(v11 << 25) >> 16,
                (unsigned __int64)v10);
      }
      else if ( (*(_DWORD *)(a1 + 48) & 0x200000) != 0 || (v50 = *(_QWORD *)(a1 + 72)) == 0 )
      {
        v37 = *(void **)(qword_140C67488 + 8LL * Process[1].IdealProcessor[25]);
      }
      else
      {
        v37 = *(void **)(qword_140C67488 + 8LL * (*(_WORD *)(*(_QWORD *)v50 + 60LL) & 0x3FF));
      }
    }
    if ( (unsigned int)IS_PTE_NOT_DEMAND_ZERO(v16) )
    {
      if ( v36 != 1 )
      {
        v52 = MiCapturePageFileInfoInline((unsigned __int64 *)&v54, 1, 0);
        *a8 = v52;
        if ( v52 )
        {
          *a7 = v37;
          if ( !v10 )
          {
            _InterlockedExchangeAdd64(
              (volatile signed __int64 *)&Process[1].Affinity.StaticBitmap[13],
              0xFFFFFFFFFFFFFFFFuLL);
            v10 = (__int64 *)v11;
          }
          *v10 = v54;
        }
        return 0LL;
      }
    }
    else
    {
      if ( v36 != 1 )
      {
        if ( (v16 & 2) != 0 )
        {
          MiReleasePageFileSpace((__int64)v37, v16, 1);
          v16 &= ~2uLL;
        }
        v38 = MiUpdatePageFileHighInPte(v16, 1LL);
        v54 = v38;
LABEL_55:
        if ( v10 )
        {
          v11 = (unsigned __int64)v10;
        }
LABEL_57:
        *(_QWORD *)v11 = v38;
        return 0LL;
      }
      if ( MI_IS_RESET_PTE(v16) )
      {
        v51 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v54);
        v38 = MiUpdatePageFileHighInPte(v51, 0LL);
        v54 = v38;
        goto LABEL_55;
      }
    }
  }
  else if ( !v10 && !a5 && !MiCheckUserVirtualAddress((__int64)(v11 << 25) >> 16, a1, v15, &v57) && v57 != 24 )
  {
    MiUpdatePageTableUseCount((__int64)(v11 << 25) >> 16, 1u);
    v49 = MiSwizzleInvalidPte(0x100000000LL);
    v38 = (32LL * (v57 & 0x1F)) | v49 & 0xFFFFFFFFFFFFFC1FuLL;
    v54 = v38;
    goto LABEL_57;
  }
  return 3221226548LL;
}
