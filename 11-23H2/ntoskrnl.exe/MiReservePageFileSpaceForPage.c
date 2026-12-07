/*
 * XREFs of MiReservePageFileSpaceForPage
 * Callers:
 *     MiOutSwapWorkingSetPte
 *     MiReservePageFileSpace
 * Callees:
 *     KeYieldProcessorEx
 *     MI_IS_RESET_PTE
 *     MI_READ_PTE_LOCK_FREE
 *     MiCapturePageFileInfoInline
 *     MiDiscardTransitionPteEx
 *     MiGetUsedPtesHandle
 *     MiIncreaseUsedPtesCount
 *     MiInsertPageInList
 *     MiInvalidPteConforms
 *     MiLockLeafPage
 *     MiLockTransitionLeafPageEx
 *     MiPageStandbyLookasideStatus
 *     MiReleasePageFileInfo
 *     MiSwizzleInvalidPte
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiReservePageFileSpaceForPage(__int64 a1, __int64 *a2, char a3, unsigned __int64 *a4)
{
  unsigned int v4; // r15d
  unsigned __int64 v5; // rbx
  int v7; // r12d
  unsigned __int64 v8; // rsi
  BOOL v9; // r13d
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r8
  char v14; // dl
  unsigned __int64 v15; // rdx
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rbx
  __int64 v23; // r9
  __int64 v24; // rax
  __int16 v25; // r9
  unsigned __int64 v26; // rcx
  unsigned __int64 UsedPtesHandle; // rax
  bool v28; // zf
  struct _LIST_ENTRY *Flink; // rax
  __int64 v30; // rax
  __int64 v31; // r8
  ULONG_PTR v32; // rdi
  int v33; // r13d
  __int64 v34; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v35; // [rsp+28h] [rbp-40h] BYREF
  int v38; // [rsp+80h] [rbp+18h]

  v4 = 0;
  v5 = (unsigned __int64)a2;
  v7 = a3 & 0x80;
  v8 = 0LL;
  LODWORD(v34) = 0;
  v9 = 0;
  v38 = 0;
  if ( (a3 & 0x80) == 0 )
  {
    v10 = MiLockLeafPage(a2, 0);
    v9 = v10 != 0;
    v38 = v9;
    goto LABEL_3;
  }
  while ( 1 )
  {
    v10 = 0LL;
LABEL_3:
    v11 = MI_READ_PTE_LOCK_FREE(v5);
    v35 = v11;
    v12 = v11;
    if ( (v11 & 1) != 0 )
    {
      if ( !v7 )
      {
        goto LABEL_15;
      }
      v10 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v35) >> 12) & 0xFFFFFFFFFFLL)
          - 0x220000000000LL;
      if ( (a3 & 1) == 0 )
      {
        HIDWORD(v34) = 0;
        v9 = 1;
        v38 = 1;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx((char *)&v34 + 4);
          }
          while ( *(__int64 *)(v10 + 24) < 0 );
        }
      }
      if ( *(__int64 *)(v10 + 40) >= 0 )
      {
LABEL_15:
        if ( (*(_BYTE *)v10 & 1) != 0
          && *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v10 + 40) >> 43) & 0x3FFLL)) == a1
          && (*(_BYTE *)(v10 + 35) & 8) == 0 )
        {
          v13 = v10 + 16;
          v12 = *(_QWORD *)(v10 + 16);
          if ( v10 + 16 >= 0xFFFFF6FB7DBED000uLL
            && v13 <= 0xFFFFF6FB7DBED7F8uLL
            && (MiFlags & 0x600000) != 0
            && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
            && (v12 & 1) != 0
            && ((v12 & 0x20) == 0 || (v12 & 0x42) == 0) )
          {
            Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
            if ( Flink )
            {
              v30 = *((_QWORD *)&Flink->Flink + ((v13 >> 3) & 0x1FF));
              v31 = v12 | 0x20;
              if ( (v30 & 0x20) == 0 )
              {
                v31 = *(_QWORD *)(v10 + 16);
              }
              v12 = v31;
              if ( (v30 & 0x42) != 0 )
              {
                v12 = v31 | 0x42;
              }
            }
          }
          v35 = v12;
          if ( (v12 & 1) == 0 && (!v12 || !qword_140C65C00 || (qword_140C65C00 & v12) != 0) )
          {
            if ( !MI_IS_RESET_PTE(v12) || (*(_BYTE *)(v10 + 34) & 0x10) != 0 )
            {
              goto LABEL_17;
            }
            if ( v7 )
            {
              v28 = (v14 & 0x42) == 0;
LABEL_70:
              if ( !v28 )
              {
                goto LABEL_17;
              }
            }
          }
        }
      }
      goto LABEL_21;
    }
    if ( (v11 & 0x400) != 0 )
    {
      goto LABEL_21;
    }
    if ( (v11 & 0x800) == 0 )
    {
      if ( v11 )
      {
        if ( MiInvalidPteConforms(v11) && ((v12 >> 5) & 0xF) != 0 )
        {
          goto LABEL_18;
        }
      }
      else if ( (a3 & 2) != 0 )
      {
        v12 = MiSwizzleInvalidPte(8LL * (a3 & 0x7C), 0xFFFFDE0000000000uLL);
        v35 = v12;
        LODWORD(v34) = 1;
        goto LABEL_18;
      }
      goto LABEL_21;
    }
    if ( !v7 )
    {
      goto LABEL_64;
    }
    v5 = (unsigned __int64)a2;
    v17 = MiLockTransitionLeafPageEx((ULONG_PTR)a2, 0LL, 0);
    v10 = v17;
    if ( v17 )
    {
      break;
    }
    v9 = 0;
    v38 = 0;
  }
  v9 = 1;
  v38 = 1;
  if ( *(__int64 *)(v17 + 40) < 0 )
  {
    goto LABEL_28;
  }
LABEL_64:
  if ( *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v10 + 40) >> 43) & 0x3FFLL)) == a1 )
  {
    v35 = MI_READ_PTE_LOCK_FREE(v10 + 16);
    v12 = v35;
    if ( MI_IS_RESET_PTE(v35) )
    {
      v28 = (*(_BYTE *)(v10 + 34) & 0x10) == 0;
      goto LABEL_70;
    }
LABEL_17:
    v15 = 0xFFFFDE0000000000uLL;
LABEL_18:
    if ( (v12 & 2) == 0 )
    {
      if ( v10 && (*(_BYTE *)(v10 + 34) & 0x28) != 0 )
      {
        goto LABEL_21;
      }
      if ( (v12 & 4) != 0 )
      {
        if ( !v10 )
        {
          goto LABEL_21;
        }
        if ( (a3 & 1) == 0 )
        {
          if ( !*(_WORD *)(v10 + 32) )
          {
            v32 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v10 - v15) >> 4);
            v33 = MiPageStandbyLookasideStatus(v32);
            if ( (MiUnlinkPageFromListEx(v10, 0) & 3) != 0 )
            {
              MiDiscardTransitionPteEx(v10, 0);
              v9 = v38;
              goto LABEL_21;
            }
            if ( !v33 && (unsigned int)MiPageStandbyLookasideStatus(v32) )
            {
              if ( (v12 & 0x400) != 0 )
              {
                v12 &= ~8uLL;
              }
              else
              {
                v12 &= ~0x8000000uLL;
              }
              v35 = v12;
            }
            v9 = v38;
            v4 = 1;
          }
          v8 = MiCapturePageFileInfoInline((unsigned __int64 *)(v10 + 16), 1, 0);
          *(_BYTE *)(v10 + 34) |= 0x10u;
LABEL_39:
          v18 = *a4;
          v19 = *(_QWORD *)(a1 + 8LL * ((unsigned __int8)HIBYTE(*(_WORD *)a4) >> 4) + 17056);
          v20 = qword_140C65C00;
          if ( qword_140C65C00 && (v18 & 0x10) == 0 )
          {
            v18 &= ~qword_140C65C00;
          }
          v21 = HIDWORD(v18);
          if ( (v12 & 0x400) != 0 )
          {
            v22 = v12 & 0xFFFFFFFFFFFFF7FFuLL;
          }
          else
          {
            v22 = v12 & 0xFFFFFFFFFFFFFFF1uLL;
          }
          if ( v19 )
          {
            v23 = *(unsigned __int16 *)(v19 + 204);
            if ( v22 )
            {
              if ( qword_140C65C00 )
              {
                if ( (v22 & 0x10) != 0 )
                {
                  LODWORD(v22) = v22 & 0xFFFFFFEF;
                }
                else
                {
                  v20 = ~qword_140C65C00;
                  LODWORD(v22) = ~(_DWORD)qword_140C65C00 & v22;
                }
              }
              v24 = MiSwizzleInvalidPte((unsigned int)v22 | (v21 << 32), v20, v19, v23, v34, v35);
            }
            else
            {
              v24 = MiSwizzleInvalidPte(v21 << 32, qword_140C65C00, v19, v23, v34, v35);
            }
            v22 = (unsigned __int16)(v24 ^ (v25 << 12)) & 0xF000 ^ (unsigned __int64)v24 | 2;
          }
          if ( v10 )
          {
            if ( !*(_WORD *)(v10 + 32) && (*(_BYTE *)(v10 + 34) & 0x10) != 0 && !v4 )
            {
              MiUnlinkPageFromListEx(v10, 0);
              v4 = 1;
            }
            *(_QWORD *)(v10 + 16) = v22;
            if ( v4 )
            {
              MiInsertPageInList(v10, 8);
            }
            v26 = (unsigned __int64)a2;
          }
          else
          {
            v26 = (unsigned __int64)a2;
            *a2 = v22;
          }
          if ( (_DWORD)v34 && v26 <= 0xFFFFF6BFFFFFFF78uLL && v26 >= 0xFFFFF68000000000uLL )
          {
            UsedPtesHandle = MiGetUsedPtesHandle((__int64)(v26 << 25) >> 16);
            MiIncreaseUsedPtesCount(UsedPtesHandle, 1u);
          }
        }
      }
      else if ( (a3 & 1) == 0 )
      {
        goto LABEL_39;
      }
      v4 = 1;
      goto LABEL_21;
    }
    if ( (a3 & 1) != 0 )
    {
      *a4 = v12;
    }
  }
LABEL_21:
  if ( !v9 )
  {
    goto LABEL_22;
  }
LABEL_28:
  _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_22:
  if ( v8 )
  {
    MiReleasePageFileInfo(a1, v8, 1);
  }
  return v4;
}
