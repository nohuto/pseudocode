/*
 * XREFs of ??$WalkSubtree@VCPreComputeContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCPreComputeContext@@W4WalkReason@@@Z
 * Callers:
 *     ?PreCompute@CPreComputeContext@@IEAAJPEAVCVisualTree@@@Z
 * Callees:
 *     ??0CTreeData@@IEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?FindSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@AEBAII@Z
 *     ?GetCount@CPtrArrayBase@@IEBA_KXZ
 *     ?GetCurrent@CThreadContext@@SAJPEAPEAV1@@Z
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?GetUnusedTreeData@CVisual@@QEBAPEAVCTreeData@@XZ
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?RegisterGraphWalkRoot@CThreadContext@@SAJPEBX@Z
 *     ?RemoveAt@CPtrArrayBase@@IEAAX_K0@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 */

__int64 __fastcall CVisualTreeIterator::WalkSubtree<CPreComputeContext>(
        unsigned __int64 a1,
        struct CThreadContext *a2,
        unsigned __int64 *a3,
        CPreComputeContext *a4,
        bool a5)
{
  DWORD v5; // esi
  unsigned __int64 v7; // rbx
  signed __int32 v8; // eax
  unsigned __int64 v9; // r12
  unsigned __int64 **v10; // rdi
  struct CThreadContext *i; // rbp
  _LIST_ENTRY *v12; // rdi
  _LIST_ENTRY **p_Blink; // rax
  signed __int32 v14; // eax
  __int64 v15; // r14
  void *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r11
  __int64 v22; // r8
  unsigned __int64 *v23; // rax
  unsigned __int64 v24; // r10
  bool v25; // al
  signed __int32 v26; // eax
  int v27; // r8d
  int v28; // edx
  __int64 v29; // rcx
  _QWORD *v30; // r9
  int v31; // r8d
  int v32; // edx
  void *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r8
  unsigned __int64 *v37; // rax
  unsigned __int64 v38; // r10
  struct CThreadContext *v39; // rax
  __int64 Count; // rax
  CPtrArrayBase *v41; // rcx
  int v42; // eax
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *v45; // r10
  _LIST_ENTRY *Flink; // rcx
  struct CTreeData *UnusedTreeData; // r11
  CTreeData *v48; // rax
  __int64 v49; // r14
  _DWORD *v50; // r10
  __int64 v51; // rcx
  unsigned int Slot; // eax
  __int64 v53; // r10
  unsigned int v54; // r15d
  signed __int32 v55; // eax
  __int64 v56; // rcx
  unsigned __int64 v57; // rax
  void *v58; // rdi
  __int64 v59; // rcx
  HANDLE ProcessHeap; // rax
  int v61; // edx
  __int64 v62; // rcx
  signed __int32 v63; // eax
  __int64 v64; // rcx
  void *v65[2]; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 **v66; // [rsp+40h] [rbp-58h]
  __int128 v67; // [rsp+48h] [rbp-50h]
  bool v68; // [rsp+A0h] [rbp+8h] BYREF
  struct CThreadContext *v69; // [rsp+A8h] [rbp+10h] BYREF
  unsigned __int64 *v70; // [rsp+B0h] [rbp+18h]

  v70 = a3;
  v69 = a2;
  v5 = 0;
  *(_DWORD *)(a1 + 72) = 1;
  v7 = a1;
  if ( a3 )
  {
    v8 = CThreadContext::RegisterGraphWalkRoot(a3);
    v5 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, v8, 0x3Eu, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(v59, 0LL, 0, v5, 0xD6u, 0LL);
      return v5;
    }
    a2 = v69;
  }
  v9 = v7 + 8;
  *(_QWORD *)(v7 + 8) = a2;
  *(_DWORD *)(v7 + 4) = 0;
  *(_QWORD *)(v7 + 16) = 0LL;
  *(_DWORD *)(v7 + 24) = 0;
  v10 = (unsigned __int64 **)(v7 + 8);
  v66 = (unsigned __int64 **)(v7 + 8);
  for ( i = a2; ; i = (struct CThreadContext *)v23 )
  {
LABEL_5:
    if ( (*((_BYTE *)i + 103) & 1) == 0 && i != a2 )
    {
      goto LABEL_37;
    }
    v12 = *(_LIST_ENTRY **)(v7 + 64);
    if ( v12 )
    {
      if ( ((unsigned __int8 (__fastcall *)(_QWORD))v12->Flink[11].Blink)(*(_QWORD *)(v7 + 64)) )
      {
        p_Blink = (_LIST_ENTRY **)((char *)i + 336);
      }
      else
      {
        TreeDataListHead = CVisual::GetTreeDataListHead(i);
        v45 = TreeDataListHead;
        if ( !TreeDataListHead || (Flink = TreeDataListHead->Flink, TreeDataListHead->Flink == TreeDataListHead) )
        {
LABEL_80:
          UnusedTreeData = CVisual::GetUnusedTreeData(i);
          if ( UnusedTreeData )
          {
            v50 = (_DWORD *)*((_QWORD *)i + 29);
            if ( (*v50 & 0x8000000) != 0 )
            {
              v51 = *((_QWORD *)i + 29);
              *v50 &= ~0x8000000u;
              Slot = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(v51, 5);
              if ( Slot < *(_DWORD *)(v53 + 4) )
              {
                *(_BYTE *)(Slot + v53 + 8) = 0;
              }
            }
          }
          else
          {
            v48 = (CTreeData *)operator new(0x190uLL);
            if ( v48 )
            {
              CTreeData::CTreeData(v48);
              *((_QWORD *)UnusedTreeData + 49) = 0LL;
              *(_QWORD *)UnusedTreeData = &CVisualTreeData::`vftable';
            }
            else
            {
              UnusedTreeData = 0LL;
            }
          }
          (*(void (__fastcall **)(struct CTreeData *, _LIST_ENTRY *, struct CThreadContext *))(*(_QWORD *)UnusedTreeData
                                                                                             + 8LL))(
            UnusedTreeData,
            v12,
            i);
          goto LABEL_10;
        }
        while ( 1 )
        {
          p_Blink = &Flink[-23].Blink;
          if ( Flink[2].Flink == v12 )
          {
            break;
          }
          Flink = Flink->Flink;
          if ( Flink == v45 )
          {
            goto LABEL_80;
          }
        }
      }
      if ( p_Blink )
      {
        goto LABEL_10;
      }
      goto LABEL_80;
    }
LABEL_10:
    v14 = CPreComputeContext::PreSubgraph(a4, *(const struct CVisualTree **)(v7 + 64), &v68);
    v5 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, v14, 0xF1u, 0LL);
      goto LABEL_70;
    }
    if ( !v68 )
    {
      goto LABEL_35;
    }
    v15 = *(_QWORD *)(*(_QWORD *)v9 + 80LL);
    if ( (v15 & 2) != 0 )
    {
      v15 = *(_QWORD *)(v15 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      LODWORD(v15) = v15 & 1;
    }
    if ( !(_DWORD)v15 )
    {
      v5 = 1;
LABEL_35:
      v10 = v66;
      goto LABEL_53;
    }
    v16 = 0LL;
    *(_QWORD *)&v67 = *(_QWORD *)(v7 + 16);
    v5 = 0;
    DWORD2(v67) = *(_DWORD *)(v7 + 24);
    v17 = *(unsigned int *)(v7 + 36);
    v65[0] = 0LL;
    if ( *(_DWORD *)(v7 + 32) == (_DWORD)v17 )
    {
      v54 = 2 * v17;
      if ( (unsigned __int64)(2 * v17) > 0xFFFFFFFF )
      {
        v5 = -2147024362;
        MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, 0x80070216, 0x64u, 0LL);
        goto LABEL_19;
      }
      if ( v54 <= 0x40 )
      {
        v54 = 64;
      }
      v55 = HrMalloc(0x10uLL, v54, v65);
      v5 = v55;
      if ( v55 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v56, 0LL, 0, v55, 0x6Bu, 0LL);
        v16 = v65[0];
        goto LABEL_19;
      }
      v57 = 16LL * *(unsigned int *)(v7 + 32);
      if ( v57 > 0xFFFFFFFF )
      {
        v5 = -2147024362;
        MilInstrumentationCheckHR_MaybeFailFast(0xFFFFFFFFLL, 0LL, 0, 0x80070216, 0x6Du, 0LL);
        v16 = v65[0];
        goto LABEL_19;
      }
      v58 = v65[0];
      v5 = 0;
      memcpy_0(v65[0], *(const void **)(v7 + 48), (unsigned int)v57);
      operator delete(*(void **)(v7 + 48));
      *(_QWORD *)(v7 + 48) = v58;
      v16 = 0LL;
      *(_DWORD *)(v7 + 36) = v54;
    }
    v18 = 2LL * *(unsigned int *)(v7 + 32);
    *(_OWORD *)(*(_QWORD *)(v7 + 48) + 16LL * *(unsigned int *)(v7 + 32)) = v67;
    v19 = *(_DWORD *)(v7 + 56);
    if ( v19 <= ++*(_DWORD *)(v7 + 32) )
    {
      v19 = *(_DWORD *)(v7 + 32);
    }
    *(_DWORD *)(v7 + 56) = v19;
LABEL_19:
    if ( v16 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v16);
    }
    if ( (v5 & 0x80000000) != 0 )
    {
      break;
    }
    if ( *(_DWORD *)(v7 + 28) == 1 )
    {
      v20 = 0LL;
    }
    else
    {
      v20 = (unsigned int)(v15 - 1);
    }
    *(_DWORD *)(v7 + 24) = v20;
    v21 = *(_QWORD *)v9;
    v22 = *(_QWORD *)(*(_QWORD *)v9 + 80LL) & 2LL;
    a1 = *(_QWORD *)(*(_QWORD *)v9 + 80LL) & 1LL;
    v23 = (unsigned __int64 *)(*(_QWORD *)(*(_QWORD *)v9 + 80LL) & 0xFFFFFFFFFFFFFFFCuLL);
    if ( v22 )
    {
      v24 = *v23;
    }
    else
    {
      v24 = (unsigned int)a1;
    }
    if ( v24 <= (unsigned int)v20 )
    {
      goto LABEL_106;
    }
    if ( v22 )
    {
      a1 = *v23;
    }
    if ( (unsigned int)v20 >= a1 )
    {
LABEL_106:
      v23 = 0LL;
    }
    else if ( a1 != 1 )
    {
      v23 = (unsigned __int64 *)v23[v20 + 2];
    }
    ++*(_DWORD *)(v7 + 4);
    *(_QWORD *)(v7 + 16) = v21;
    *(_QWORD *)v9 = v23;
    v10 = v66;
    a2 = v69;
    if ( !v23 )
    {
      while ( 1 )
      {
LABEL_37:
        v25 = 1;
        a5 = 1;
        if ( (*((_BYTE *)i + 103) & 1) != 0 || i == a2 )
        {
          v26 = CPreComputeContext::PostSubgraph(a4, *(const struct CVisualTree **)(v7 + 64), &a5);
          v5 = v26;
          if ( v26 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, v26, 0x122u, 0LL);
            goto LABEL_70;
          }
          v25 = a5;
        }
        i = *(struct CThreadContext **)(v7 + 16);
        if ( v25 )
        {
          if ( !i )
          {
            goto LABEL_48;
          }
          v27 = *(_DWORD *)(v7 + 28);
          if ( v27 != 1 )
          {
            goto LABEL_120;
          }
          v28 = *(_DWORD *)(v7 + 24);
          if ( v28 == -1 )
          {
            goto LABEL_48;
          }
          v29 = *((_QWORD *)i + 10);
          v30 = (_QWORD *)((char *)i + 80);
          a1 = (v29 & 2) != 0 ? *(_QWORD *)(v29 & 0xFFFFFFFFFFFFFFFCuLL) : *((_QWORD *)i + 10) & 1LL;
          if ( v28 + 1 < (unsigned int)a1 )
          {
            v35 = (unsigned int)(v28 + 1);
          }
          else
          {
LABEL_120:
            if ( v27 || (v61 = *(_DWORD *)(v7 + 24)) == 0 )
            {
LABEL_48:
              v5 = 1;
              goto LABEL_49;
            }
            v30 = (_QWORD *)((char *)i + 80);
            v35 = (unsigned int)(v61 - 1);
          }
          v36 = *v30 & 2LL;
          a1 = *v30 & 1LL;
          v37 = (unsigned __int64 *)(*v30 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( v36 )
          {
            v38 = *v37;
          }
          else
          {
            v38 = *v30 & 1LL;
          }
          if ( v38 <= (unsigned int)v35 )
          {
            goto LABEL_110;
          }
          if ( v36 )
          {
            a1 = *v37;
          }
          if ( (unsigned int)v35 >= a1 )
          {
LABEL_110:
            v37 = 0LL;
          }
          else if ( a1 != 1 )
          {
            v37 = (unsigned __int64 *)v37[v35 + 2];
          }
          *v10 = v37;
          v5 = 0;
          v39 = *(struct CThreadContext **)v9;
          *(_DWORD *)(v7 + 24) = v35;
          if ( v39 )
          {
            a2 = v69;
            i = v39;
            goto LABEL_5;
          }
        }
LABEL_49:
        v31 = *(_DWORD *)(v7 + 4);
        if ( !v31 )
        {
          goto LABEL_68;
        }
        v32 = *(_DWORD *)(v7 + 32);
        v33 = 0LL;
        a1 = 0LL;
        if ( v32 )
        {
          v34 = (unsigned int)(v32 - 1);
          *(_DWORD *)(v7 + 32) = v34;
          *(_OWORD *)v65 = *(_OWORD *)(*(_QWORD *)(v7 + 48) + 16 * v34);
          a1 = LODWORD(v65[1]);
          v33 = v65[0];
        }
        *(_QWORD *)(v7 + 16) = v33;
        *(_DWORD *)(v7 + 4) = v31 - 1;
        *(_QWORD *)v9 = i;
        *(_DWORD *)(v7 + 24) = a1;
        if ( !i )
        {
LABEL_68:
          if ( v5 == 1 )
          {
            v5 = 0;
          }
          goto LABEL_70;
        }
LABEL_53:
        a2 = v69;
      }
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v5, 0x87u, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(v62, 0LL, 0, v5, 0x105u, 0LL);
LABEL_70:
  if ( v70 && (int)CThreadContext::GetCurrent(&v69) >= 0 )
  {
    Count = CPtrArrayBase::GetCount((struct CThreadContext *)((char *)v69 + 24));
    CPtrArrayBase::RemoveAt(v41, Count - 1, 1uLL);
  }
  *(_QWORD *)v9 = 0LL;
  *(_DWORD *)(v7 + 4) = 0;
  *(_QWORD *)(v7 + 16) = 0LL;
  *(_DWORD *)(v7 + 32) = 0;
  v42 = *(_DWORD *)(v7 + 40);
  if ( v42 == 10 )
  {
    v49 = 64LL;
    if ( *(_DWORD *)(v7 + 56) > 0x40u )
    {
      v49 = *(unsigned int *)(v7 + 56);
    }
    if ( (unsigned __int64)(3 * v49) > 0xFFFFFFFF )
    {
      MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, 0x80070216, 0x106u, 0LL);
    }
    else if ( (unsigned int)(3 * v49) <= *(_DWORD *)(v7 + 36) )
    {
      v69 = 0LL;
      v63 = HrMalloc(0x10uLL, (unsigned int)v49, (void **)&v69);
      if ( v63 >= 0 )
      {
        operator delete(*(void **)(v7 + 48));
        *(_QWORD *)(v7 + 48) = v69;
        *(_DWORD *)(v7 + 36) = v49;
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(v64, 0LL, 0, v63, 0x116u, 0LL);
      }
    }
    *(_DWORD *)(v7 + 56) = 0;
    *(_DWORD *)(v7 + 40) = 0;
  }
  else
  {
    *(_DWORD *)(v7 + 40) = v42 + 1;
  }
  return v5;
}
