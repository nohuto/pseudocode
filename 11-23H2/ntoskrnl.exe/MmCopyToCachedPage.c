/*
 * XREFs of MmCopyToCachedPage
 * Callers:
 *     CcMapAndCopyInToCache
 * Callees:
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     memmove
 *     MiAddLockedPageCharge
 *     MiDirtySystemCachePte
 *     MiFreeTransitionPageHeatList
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiLockLeafPage
 *     MiLockPageInline
 *     MiLockProtoPoolPageForce
 *     MiMakePageAvoidRead
 *     MiMakeSystemCachePteValid
 *     MiMakeTransitionHeatBatch
 *     MiMapCacheExceptionFilter
 *     MiMapFrame
 *     MiMapSystemCachePage
 *     MiProcessTransitionHeatBatch
 *     MiReleasePtes
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReplenishTransitionPageHeatList
 *     MiReservePtes
 *     MiUnlinkStandbyPfn
 *     MiUnlockProtoPoolPage
 *     MmAccessFault
 *     RtlCopyMemoryNonTemporal
 */

__int64 __fastcall MmCopyToCachedPage(ULONG_PTR BugCheckParameter1, void *a2, unsigned int a3, ULONG_PTR a4, char a5)
{
  unsigned int v6; // r11d
  void *v7; // r10
  __int64 v9; // rsi
  __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  __int64 *v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // r9
  ULONG_PTR v15; // rdi
  char v16; // r14
  int v17; // edx
  _QWORD *v18; // rcx
  __int64 v19; // rbx
  ULONG_PTR v20; // rbx
  unsigned __int8 v21; // dl
  unsigned __int64 v22; // rax
  int PageAvoidRead; // eax
  ULONG_PTR v25; // r9
  __int64 v26; // rax
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  int v29; // r13d
  int v30; // ebx
  ULONG_PTR v31; // rax
  void *v32; // rcx
  __int64 *v33; // rdx
  int v34; // eax
  bool v35; // zf
  int v36; // eax
  int v37; // eax
  int v38; // eax
  unsigned __int64 v39; // rbx
  __int64 v40; // rbx
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v42; // bl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v45; // eax
  int v46; // [rsp+40h] [rbp-88h] BYREF
  int v47; // [rsp+44h] [rbp-84h]
  __int64 v48; // [rsp+48h] [rbp-80h]
  __int64 v49; // [rsp+50h] [rbp-78h]
  unsigned __int64 v50; // [rsp+58h] [rbp-70h] BYREF
  ULONG_PTR v51; // [rsp+60h] [rbp-68h]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-60h]
  _QWORD *v53; // [rsp+70h] [rbp-58h]
  __int64 v54; // [rsp+78h] [rbp-50h]
  __int64 v55; // [rsp+80h] [rbp-48h]
  unsigned __int8 v56; // [rsp+D0h] [rbp+8h] BYREF
  void *Src; // [rsp+D8h] [rbp+10h]
  unsigned int v58; // [rsp+E0h] [rbp+18h]
  int v59; // [rsp+E8h] [rbp+20h]

  v58 = a3;
  Src = a2;
  v6 = a3;
  v7 = a2;
  v9 = 0LL;
  v46 = 0;
  v49 = 0LL;
  ListEntry = 0LL;
  v10 = *(_QWORD *)(48
                  * ((*(_QWORD *)(((BugCheckParameter1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL) >> 12) & 0xFFFFFFFFFFLL)
                  - 0x220000000000LL
                  + 16);
  if ( v10 )
  {
    v10 += 40 * ((BugCheckParameter1 >> 18) & 7);
  }
  v11 = *(_QWORD *)(v10 + 24);
  v12 = (__int64 *)(v11 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (v11 & 1) == 0 )
  {
    v12 = (__int64 *)v11;
  }
  v54 = *v12;
  v13 = *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(v54 + 60) & 0x3FF)) + 17344LL;
  v55 = v13;
  v14 = a3;
  v48 = a3;
  if ( a3 + a4 > 0x1000 || a3 + a4 < a4 )
  {
    KeBugCheckEx(0x1Au, 0x776uLL, BugCheckParameter1, a4, a3);
  }
  v15 = ((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v16 = a5;
  v17 = a5 & 4;
  v59 = v17;
  if ( (a5 & 4) != 0 && ((a3 & 0x3F) != 0 || (a4 & 0x3F) != 0) )
  {
    return 3221226612LL;
  }
  if ( (a5 & 8) != 0 )
  {
    v18 = (_QWORD *)MiReservePtes((__int64)&qword_140C69A00, 1u);
    v53 = v18;
    if ( !v18 )
    {
      return 3221225626LL;
    }
    v17 = v59;
    v7 = Src;
    v6 = v58;
    v14 = v48;
  }
  else
  {
    v18 = 0LL;
    v53 = 0LL;
  }
  if ( (*(_QWORD *)v15 & 1) != 0 )
  {
    v33 = (__int64 *)(((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    if ( !v18 )
    {
      MiDirtySystemCachePte(v13, v33, *(_QWORD *)v15);
      v31 = 0LL;
      goto LABEL_52;
    }
    v31 = MiMapSystemCachePage((unsigned __int64)v18, (unsigned __int64 *)v33, v16);
    v49 = v31;
    v17 = v59;
    v7 = Src;
    v14 = v48;
    if ( v31 )
    {
      goto LABEL_54;
    }
    v18 = v53;
    v6 = v58;
  }
  v19 = *(_QWORD *)v15;
  if ( (*(_QWORD *)v15 & 1) != 0 )
  {
    if ( !v18 )
    {
      v31 = v49;
      goto LABEL_54;
    }
    v31 = MiMapSystemCachePage(
            (unsigned __int64)v18,
            (unsigned __int64 *)(((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL),
            v16);
    v49 = v31;
    v7 = Src;
    if ( v31 )
    {
      goto LABEL_53;
    }
    v6 = v58;
  }
  if ( qword_140C65C00 )
  {
    if ( (v19 & 0x10) != 0 )
    {
      v19 &= ~0x10uLL;
    }
    else
    {
      v19 &= ~qword_140C65C00;
    }
  }
  v20 = v19 >> 16;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v21 = 17;
        v56 = 17;
        v22 = *(_QWORD *)v20;
        v50 = v22;
        if ( (v22 & 1) == 0 && (v22 & 0x400) != 0 )
        {
          break;
        }
        v9 = MiLockProtoPoolPageForce(v20, &v56);
        v25 = MiLockLeafPage((__int64 *)v20, 2);
        v51 = v25;
        v26 = *(_QWORD *)v20;
        v50 = *(_QWORD *)v20;
        if ( !v25 )
        {
          v21 = v56;
          v7 = Src;
          v6 = v58;
          break;
        }
        v47 = 0;
        v46 = 0;
        if ( (v26 & 1) != 0 )
        {
          *(_QWORD *)(v25 + 24) ^= (((*(_QWORD *)(v25 + 24) & 0x3FFFFFFFFFFFFFFFLL) + 1) ^ *(_QWORD *)(v25 + 24)) & 0x3FFFFFFFFFFFFFFFLL;
          v29 = 0;
LABEL_32:
          if ( v53 && !v29 )
          {
            v35 = (unsigned int)MiAddLockedPageCharge(v25, 0) == 0;
            v36 = v47;
            if ( v35 )
            {
              v36 = -1073741670;
            }
            v46 = v36;
            v25 = v51;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          MiUnlockProtoPoolPage(v9, v56);
          if ( ListEntry )
          {
            MiProcessTransitionHeatBatch((__int64)ListEntry);
            MiFreeTransitionPageHeatList(ListEntry);
            ListEntry = 0LL;
          }
          LODWORD(v9) = v46;
          if ( v46 < 0 )
          {
            goto LABEL_48;
          }
          v7 = Src;
          v6 = v58;
          v9 = 0LL;
          if ( v29 != 1 )
          {
            if ( v29 != 2 )
            {
              if ( v53 )
              {
                v49 = MiMapFrame((unsigned __int64)v53, (v50 >> 12) & 0xFFFFFFFFFFLL);
              }
              v30 = 1;
              goto LABEL_41;
            }
            LODWORD(v9) = MmAccessFault(0LL, BugCheckParameter1, 0, 0LL);
            v46 = v9;
            if ( (int)v9 < 0 )
            {
              goto LABEL_48;
            }
            v7 = Src;
            v6 = v58;
            v9 = 0LL;
          }
        }
        else
        {
          if ( (*(_DWORD *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v25 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) == 0 )
          {
            goto LABEL_27;
          }
          v25 = MiHandleSpecialPurposeMemoryCachedFault(0LL, (__int64)(v15 << 25) >> 16, (__int64 *)v20, v25);
          v51 = v25;
          if ( v25 )
          {
            v50 = *(_QWORD *)v20;
LABEL_27:
            v27 = *(_QWORD *)(v25 + 16);
            if ( (v27 & 0x400) != 0 )
            {
              v28 = v27 >> 11;
            }
            else
            {
              v28 = v27 >> 3;
            }
            if ( (v28 & 1) == 0
              || (ListEntry = (PSLIST_ENTRY)MiMakeTransitionHeatBatch((_QWORD *)v25, 0LL, 0LL),
                  ListEntry != (PSLIST_ENTRY)-1LL) )
            {
              v29 = MiUnlinkStandbyPfn((unsigned __int64 *)v20, v16);
              v25 = v51;
              if ( v29 )
              {
                v34 = v47;
                if ( v29 == 3 )
                {
                  v34 = -1073740023;
                }
                v47 = v34;
                v46 = v34;
              }
              else
              {
                v50 = *(_QWORD *)v20;
              }
              goto LABEL_32;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v51 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            MiUnlockProtoPoolPage(v9, v56);
            MiReplenishTransitionPageHeatList();
            v9 = 0LL;
            ListEntry = 0LL;
            v7 = Src;
            v6 = v58;
          }
          else
          {
            MiUnlockProtoPoolPage(v9, v56);
            v7 = Src;
            v6 = v58;
            v9 = 0LL;
          }
        }
      }
      if ( v9 )
      {
        MiUnlockProtoPoolPage(v9, v21);
        v7 = Src;
        v6 = v58;
      }
      if ( (*(_BYTE *)(v54 + 62) & 0xC) == 0 )
      {
        break;
      }
      LODWORD(v9) = MmAccessFault(0LL, BugCheckParameter1, 0, 0LL);
      v46 = v9;
      if ( (int)v9 < 0 )
      {
        goto LABEL_48;
      }
      v7 = Src;
      v6 = v58;
      v9 = 0LL;
    }
    PageAvoidRead = MiMakePageAvoidRead(v20, v7, v6, a4, v16, &v50, &v46);
    if ( !PageAvoidRead )
    {
      return (unsigned int)v46;
    }
    v37 = PageAvoidRead - 1;
    if ( v37 )
    {
      break;
    }
    v7 = Src;
    v6 = v58;
    v9 = 0LL;
  }
  v38 = v37 - 2;
  if ( !v38 )
  {
    LODWORD(v9) = 0;
    v30 = 0;
    goto LABEL_41;
  }
  LODWORD(v9) = 0;
  if ( v38 != 1 )
  {
    v30 = 1;
LABEL_41:
    MiMakeSystemCachePteValid(v55, ((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, v50, v16);
    v17 = v59;
    v7 = Src;
    v14 = v48;
    v31 = v49;
    goto LABEL_42;
  }
  v31 = v49;
LABEL_52:
  v7 = Src;
LABEL_53:
  v17 = v59;
  v14 = v48;
LABEL_54:
  v30 = 1;
LABEL_42:
  v46 = 0;
  if ( v30 )
  {
    if ( !v31 )
    {
      v31 = BugCheckParameter1;
    }
    v32 = (void *)(v14 + v31);
    if ( v17 )
    {
      RtlCopyMemoryNonTemporal(v32, v7, a4);
    }
    else
    {
      memmove(v32, v7, a4);
    }
  }
LABEL_48:
  if ( v53 )
  {
    v39 = *v53;
    MiReleasePtes((__int64)&qword_140C69A00, (__int64)v53, 1u);
    if ( (v39 & 1) != 0 )
    {
      v40 = 48 * ((v39 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v56 = MiLockPageInline(v40);
      MiRemoveLockedPageChargeAndDecRef(v40);
      _InterlockedAnd64((volatile signed __int64 *)(v40 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags
        && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
        && CurrentIrql <= 0xFu )
      {
        v42 = v56;
        if ( v56 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v42 = v56;
          v45 = ~(unsigned __int16)(-1LL << (v56 + 1));
          v35 = (v45 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v45;
          if ( v35 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      else
      {
        v42 = v56;
      }
      __writecr8(v42);
      LODWORD(v9) = v46;
    }
  }
  return (unsigned int)v9;
}
