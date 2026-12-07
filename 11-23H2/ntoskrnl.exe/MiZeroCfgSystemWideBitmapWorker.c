/*
 * XREFs of MiZeroCfgSystemWideBitmapWorker
 * Callers:
 *     MiZeroCfgSystemWideBitmap
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeZeroSinglePage
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiCaptureDirtyBitToPfn
 *     MiCapturePageFileInfoInline
 *     MiDecrementShareCount
 *     MiDetermineModifiedPageListHead
 *     MiDiscardTransitionPteEx
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiLocatePagefileSubsection
 *     MiLockLeafPage
 *     MiLockNestedPageAtDpcInline
 *     MiLockProtoPoolPage
 *     MiMapPageInHyperSpaceWorker
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePageFileInfo
 *     MiReleasePageFileSpace
 *     MiSetNonResidentPteHeat
 *     MiTransferSoftwarePte
 *     MiUnlinkPageFromListEx
 *     MiUnlockProtoPoolPage
 *     MiUnmapPageInHyperSpaceWorker
 *     MiWritePteShadow
 */

void __fastcall MiZeroCfgSystemWideBitmapWorker(unsigned int *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // r8
  __int64 v6; // r12
  __int64 v7; // r9
  unsigned int *v8; // r13
  __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  unsigned int *v11; // rax
  __int64 v12; // r10
  unsigned int *v13; // r15
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rdx
  unsigned int v18; // r9d
  __int64 v19; // rdi
  __int64 v20; // rcx
  unsigned __int64 v21; // r8
  __int64 v22; // r12
  ULONG_PTR v23; // r13
  __int64 v24; // rax
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rsi
  __int64 v27; // rdi
  __int64 *v28; // rbx
  __int64 v29; // rax
  __int64 v30; // r10
  unsigned __int64 v31; // rbx
  __int16 v32; // r10
  __int64 v33; // r12
  BOOL v34; // eax
  int v35; // edx
  int v36; // eax
  __int64 v37; // rax
  char v38; // r9
  unsigned int v39; // r8d
  __int64 v40; // rdx
  unsigned __int64 v41; // rbx
  int v42; // edi
  BOOL v43; // eax
  unsigned __int64 v44; // rax
  char *v45; // rax
  unsigned __int64 v46; // rbx
  size_t v47; // r8
  char *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // r12
  unsigned __int64 v51; // rax
  unsigned __int64 v52; // rbx
  size_t v53; // r8
  void *v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rax
  unsigned __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rdx
  unsigned __int64 v60; // r10
  unsigned __int64 v61; // r9
  volatile signed __int32 *v62; // r8
  int v63; // esi
  unsigned __int64 v64; // rdx
  bool v65; // zf
  __int64 v66; // [rsp+20h] [rbp-49h]
  unsigned __int64 v67; // [rsp+28h] [rbp-41h]
  __int64 v68; // [rsp+30h] [rbp-39h]
  __int64 v69; // [rsp+38h] [rbp-31h]
  __int64 v70; // [rsp+40h] [rbp-29h] BYREF
  __int64 v71; // [rsp+48h] [rbp-21h]
  __int64 v72; // [rsp+50h] [rbp-19h]
  unsigned __int64 v73; // [rsp+58h] [rbp-11h] BYREF
  unsigned int *v74; // [rsp+60h] [rbp-9h]
  unsigned __int64 v75; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int64 v76; // [rsp+70h] [rbp+7h]
  __int64 v77[9]; // [rsp+78h] [rbp+Fh] BYREF
  unsigned __int8 v78; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v79; // [rsp+D8h] [rbp+6Fh]
  int v80; // [rsp+E0h] [rbp+77h]
  unsigned int v81; // [rsp+E8h] [rbp+7Fh]

  v3 = a2 >> 3;
  v4 = a3 >> 3;
  v6 = (a2 >> 3) & 0xFFF;
  v7 = *(_WORD *)(*(_QWORD *)a1 + 60LL) & 0x3FF;
  v81 = (a2 >> 3) & 0xFFF;
  v68 = *(_QWORD *)(qword_140C67488 + 8 * v7);
  v79 = ((a2 >> 3) + v4) & 0xFFF;
  v75 = ((a2 >> 3) + v4 - 1) >> 12;
  v8 = MiLocatePagefileSubsection(a1, &v75);
  v74 = v8;
  v76 = v75;
  v9 = *((_QWORD *)v8 + 1);
  v73 = v3 >> 12;
  v10 = v9 + 8 * v75;
  v11 = MiLocatePagefileSubsection(a1, &v73);
  v12 = 0LL;
  v13 = v11;
  if ( *((_QWORD *)v11 + 1) )
  {
    v14 = v73;
  }
  else
  {
    do
    {
      if ( v13 == v8 )
      {
        return;
      }
      v13 = (unsigned int *)*((_QWORD *)v13 + 2);
      v14 = 0LL;
      v73 = 0LL;
    }
    while ( !*((_QWORD *)v13 + 1) );
  }
  v15 = *((_QWORD *)v13 + 1);
  v16 = v15 + 8 * v14;
  if ( v13 == v8 )
  {
    v17 = v10;
  }
  else
  {
    v17 = v15 + 8LL * v13[11];
  }
  v18 = v79;
  v66 = v17;
  v78 = 17;
  v67 = 0LL;
  v19 = v16 & -(__int64)((_DWORD)v6 != 0);
  v20 = 0LL;
  v72 = 0LL;
  v21 = 0LL;
  v69 = v19;
  v22 = v10 & -(__int64)(v79 != 0);
  v71 = v22;
  while ( v16 < v17 )
  {
LABEL_7:
    if ( (v21 & 0xFFFFFFFFFFFFF000uLL) == (v16 & 0xFFFFFFFFFFFFF000uLL) || !v21 )
    {
      if ( v20 )
      {
        goto LABEL_9;
      }
    }
    else
    {
      MiUnlockProtoPoolPage(v20, v78);
      v67 = 0LL;
    }
    v37 = MiLockProtoPoolPage(v16, &v78);
    v12 = 0LL;
    v72 = v37;
    v20 = v37;
    if ( v37 )
    {
      v67 = v16;
LABEL_9:
      v23 = MiLockLeafPage((__int64 *)v16, 0);
      v24 = MI_READ_PTE_LOCK_FREE(v16);
      v77[0] = v24;
      v25 = v24;
      if ( (v24 & 1) != 0 )
      {
        v44 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v77);
        v45 = (char *)MiMapPageInHyperSpaceWorker((v44 >> 12) & 0xFFFFFFFFFFLL, 0LL, 0x80000000);
        v46 = (unsigned __int64)v45;
        if ( v16 == v19 )
        {
          v47 = 4096 - v81;
          v48 = &v45[v81];
          goto LABEL_50;
        }
        v48 = v45;
        if ( v16 == v22 )
        {
          v47 = v79;
LABEL_50:
          memset(v48, 0, v47);
        }
        else
        {
          KeZeroSinglePage(v45);
        }
        MiUnmapPageInHyperSpaceWorker(v46, 0x11u, 0x80000000LL);
        v49 = MiCaptureDirtyBitToPfn(v23);
        _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( !v49 )
        {
          goto LABEL_29;
        }
        v57 = v49;
        v58 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v23 + 40) >> 43) & 0x3FFLL));
        goto LABEL_79;
      }
      if ( (v24 & 0x400) != 0 )
      {
        goto LABEL_29;
      }
      if ( (v24 & 0x800) == 0 )
      {
        v12 = 0LL;
        if ( v24 && v16 != v19 && v16 != v22 )
        {
          if ( (v24 & 2) != 0 )
          {
            v40 = *(_QWORD *)(v68 + 8LL * ((unsigned __int16)v24 >> 12) + 17056);
            if ( qword_140C65C00 && (v24 & 0x10) == 0 )
            {
              v24 &= ~qword_140C65C00;
            }
            v38 = 2;
            v39 = HIDWORD(v24);
          }
          else
          {
            v38 = 0;
            v39 = 0;
            v40 = 0LL;
          }
          v41 = MiTransferSoftwarePte(v25, v40, v39, v38);
          MiReleasePageFileSpace(v68, v25, 0);
          v42 = 0;
          v43 = MiPteInShadowRange(v16);
          v12 = 0LL;
          if ( v43 )
          {
            if ( MiPteHasShadow() )
            {
              v42 = 1;
              if ( HIBYTE(word_140C66DBC) != (_BYTE)v12 )
              {
                goto LABEL_46;
              }
              v65 = (v41 & 1) == 0;
            }
            else
            {
              if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
              {
                goto LABEL_46;
              }
              v65 = (v41 & 1) == 0;
            }
            if ( !v65 )
            {
              v41 |= 0x8000000000000000uLL;
            }
          }
LABEL_46:
          *(_QWORD *)v16 = v41;
          if ( v42 )
          {
            MiWritePteShadow(v16, v41);
            goto LABEL_29;
          }
        }
LABEL_30:
        v20 = v72;
        v16 += 8LL;
        v8 = v74;
        v19 = v69;
        goto LABEL_31;
      }
      if ( qword_140C65C00 )
      {
        if ( (v24 & 0x10) != 0 )
        {
          v25 = v24 & 0xFFFFFFFFFFFFFFEFuLL;
        }
        else
        {
          v25 = ~qword_140C65C00 & v24;
        }
      }
      v26 = (v25 >> 12) & 0xFFFFFFFFFFLL;
      v27 = 0LL;
      if ( *(_WORD *)(v23 + 32) )
      {
        goto LABEL_28;
      }
      if ( v16 == v69 || v16 == v22 )
      {
        v65 = (*(_BYTE *)(v23 + 34) & 0x10) == 0;
        v80 = 0;
        if ( !v65 )
        {
          v50 = MiDetermineModifiedPageListHead(v23, v68, 0);
          ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v50 + 32));
          goto LABEL_55;
        }
        v80 = 1;
        if ( (MiUnlinkPageFromListEx(v23, 0) & 3) == 0 )
        {
          v27 = MiCaptureDirtyBitToPfn(v23);
          v50 = 0LL;
LABEL_55:
          v51 = MiMapPageInHyperSpaceWorker(v26, 0LL, 0x80000000);
          v52 = v51;
          if ( v16 == v69 )
          {
            v53 = 4096 - v81;
            v54 = (void *)(v51 + v81);
          }
          else
          {
            v53 = v79;
            v54 = (void *)v51;
          }
          memset(v54, 0, v53);
          MiUnmapPageInHyperSpaceWorker(v52, 0x11u, 0x80000000LL);
          if ( dword_140C67F0C == 1 )
          {
            v60 = v26 & 0x1F;
            LOBYTE(v61) = 1;
            v62 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140C67F60 + 1) + 4 * (v26 >> 5));
            if ( v60 + 1 > 0x20 )
            {
              if ( (v26 & 0x1F) == 0 )
              {
                goto LABEL_102;
              }
              v63 = v26 & 0x1F;
              _InterlockedOr(v62++, ((1 << (32 - v63)) - 1) << v60);
              v61 = 1LL - (unsigned int)(32 - v63);
              if ( v61 >= 0x20 )
              {
                v64 = v61 >> 5;
                v61 += -32LL * (v61 >> 5);
                do
                {
                  *v62++ = -1;
                  --v64;
                }
                while ( v64 );
              }
              if ( v61 )
              {
LABEL_102:
                _InterlockedOr(v62, (1 << v61) - 1);
              }
            }
            else
            {
              _InterlockedOr(v62, 1 << v60);
            }
          }
          if ( v50 )
          {
            ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v50 + 32));
          }
          if ( v80 )
          {
            MiInsertPageInList(v23, 8);
          }
LABEL_27:
          v22 = v71;
LABEL_28:
          _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( !v27 )
          {
LABEL_29:
            v12 = 0LL;
            goto LABEL_30;
          }
          v58 = v68;
          v57 = v27;
LABEL_79:
          MiReleasePageFileInfo(v58, v57, 1);
          goto LABEL_29;
        }
      }
      else if ( (MiUnlinkPageFromListEx(v23, 0) & 3) == 0 )
      {
        v28 = (__int64 *)(v23 + 16);
        v29 = MiCapturePageFileInfoInline((unsigned __int64 *)(v23 + 16), 0, 0);
        v30 = *(_QWORD *)(v23 + 16);
        v27 = v29;
        if ( (v30 & 2) != 0 )
        {
          v59 = *(_QWORD *)(v68 + 8LL * ((unsigned __int16)v30 >> 12) + 17056);
          if ( qword_140C65C00 && (v30 & 0x10) == 0 )
          {
            v30 &= ~qword_140C65C00;
          }
          v31 = MiTransferSoftwarePte(*v28, v59, HIDWORD(v30), 2);
        }
        else
        {
          v70 = *v28;
          MiSetNonResidentPteHeat((unsigned __int64 *)&v70, 0);
          v31 = v70;
          if ( (v32 & 0x400) == 0 )
          {
            v31 = v70 & 0xFFFFFFFFFFFFFFF9uLL;
            v70 &= 0xFFFFFFFFFFFFFFF9uLL;
          }
        }
        v33 = 48 * (*(_QWORD *)(v23 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        v80 = 0;
        v34 = MiPteInShadowRange(v16);
        v35 = 0;
        if ( v34 )
        {
          if ( !MiPteHasShadow() )
          {
            if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
              && (v31 & 1) != 0 )
            {
              v31 |= 0x8000000000000000uLL;
            }
            goto LABEL_23;
          }
          v36 = 1;
          if ( HIBYTE(word_140C66DBC) == (_BYTE)v35 && (v31 & 1) != 0 )
          {
            v31 |= 0x8000000000000000uLL;
          }
        }
        else
        {
LABEL_23:
          v36 = v35;
        }
        *(_QWORD *)v16 = v31;
        if ( v36 )
        {
          MiWritePteShadow(v16, v31);
        }
        MiLockNestedPageAtDpcInline(v33);
        MiDecrementShareCount(v33);
        _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MiInsertPageInFreeOrZeroedList(v26, 2);
        goto LABEL_27;
      }
      MiDiscardTransitionPteEx(v23, 0);
      _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v20 = v72;
      v16 += 8LL;
      v8 = v74;
      v12 = 0LL;
      v17 = v66;
      v19 = v69;
      v21 = v67;
      v18 = v79;
    }
    else
    {
      v16 = (v16 & 0xFFFFFFFFFFFFF000uLL) + 4096;
LABEL_31:
      v17 = v66;
      v21 = v67;
      v18 = v79;
    }
  }
  while ( v13 != v8 )
  {
    v13 = (unsigned int *)*((_QWORD *)v13 + 2);
    if ( *((_QWORD *)v13 + 1) != v12 )
    {
      v16 = *((_QWORD *)v13 + 1);
      if ( v13 == v8 )
      {
        v55 = *((_QWORD *)v8 + 1) + 8 * v76;
        v56 = v55;
        if ( !v18 )
        {
          v56 = v22;
        }
        v22 = v56;
        v71 = v56;
      }
      else
      {
        v55 = v16 + 8LL * v13[11];
      }
      v66 = v55;
      goto LABEL_7;
    }
  }
  if ( v20 )
  {
    MiUnlockProtoPoolPage(v20, v78);
  }
}
