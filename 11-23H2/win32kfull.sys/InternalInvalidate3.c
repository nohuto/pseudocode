/*
 * XREFs of InternalInvalidate3
 * Callers:
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     NtUserEndPaint
 *     xxxEndPaint
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     CalcWindowRgn
 *     DecPaintCount
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     IncPaintCount
 *     IncPaintCountInterMoveSize
 *     SetOrClrWF
 */

void __fastcall InternalInvalidate3(__int64 *a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  __int64 v4; // r13
  int v6; // ebp
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  BOOL v11; // r12d
  __int64 v12; // rax
  int v13; // edi
  int v14; // r14d
  int v15; // r15d
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  _DWORD *v19; // rax
  int v20; // ecx
  int v21; // ebp
  int v22; // r14d
  int v23; // eax
  int v24; // r12d
  __int64 v25; // rax
  int v26; // edi
  int v27; // r14d
  int v28; // r15d
  unsigned int *v29; // rax
  int v30; // ebp
  int v31; // r14d
  int v32; // ecx
  int v33; // eax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdi
  int v39; // ecx
  __int64 v40; // rax
  int v41; // r14d
  int v42; // ebp
  int v43; // edi
  _DWORD *v44; // rax
  int v45; // ebp
  int v46; // edi
  int v47; // r15d
  int v48; // r14d
  int v49; // eax
  int v50; // edi
  int v51; // r15d
  _DWORD *v52; // rax
  int v53; // edx
  int v54; // r14d
  int v55; // r15d
  int v56; // eax
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rdx
  int v61; // eax
  __int64 v62; // rdi
  __int64 v63; // rcx
  void *v64; // rax
  int v65; // r15d
  __int64 v66; // rdi
  __int64 v67; // rcx
  void *v68; // rax
  int v69; // r15d
  __int64 v70; // rdi
  __int64 v71; // rcx
  void *v72; // rax
  __int64 v73; // rdi
  __int64 v74; // rcx
  void *v75; // rax
  int v76; // [rsp+20h] [rbp-48h]
  int v77; // [rsp+24h] [rbp-44h]
  int v78; // [rsp+28h] [rbp-40h]
  BOOL v79; // [rsp+80h] [rbp+18h]
  int v80; // [rsp+80h] [rbp+18h]
  int v81; // [rsp+88h] [rbp+20h]
  int v82; // [rsp+88h] [rbp+20h]
  int v83; // [rsp+88h] [rbp+20h]
  int v84; // [rsp+88h] [rbp+20h]

  v3 = a3;
  v4 = a2;
  v6 = a3 & 1;
  if ( (a3 & 1) == 0 )
  {
    goto LABEL_6;
  }
  v7 = a1[3];
  v8 = 0LL;
  if ( v7 )
  {
    a3 = *(_QWORD *)(v7 + 8);
    if ( a3 )
    {
      v8 = *(__int64 **)(a3 + 24);
    }
  }
  if ( a1 != v8 || !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
LABEL_6:
    v9 = a1[5];
    v10 = 1LL;
    v11 = *(_QWORD *)(v9 + 136) || (*(_BYTE *)(v9 + 17) & 0x10) != 0;
    v79 = v11;
    if ( (v3 & 0x407) != 0 )
    {
      v76 = -16;
      if ( (v3 & 2) == 0 )
      {
        goto LABEL_11;
      }
      v49 = *(_DWORD *)(v9 + 232);
      v50 = *(_DWORD *)(v9 + 28);
      v51 = *(_DWORD *)(v9 + 24);
      *(_BYTE *)(v9 + 17) |= 0x10u;
      v83 = v49;
      if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        goto LABEL_11;
      }
      v52 = (_DWORD *)a1[5];
      v53 = v52[6];
      v54 = v51 ^ v53;
      v77 = v52[7];
      v55 = v52[58];
      v78 = v50 ^ v77;
      v56 = v83 ^ v55;
      if ( v50 == v77 )
      {
        if ( v54 )
        {
          goto LABEL_84;
        }
        if ( !v56 )
        {
          goto LABEL_11;
        }
      }
      if ( ((v50 ^ v77) & 0xB1CF0000) != 0 )
      {
        v55 = v77;
        v84 = -16;
        goto LABEL_88;
      }
LABEL_84:
      if ( (v54 & 0x4E27A9) != 0 )
      {
        v84 = -20;
        v55 = v53;
      }
      else
      {
        if ( (v56 & 0x12C0) == 0 )
        {
          goto LABEL_89;
        }
        v84 = -268435456;
      }
LABEL_88:
      DirtyVisRgnTrackers((__int64)a1);
      v62 = *a1;
      v64 = (void *)ReferenceDwmApiPort(v63);
      DwmAsyncChildStyleChange(v64, v62, v84, v55);
LABEL_89:
      if ( (v54 & 0x200A0381) != 0 || (v78 & 0xC40000) != 0 )
      {
        WindowMargins::CheckForChanges((struct tagWND *)a1, 1LL);
      }
LABEL_11:
      if ( !v6 )
      {
        goto LABEL_33;
      }
      v12 = a1[5];
      v13 = *(_DWORD *)(v12 + 28);
      v14 = *(_DWORD *)(v12 + 24);
      v15 = *(_DWORD *)(v12 + 232);
      *(_BYTE *)(v12 + 17) &= ~1u;
      if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
LABEL_17:
        if ( a1[2] != gptiCurrent )
        {
          SetOrClrWF(1, (struct tagWND *)a1, 0x120u, 1);
          if ( (*(_BYTE *)(a1[5] + 20) & 1) != 0 )
          {
            SetOrClrWF(1, (struct tagWND *)a1, 0x402u, 1);
            gRdwFlags |= v3;
          }
        }
        if ( v4 == 1 && (*(_BYTE *)(a1[5] + 21) & 1) == 0 )
        {
          SetOrClrWF(0, (struct tagWND *)a1, 0x102u, 1);
        }
        if ( (v3 & 4) == 0 )
        {
          goto LABEL_26;
        }
        v25 = a1[5];
        v26 = *(_DWORD *)(v25 + 28);
        v27 = *(_DWORD *)(v25 + 24);
        v28 = *(_DWORD *)(v25 + 232);
        *(_BYTE *)(v25 + 17) |= 2u;
        if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
        {
          goto LABEL_26;
        }
        v29 = (unsigned int *)a1[5];
        v16 = v29[6];
        v30 = v27 ^ v29[6];
        v80 = v29[7];
        v31 = v29[58];
        v32 = v26 ^ v80;
        v82 = v26 ^ v80;
        v33 = v28 ^ v31;
        if ( v26 == v80 )
        {
          if ( v30 )
          {
            goto LABEL_103;
          }
          if ( !v33 )
          {
LABEL_26:
            if ( (v3 & 0x400) != 0 )
            {
              v40 = a1[5];
              v41 = *(_DWORD *)(v40 + 28);
              v42 = *(_DWORD *)(v40 + 24);
              v43 = *(_DWORD *)(v40 + 232);
              *(_BYTE *)(v40 + 17) |= 8u;
              if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
              {
                v44 = (_DWORD *)a1[5];
                v45 = v44[6] ^ v42;
                v16 = (unsigned int)v44[58];
                v46 = v16 ^ v43;
                v47 = v44[7];
                v48 = v47 ^ v41;
                if ( v48 )
                {
                  goto LABEL_111;
                }
                if ( v45 )
                {
LABEL_112:
                  if ( (v45 & 0x4E27A9) != 0 )
                  {
                    v76 = -20;
                    v47 = v44[6];
                  }
                  else
                  {
                    if ( (v46 & 0x12C0) == 0 )
                    {
LABEL_117:
                      if ( (v48 & 0xC40000) != 0 || (v45 & 0x200A0381) != 0 )
                      {
                        WindowMargins::CheckForChanges((struct tagWND *)a1, 1LL);
                      }
                      goto LABEL_27;
                    }
                    v76 = -268435456;
                    v47 = v44[58];
                  }
LABEL_116:
                  DirtyVisRgnTrackers((__int64)a1);
                  v73 = *a1;
                  v75 = (void *)ReferenceDwmApiPort(v74);
                  DwmAsyncChildStyleChange(v75, v73, v76, v47);
                  goto LABEL_117;
                }
                if ( v46 )
                {
LABEL_111:
                  if ( (v48 & 0xB1CF0000) != 0 )
                  {
                    goto LABEL_116;
                  }
                  goto LABEL_112;
                }
              }
            }
LABEL_27:
            v34 = a1[5];
            v35 = *(_QWORD *)(v34 + 136);
            if ( v35 != 1 )
            {
              if ( v4 == 1 )
              {
                goto LABEL_32;
              }
              if ( v35 )
              {
                if ( (unsigned int)GreCombineRgn(v35, *(_QWORD *)(v34 + 136), v4, 2LL) )
                {
                  goto LABEL_33;
                }
                goto LABEL_32;
              }
              *(_QWORD *)(a1[5] + 136) = CreateEmptyRgnPublic(0LL, v16, v17, v18);
              v36 = *(_QWORD *)(a1[5] + 136);
              if ( !v36 || !(unsigned int)GreCombineRgn(v36, v4, 0LL, 5LL) )
              {
LABEL_32:
                DeleteMaybeSpecialRgn(*(_QWORD *)(a1[5] + 136));
                *(_QWORD *)(a1[5] + 136) = 1LL;
              }
            }
LABEL_33:
            if ( !v11 )
            {
              v37 = a1[5];
              if ( *(_QWORD *)(v37 + 136) || (*(_BYTE *)(v37 + 17) & 0x10) != 0 )
              {
                v38 = a1[2];
                if ( (v3 & 0x20000) != 0 )
                {
                  if ( (struct tagTHREADINFO *)v38 == PtiCurrentShared() )
                  {
                    IncPaintCount((__int64)a1);
                  }
                  else
                  {
                    IncPaintCountInterMoveSize((__int64)a1);
                  }
                }
                else
                {
                  v39 = *(_DWORD *)(v38 + 608);
                  *(_DWORD *)(v38 + 608) = v39 + 1;
                  if ( !v39 )
                  {
                    EtwTraceWakePump(v38, (__int64)a1, 15LL);
                    if ( (*(_DWORD *)(v38 + 496) & 1) == 0 )
                    {
                      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v38 + 456) + 8LL), 0x20u);
                      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v38 + 456) + 4LL), 0x20u);
                      if ( (*(_DWORD *)(*(_QWORD *)(v38 + 456) + 16LL) & 0x20) != 0 )
                      {
                        KeSetEvent(*(PRKEVENT *)(v38 + 744), 2, 0);
                      }
                    }
                  }
                }
              }
            }
            return;
          }
        }
        if ( (v32 & 0xB1CF0000) != 0 )
        {
          v31 = v80;
          v69 = -16;
          goto LABEL_107;
        }
LABEL_103:
        if ( (v30 & 0x4E27A9) != 0 )
        {
          v69 = -20;
          v31 = v16;
        }
        else
        {
          if ( (v33 & 0x12C0) == 0 )
          {
LABEL_108:
            if ( (v32 & 0xC40000) != 0 || (v30 & 0x200A0381) != 0 )
            {
              WindowMargins::CheckForChanges((struct tagWND *)a1, 1LL);
            }
            goto LABEL_26;
          }
          v69 = -268435456;
        }
LABEL_107:
        DirtyVisRgnTrackers((__int64)a1);
        v70 = *a1;
        v72 = (void *)ReferenceDwmApiPort(v71);
        DwmAsyncChildStyleChange(v72, v70, v69, v31);
        v32 = v82;
        goto LABEL_108;
      }
      v19 = (_DWORD *)a1[5];
      v81 = v19[7];
      v20 = v19[6];
      v21 = v14 ^ v20;
      v22 = v19[58];
      v23 = v15 ^ v22;
      v24 = v13 ^ v81;
      if ( v13 == v81 )
      {
        if ( v21 )
        {
          goto LABEL_93;
        }
        if ( !v23 )
        {
LABEL_16:
          v11 = v79;
          goto LABEL_17;
        }
      }
      if ( (v24 & 0xB1CF0000) != 0 )
      {
        v22 = v81;
        v65 = -16;
        goto LABEL_97;
      }
LABEL_93:
      if ( (v21 & 0x4E27A9) != 0 )
      {
        v65 = -20;
        v22 = v20;
      }
      else
      {
        if ( (v23 & 0x12C0) == 0 )
        {
LABEL_98:
          if ( (v24 & 0xC40000) != 0 || (v21 & 0x200A0381) != 0 )
          {
            WindowMargins::CheckForChanges((struct tagWND *)a1, 1LL);
            v11 = v79;
            goto LABEL_17;
          }
          goto LABEL_16;
        }
        v65 = -268435456;
      }
LABEL_97:
      DirtyVisRgnTrackers((__int64)a1);
      v66 = *a1;
      v68 = (void *)ReferenceDwmApiPort(v67);
      DwmAsyncChildStyleChange(v68, v66, v65, v22);
      goto LABEL_98;
    }
    if ( (v3 & 0x838) == 0 || (*(_BYTE *)(v9 + 17) & 0x20) != 0 && (v3 & 0x8000) == 0 )
    {
      return;
    }
    if ( (v3 & 0x10) != 0 )
    {
      SetOrClrWF(0, (struct tagWND *)a1, 0x110u, 1);
      v10 = 1LL;
    }
    if ( (v3 & 8) == 0 )
    {
      goto LABEL_70;
    }
    if ( (v3 & 0x20) != 0 )
    {
      SetOrClrWF(0, (struct tagWND *)a1, 0x102u, 1);
      v10 = 1LL;
    }
    if ( (v3 & 0x800) != 0 )
    {
      SetOrClrWF(0, (struct tagWND *)a1, 0x108u, 1);
      SetOrClrWF(0, (struct tagWND *)a1, 0x680u, 1);
      v10 = 1LL;
    }
    v57 = a1[5];
    if ( !*(_QWORD *)(v57 + 136) )
    {
      goto LABEL_70;
    }
    if ( (*(_BYTE *)(v57 + 17) & 8) != 0 )
    {
      if ( v4 != 1 )
      {
        goto LABEL_76;
      }
      v4 = ghrgnInv2;
      CalcWindowRgn((__int64)a1, ghrgnInv2, 1);
    }
    if ( v4 == 1 )
    {
LABEL_81:
      DeleteMaybeSpecialRgn(*(_QWORD *)(a1[5] + 136));
      *(_QWORD *)(a1[5] + 136) = 0LL;
      SetOrClrWF(0, (struct tagWND *)a1, 0x102u, 1);
LABEL_70:
      if ( v11 )
      {
        v58 = a1[5];
        if ( !*(_QWORD *)(v58 + 136) && (*(_BYTE *)(v58 + 17) & 0x10) == 0 )
        {
          DecPaintCount((__int64)a1);
        }
      }
      return;
    }
LABEL_76:
    if ( *(_QWORD *)(a1[5] + 136) == 1LL )
    {
      *(_QWORD *)(a1[5] + 136) = CreateEmptyRgnPublic(v9, a2, a3, v10);
      v59 = a1[5];
      v60 = *(_QWORD *)(v59 + 136);
      if ( !v60 || !(unsigned int)CalcWindowRgn((__int64)a1, v60, (*(_BYTE *)(v59 + 17) & 8) == 0) )
      {
        goto LABEL_32;
      }
    }
    v61 = GreCombineRgn(*(_QWORD *)(a1[5] + 136), *(_QWORD *)(a1[5] + 136), v4, 4LL);
    if ( !v61 )
    {
      goto LABEL_32;
    }
    if ( v61 != 1 )
    {
      goto LABEL_70;
    }
    goto LABEL_81;
  }
}
