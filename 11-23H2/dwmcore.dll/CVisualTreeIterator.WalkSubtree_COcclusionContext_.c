/*
 * XREFs of ??$WalkSubtree@VCOcclusionContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCOcclusionContext@@W4WalkReason@@@Z
 * Callers:
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 * Callees:
 *     ??0CTreeData@@IEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?FindSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@AEBAII@Z
 *     ?GetCount@CPtrArrayBase@@IEBA_KXZ
 *     ?GetCurrent@CThreadContext@@SAJPEAPEAV1@@Z
 *     ?GetUnusedTreeData@CVisual@@QEBAPEAVCTreeData@@XZ
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?RegisterGraphWalkRoot@CThreadContext@@SAJPEBX@Z
 *     ?RemoveAt@CPtrArrayBase@@IEAAX_K0@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 */

__int64 CVisualTreeIterator::WalkSubtree<COcclusionContext>(unsigned __int64 a1, ...)
{
  struct CThreadContext *v1; // rdx
  unsigned __int64 *v2; // r8
  COcclusionContext *v3; // r9
  DWORD v4; // esi
  COcclusionContext *v5; // r14
  unsigned __int64 v6; // rbx
  signed __int32 v7; // eax
  unsigned __int64 v8; // r15
  unsigned __int64 **v9; // rdi
  struct CThreadContext *i; // rbp
  __int64 v11; // rdi
  char v12; // al
  int **v13; // r8
  _BYTE *v14; // rax
  signed __int32 v15; // eax
  __int64 v16; // r14
  void *v17; // r12
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // eax
  unsigned __int64 v21; // r8
  __int64 v22; // r10
  __int64 v23; // rdx
  struct CThreadContext *v24; // rax
  unsigned __int64 v25; // r9
  __int64 *v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // r8
  unsigned __int64 *v30; // rax
  unsigned __int64 v31; // r10
  struct CThreadContext *v32; // rax
  int v33; // r8d
  int v34; // edx
  void *v35; // rax
  __int64 v36; // rcx
  char v37; // al
  int v38; // edx
  int *v39; // r9
  __int64 v40; // rax
  _BYTE *v41; // rdx
  __int64 j; // rcx
  int *v43; // rdx
  _QWORD *v44; // rdx
  _QWORD *v45; // rcx
  struct CTreeData *UnusedTreeData; // rsi
  unsigned int **v47; // r10
  unsigned int *v48; // r11
  unsigned int v49; // ecx
  unsigned int Slot; // eax
  __int64 v51; // r11
  __int64 v52; // rax
  CPtrArrayBase *v53; // rcx
  int v54; // eax
  __int64 v56; // r12
  CTreeData *v57; // rax
  unsigned int v58; // r13d
  signed __int32 v59; // eax
  __int64 v60; // rcx
  unsigned __int64 v61; // rax
  void *v62; // rdi
  __int64 v63; // rcx
  HANDLE ProcessHeap; // rax
  unsigned int Count; // eax
  int v66; // r9d
  __int64 v67; // rcx
  signed __int32 v68; // eax
  __int64 v69; // rcx
  unsigned int v70; // [rsp+20h] [rbp-88h]
  void *v71[2]; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int64 **v72; // [rsp+40h] [rbp-68h]
  __int128 v73; // [rsp+48h] [rbp-60h]
  bool v74; // [rsp+B0h] [rbp+8h] BYREF
  struct CThreadContext *v75; // [rsp+B8h] [rbp+10h] BYREF
  va_list va; // [rsp+B8h] [rbp+10h]
  unsigned __int64 *v77; // [rsp+C0h] [rbp+18h]
  COcclusionContext *v78; // [rsp+C8h] [rbp+20h]
  __int64 v79; // [rsp+D0h] [rbp+28h] BYREF
  va_list va1; // [rsp+D0h] [rbp+28h]
  va_list va2; // [rsp+D8h] [rbp+30h] BYREF

  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v75 = va_arg(va1, struct CThreadContext *);
  v1 = v75;
  v77 = va_arg(va1, unsigned __int64 *);
  v2 = v77;
  v78 = va_arg(va1, COcclusionContext *);
  v3 = v78;
  va_copy(va2, va1);
  v79 = va_arg(va2, _QWORD);
  v4 = 0;
  *(_DWORD *)(a1 + 72) = 2;
  v5 = v3;
  v6 = a1;
  if ( v2 )
  {
    v7 = CThreadContext::RegisterGraphWalkRoot(v2);
    v4 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, v7, 0x3Eu, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(v63, 0LL, 0, v4, 0xD6u, 0LL);
      return v4;
    }
    v1 = v75;
  }
  v8 = v6 + 8;
  *(_QWORD *)(v6 + 8) = v1;
  *(_DWORD *)(v6 + 4) = 0;
  *(_QWORD *)(v6 + 16) = 0LL;
  *(_DWORD *)(v6 + 24) = 0;
  v9 = (unsigned __int64 **)(v6 + 8);
  v72 = (unsigned __int64 **)(v6 + 8);
  for ( i = v1; ; i = v24 )
  {
LABEL_5:
    if ( (*((_BYTE *)i + 103) & 1) == 0 && i != v1 )
    {
      goto LABEL_51;
    }
    v11 = *(_QWORD *)(v6 + 64);
    if ( v11 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 184LL))(*(_QWORD *)(v6 + 64));
      v13 = (int **)((char *)i + 232);
      if ( v12 )
      {
        v14 = (char *)i + 336;
      }
      else
      {
        v39 = *v13;
        if ( **v13 >= 0 )
        {
          goto LABEL_76;
        }
        v40 = (unsigned int)v39[1];
        v41 = v39 + 2;
        for ( j = 0LL; (unsigned int)j < (unsigned int)v40; ++v41 )
        {
          if ( *v41 == 1 )
          {
            break;
          }
          j = (unsigned int)(j + 1);
        }
        v43 = (unsigned int)j >= (unsigned int)v40
            ? 0LL
            : (int *)((char *)v39 + 8 * j - (((_BYTE)v40 + 15) & 7) + v40 + 15);
        v44 = *(_QWORD **)v43;
        if ( !v44 || (v45 = (_QWORD *)*v44, (_QWORD *)*v44 == v44) )
        {
LABEL_76:
          UnusedTreeData = CVisual::GetUnusedTreeData(i);
          if ( UnusedTreeData )
          {
            v48 = *v47;
            v49 = **v47;
            if ( (v49 & 0x8000000) != 0 )
            {
              *v48 = v49 & 0xF7FFFFFF;
              Slot = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot((__int64)v48, 5);
              if ( Slot < *(_DWORD *)(v51 + 4) )
              {
                *(_BYTE *)(Slot + v51 + 8) = 0;
              }
            }
          }
          else
          {
            v57 = (CTreeData *)operator new(0x190uLL);
            UnusedTreeData = v57;
            if ( v57 )
            {
              CTreeData::CTreeData(v57);
              *((_QWORD *)UnusedTreeData + 49) = 0LL;
              *(_QWORD *)UnusedTreeData = &CVisualTreeData::`vftable';
            }
            else
            {
              UnusedTreeData = 0LL;
            }
          }
          (*(void (__fastcall **)(struct CTreeData *, __int64, struct CThreadContext *))(*(_QWORD *)UnusedTreeData + 8LL))(
            UnusedTreeData,
            v11,
            i);
          goto LABEL_10;
        }
        while ( 1 )
        {
          v14 = v45 - 45;
          if ( v45[4] == v11 )
          {
            break;
          }
          v45 = (_QWORD *)*v45;
          if ( v45 == v44 )
          {
            goto LABEL_76;
          }
        }
      }
      if ( v14 )
      {
        goto LABEL_10;
      }
      goto LABEL_76;
    }
LABEL_10:
    v15 = COcclusionContext::PreSubgraph(v5, *(const struct CVisualTree **)(v6 + 64), &v74);
    v4 = v15;
    if ( v15 < 0 )
    {
      break;
    }
    if ( !v74 )
    {
      goto LABEL_35;
    }
    v16 = *(_QWORD *)(*(_QWORD *)v8 + 80LL);
    if ( (v16 & 2) != 0 )
    {
      v16 = *(_QWORD *)(v16 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      LODWORD(v16) = v16 & 1;
    }
    if ( !(_DWORD)v16 )
    {
      v5 = v78;
      v4 = 1;
LABEL_35:
      v9 = v72;
      goto LABEL_50;
    }
    v4 = 0;
    *(_QWORD *)&v73 = *(_QWORD *)(v6 + 16);
    v17 = 0LL;
    DWORD2(v73) = *(_DWORD *)(v6 + 24);
    v18 = *(unsigned int *)(v6 + 36);
    v71[0] = 0LL;
    if ( *(_DWORD *)(v6 + 32) == (_DWORD)v18 )
    {
      v58 = 2 * v18;
      if ( (unsigned __int64)(2 * v18) > 0xFFFFFFFF )
      {
        v4 = -2147024362;
        MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, 0x80070216, 0x64u, 0LL);
        goto LABEL_19;
      }
      if ( v58 <= 0x40 )
      {
        v58 = 64;
      }
      v59 = HrMalloc(0x10uLL, v58, v71);
      v4 = v59;
      if ( v59 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v60, 0LL, 0, v59, 0x6Bu, 0LL);
        v17 = v71[0];
        goto LABEL_19;
      }
      v61 = 16LL * *(unsigned int *)(v6 + 32);
      if ( v61 > 0xFFFFFFFF )
      {
        v4 = -2147024362;
        MilInstrumentationCheckHR_MaybeFailFast(v60, 0LL, 0, 0x80070216, 0x6Du, 0LL);
        v17 = v71[0];
        goto LABEL_19;
      }
      v62 = v71[0];
      v4 = 0;
      memcpy_0(v71[0], *(const void **)(v6 + 48), (unsigned int)v61);
      operator delete(*(void **)(v6 + 48));
      *(_DWORD *)(v6 + 36) = v58;
      v17 = 0LL;
      *(_QWORD *)(v6 + 48) = v62;
    }
    v19 = 2LL * *(unsigned int *)(v6 + 32);
    *(_OWORD *)(*(_QWORD *)(v6 + 48) + 16LL * *(unsigned int *)(v6 + 32)) = v73;
    v20 = *(_DWORD *)(v6 + 56);
    if ( v20 <= ++*(_DWORD *)(v6 + 32) )
    {
      v20 = *(_DWORD *)(v6 + 32);
    }
    *(_DWORD *)(v6 + 56) = v20;
LABEL_19:
    if ( v17 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v17);
    }
    if ( (v4 & 0x80000000) != 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v4, 0x87u, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(v67, 0LL, 0, v4, 0x105u, 0LL);
      goto LABEL_83;
    }
    if ( *(_DWORD *)(v6 + 28) == 1 )
    {
      v21 = 0LL;
    }
    else
    {
      v21 = (unsigned int)(v16 - 1);
    }
    *(_DWORD *)(v6 + 24) = v21;
    v22 = *(_QWORD *)v8;
    v23 = *(_QWORD *)(*(_QWORD *)v8 + 80LL) & 2LL;
    a1 = *(_QWORD *)(*(_QWORD *)v8 + 80LL) & 1LL;
    v24 = (struct CThreadContext *)(*(_QWORD *)(*(_QWORD *)v8 + 80LL) & 0xFFFFFFFFFFFFFFFCuLL);
    if ( v23 )
    {
      v25 = *(_QWORD *)v24;
    }
    else
    {
      v25 = (unsigned int)a1;
    }
    if ( v25 <= v21 )
    {
      goto LABEL_112;
    }
    if ( v23 )
    {
      a1 = *(_QWORD *)v24;
    }
    if ( v21 >= a1 )
    {
LABEL_112:
      v24 = 0LL;
    }
    else if ( a1 != 1 )
    {
      v24 = (struct CThreadContext *)*((_QWORD *)v24 + v21 + 2);
    }
    ++*(_DWORD *)(v6 + 4);
    *(_QWORD *)(v6 + 16) = v22;
    *(_QWORD *)v8 = v24;
    v5 = v78;
    v9 = v72;
    v1 = v75;
    if ( !v24 )
    {
      while ( 1 )
      {
LABEL_51:
        v37 = 1;
        LOBYTE(v79) = 1;
        if ( (*((_BYTE *)i + 103) & 1) != 0 || i == v1 )
        {
          v15 = COcclusionContext::PostSubgraph(v5, *(const struct CVisualTree **)(v6 + 64), (bool *)va1);
          v4 = v15;
          if ( v15 < 0 )
          {
            v70 = 290;
            goto LABEL_121;
          }
          v37 = v79;
        }
        i = *(struct CThreadContext **)(v6 + 16);
        if ( v37 )
        {
          if ( !i )
          {
            goto LABEL_59;
          }
          v38 = *(_DWORD *)(v6 + 28);
          if ( v38 != 1 )
          {
            goto LABEL_128;
          }
          if ( *(_DWORD *)(v6 + 24) == -1 )
          {
            goto LABEL_59;
          }
          Count = CPtrArrayBase::GetCount((struct CThreadContext *)((char *)i + 80));
          a1 = (unsigned int)(v66 + 1);
          if ( (unsigned int)a1 < Count )
          {
            v27 = (unsigned int)(v66 + 1);
          }
          else
          {
LABEL_128:
            if ( v38 || (a1 = *(unsigned int *)(v6 + 24), !(_DWORD)a1) )
            {
LABEL_59:
              v4 = 1;
              goto LABEL_46;
            }
            v26 = (__int64 *)((char *)i + 80);
            v27 = (unsigned int)(a1 - 1);
          }
          v28 = *v26;
          v29 = *v26 & 2;
          a1 = v28 & 1;
          v30 = (unsigned __int64 *)(v28 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( v29 )
          {
            v31 = *v30;
          }
          else
          {
            v31 = a1;
          }
          if ( v31 <= (unsigned int)v27 )
          {
            goto LABEL_117;
          }
          if ( v29 )
          {
            a1 = *v30;
          }
          if ( (unsigned int)v27 >= a1 )
          {
LABEL_117:
            v30 = 0LL;
          }
          else if ( a1 != 1 )
          {
            v30 = (unsigned __int64 *)v30[v27 + 2];
          }
          *v9 = v30;
          v4 = 0;
          v32 = *(struct CThreadContext **)v8;
          *(_DWORD *)(v6 + 24) = v27;
          if ( v32 )
          {
            v1 = v75;
            i = v32;
            goto LABEL_5;
          }
        }
LABEL_46:
        v33 = *(_DWORD *)(v6 + 4);
        if ( !v33 )
        {
          goto LABEL_81;
        }
        v34 = *(_DWORD *)(v6 + 32);
        v35 = 0LL;
        a1 = 0LL;
        if ( v34 )
        {
          v36 = (unsigned int)(v34 - 1);
          *(_DWORD *)(v6 + 32) = v36;
          *(_OWORD *)v71 = *(_OWORD *)(*(_QWORD *)(v6 + 48) + 16 * v36);
          a1 = LODWORD(v71[1]);
          v35 = v71[0];
        }
        *(_QWORD *)(v6 + 16) = v35;
        *(_DWORD *)(v6 + 4) = v33 - 1;
        *(_QWORD *)v8 = i;
        *(_DWORD *)(v6 + 24) = a1;
        if ( !i )
        {
LABEL_81:
          if ( v4 == 1 )
          {
            v4 = 0;
          }
          goto LABEL_83;
        }
LABEL_50:
        v1 = v75;
      }
    }
  }
  v70 = 241;
LABEL_121:
  MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, v15, v70, 0LL);
LABEL_83:
  if ( v77 && (int)CThreadContext::GetCurrent((struct CThreadContext **)va) >= 0 )
  {
    v52 = CPtrArrayBase::GetCount((struct CThreadContext *)((char *)v75 + 24));
    CPtrArrayBase::RemoveAt(v53, v52 - 1, 1uLL);
  }
  *(_QWORD *)v8 = 0LL;
  *(_DWORD *)(v6 + 4) = 0;
  *(_QWORD *)(v6 + 16) = 0LL;
  *(_DWORD *)(v6 + 32) = 0;
  v54 = *(_DWORD *)(v6 + 40);
  if ( v54 == 10 )
  {
    v56 = 64LL;
    if ( *(_DWORD *)(v6 + 56) > 0x40u )
    {
      v56 = *(unsigned int *)(v6 + 56);
    }
    if ( (unsigned __int64)(3 * v56) > 0xFFFFFFFF )
    {
      MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, 0x80070216, 0x106u, 0LL);
    }
    else if ( (unsigned int)(3 * v56) <= *(_DWORD *)(v6 + 36) )
    {
      v75 = 0LL;
      v68 = HrMalloc(0x10uLL, (unsigned int)v56, (void **)va);
      if ( v68 >= 0 )
      {
        operator delete(*(void **)(v6 + 48));
        *(_QWORD *)(v6 + 48) = v75;
        *(_DWORD *)(v6 + 36) = v56;
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(v69, 0LL, 0, v68, 0x116u, 0LL);
      }
    }
    *(_DWORD *)(v6 + 56) = 0;
    *(_DWORD *)(v6 + 40) = 0;
  }
  else
  {
    *(_DWORD *)(v6 + 40) = v54 + 1;
  }
  return v4;
}
