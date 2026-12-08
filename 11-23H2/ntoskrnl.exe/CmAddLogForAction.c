/*
 * XREFs of CmAddLogForAction
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmpCreateChild
 *     CmpSetSecurityDescriptorInfo
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 * Callees:
 *     CmpConstructNameWithStatus
 *     CmpCopyCompressedName
 *     CmpFreeTransientPoolWithTag
 *     CmpGetValueData
 *     CmpTransWriteLog
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvBufferCheckSum
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmAddLogForAction(__int64 a1, ULONG a2)
{
  unsigned int v2; // ebx
  _DWORD *v4; // rdi
  __int64 v5; // r13
  __int64 v6; // rdx
  unsigned int v7; // r12d
  size_t v8; // r14
  int v9; // eax
  __int64 v10; // rcx
  const void **v11; // r15
  int v13; // edx
  __int64 v14; // rax
  unsigned int v15; // r14d
  ULONG_PTR v16; // rcx
  ULONG_PTR v17; // rdx
  unsigned __int64 v18; // rax
  int v19; // ebx
  unsigned __int16 v20; // cx
  int v21; // ebx
  int v22; // ebx
  ULONG_PTR v23; // rcx
  bool v24; // zf
  ULONG_PTR v25; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned __int16 v27; // cx
  ULONG_PTR v28; // rdx
  unsigned __int64 CellPaged; // rax
  unsigned int v30; // eax
  unsigned int v31; // ecx
  unsigned int v32; // eax
  unsigned int v33; // ebx
  _DWORD *Pool2; // rax
  int v35; // edx
  unsigned __int64 v36; // r8
  _WORD *v37; // rcx
  unsigned int v38; // edx
  size_t v39; // r8
  char *v40; // rcx
  __int64 v41; // rdx
  int v42; // eax
  int v43; // eax
  _WORD *v44; // rbx
  ULONG_PTR v45; // rdx
  size_t v46; // r8
  void *v47; // rdx
  __int64 v48; // rcx
  unsigned int v49; // edx
  BOOLEAN v50; // al
  __int64 v51; // r12
  CLFS_INFORMATION *v52; // rax
  CLFS_INFORMATION *v53; // r14
  __int64 v54; // rcx
  __int64 v55; // rcx
  unsigned int v56; // [rsp+40h] [rbp-29h]
  unsigned int v57[2]; // [rsp+48h] [rbp-21h] BYREF
  unsigned int v58[2]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v59; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int64 v60; // [rsp+60h] [rbp-9h]
  void *Src; // [rsp+68h] [rbp-1h] BYREF
  CLFS_LSN plsnFinish; // [rsp+70h] [rbp+7h] BYREF
  int v63[2]; // [rsp+78h] [rbp+Fh]
  unsigned int v64; // [rsp+D0h] [rbp+67h]
  ULONG pcbInfoBuffer; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned int v66; // [rsp+E0h] [rbp+77h]
  size_t Size; // [rsp+E8h] [rbp+7Fh] BYREF

  pcbInfoBuffer = a2;
  v2 = 0;
  v57[1] = 0;
  v58[1] = 0;
  v57[0] = -1;
  v4 = 0LL;
  v58[0] = -1;
  v5 = 0LL;
  v6 = *(_QWORD *)(a1 + 56);
  v7 = 0;
  plsnFinish.ullOffset = 0LL;
  v8 = 0LL;
  v66 = -1;
  v9 = *(_DWORD *)(v6 + 48);
  v56 = 0;
  LODWORD(Size) = 0;
  v64 = 0;
  v60 = 0LL;
  if ( (v9 & 0x80u) == 0 )
  {
    v10 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)v63 = *(_QWORD *)(*(_QWORD *)(v10 + 32) + 4152LL);
    if ( *(_QWORD *)(*(_QWORD *)v63 + 96LL) )
    {
      if ( *(_QWORD *)(v6 + 56) && *(_DWORD *)(a1 + 68) != 13 )
      {
        Src = 0LL;
        CmpConstructNameWithStatus(v10, &Src);
        v11 = (const void **)Src;
        if ( !Src )
        {
          return 3221225626LL;
        }
        v13 = *(_DWORD *)(a1 + 68);
        switch ( v13 )
        {
          case 0:
          case 2:
            v21 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 88LL) + 24LL);
            break;
          case 4:
          case 5:
          case 6:
            v22 = 80;
            v23 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
            if ( (unsigned int)(v13 - 4) <= 1 )
            {
              v24 = (*(_BYTE *)(v23 + 140) & 1) == 0;
              v28 = *(unsigned int *)(a1 + 92);
              v66 = *(_DWORD *)(a1 + 92);
              if ( v24 )
              {
                CellPaged = HvpGetCellPaged(v23, v28, (__int64)v57);
              }
              else
              {
                CellPaged = HvpGetCellFlat(v23, v28, v57);
              }
              v5 = CellPaged;
              if ( !CellPaged )
              {
                goto LABEL_20;
              }
              v30 = *(_DWORD *)(CellPaged + 4);
              v31 = v30 + 0x80000000;
              if ( v30 < 0x80000000 )
              {
                v31 = v30;
              }
              v56 = v31;
              LODWORD(Size) = v31;
              v22 = v31 + 80;
              if ( v31 >= 0xFFFFFFB0 )
              {
                v19 = -1073741675;
LABEL_94:
                v55 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
                if ( (*(_BYTE *)(v55 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v55, (__int64)v57);
                }
                else
                {
                  HvpReleaseCellPaged(v55, v57);
                }
LABEL_97:
                if ( v4 )
                {
                  ExFreePoolWithTag(v4, 0);
                }
                goto LABEL_99;
              }
            }
            else
            {
              v24 = (*(_BYTE *)(v23 + 140) & 1) == 0;
              v25 = *(unsigned int *)(a1 + 88);
              v66 = *(_DWORD *)(a1 + 88);
              if ( v24 )
              {
                CellFlat = HvpGetCellPaged(v23, v25, (__int64)v57);
              }
              else
              {
                CellFlat = HvpGetCellFlat(v23, v25, v57);
              }
              v5 = CellFlat;
              if ( !CellFlat )
              {
                goto LABEL_20;
              }
            }
            v15 = v22;
            v27 = 2 * *(_WORD *)(v5 + 2);
            if ( (*(_BYTE *)(v5 + 16) & 1) == 0 )
            {
              v27 = *(_WORD *)(v5 + 2);
            }
            v64 = v27;
            v2 = v27 + v22;
            goto LABEL_44;
          case 7:
          case 8:
            v2 = 56;
            goto LABEL_47;
          case 9:
            v21 = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 24LL);
            break;
          case 11:
            v14 = *(_QWORD *)(a1 + 88);
            v15 = 64;
            v16 = *(_QWORD *)(v14 + 32);
            v17 = *(unsigned int *)(v14 + 40);
            if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
            {
              v18 = HvpGetCellFlat(v16, v17, v58);
            }
            else
            {
              v18 = HvpGetCellPaged(v16, v17, (__int64)v58);
            }
            v60 = v18;
            if ( !v18 )
            {
LABEL_20:
              v19 = -1073741670;
LABEL_99:
              CmpFreeTransientPoolWithTag(v11, 0x624E4D43u);
              return (unsigned int)v19;
            }
            v20 = 2 * *(_WORD *)(v18 + 72);
            if ( (*(_BYTE *)(v18 + 2) & 0x20) == 0 )
            {
              v20 = *(_WORD *)(v18 + 72);
            }
            v7 = v20;
            v2 = v20 + 64;
            goto LABEL_44;
          default:
            goto LABEL_47;
        }
        v15 = 64;
        v2 = v21 + 64;
LABEL_44:
        if ( v2 < v15 )
        {
          v19 = -1073741675;
          goto LABEL_89;
        }
        v8 = v64;
LABEL_47:
        v32 = *(unsigned __int16 *)v11;
        v33 = v32 + v2;
        if ( v33 < v32 )
        {
          v19 = -1073741562;
          goto LABEL_89;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v33, '  MC');
        v4 = Pool2;
        if ( !Pool2 )
        {
          goto LABEL_50;
        }
        Pool2[1] = v33;
        Pool2[2] = 1;
        *((_OWORD *)Pool2 + 1) = *(_OWORD *)(*(_QWORD *)(a1 + 56) + 88LL);
        *((_WORD *)Pool2 + 16) = *(_WORD *)v11;
        *((_WORD *)Pool2 + 17) = *((_WORD *)v11 + 1);
        v35 = *(_DWORD *)(a1 + 68);
        switch ( v35 )
        {
          case 0:
          case 2:
            Pool2[3] = (v35 != 0) + 1;
            Pool2[12] = *(_DWORD *)(a1 + 72);
            *((_QWORD *)Pool2 + 5) = Pool2 + 16;
            memmove(Pool2 + 16, v11[1], *(unsigned __int16 *)v11);
            v40 = (char *)v4 + *(unsigned __int16 *)v11 + 64;
            *((_QWORD *)v4 + 7) = v40;
            v41 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 88LL);
            v39 = *(unsigned int *)(v41 + 24);
            break;
          case 4:
          case 5:
          case 6:
            Src = 0LL;
            v42 = 0;
            v59 = 0xFFFFFFFFLL;
            LOBYTE(pcbInfoBuffer) = 0;
            if ( v35 == 4 )
            {
              v4[3] = 3;
            }
            else
            {
              LOBYTE(v42) = v35 != 5;
              v4[3] = v42 + 4;
            }
            v43 = *(_DWORD *)(v5 + 12);
            *((_QWORD *)v4 + 5) = v4 + 20;
            v4[16] = v43;
            memmove(v4 + 20, v11[1], *(unsigned __int16 *)v11);
            v44 = (_WORD *)((char *)v4 + *(unsigned __int16 *)v11 + 80);
            *((_QWORD *)v4 + 7) = v44;
            if ( (*(_BYTE *)(v5 + 16) & 1) != 0 )
            {
              CmpCopyCompressedName(v44, v8, (unsigned __int8 *)(v5 + 20), *(unsigned __int16 *)(v5 + 2));
            }
            else
            {
              memmove(v44, (const void *)(v5 + 20), v8);
            }
            *((_QWORD *)v4 + 7) = 0LL;
            *((_WORD *)v4 + 25) = v64;
            *((_WORD *)v4 + 24) = v64;
            if ( *(_DWORD *)(a1 + 68) == 6 )
            {
              v4[17] = 0;
              *((_QWORD *)v4 + 9) = 0LL;
            }
            else
            {
              v45 = v66;
              v4[17] = v56;
              if ( !CmpGetValueData(
                      *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL),
                      v45,
                      v5,
                      (unsigned int *)&Size,
                      (__int64)&Src,
                      (__int64)&pcbInfoBuffer,
                      &v59) )
              {
LABEL_50:
                v19 = -1073741670;
                goto LABEL_89;
              }
              v46 = (unsigned int)Size;
              v47 = Src;
              *((_QWORD *)v4 + 9) = (char *)v44 + v8;
              memmove((char *)v44 + v8, v47, v46);
              *((_QWORD *)v4 + 9) = 0LL;
              if ( (_BYTE)pcbInfoBuffer == 1 )
              {
                ExFreePoolWithTag(Src, 0);
              }
              else
              {
                v48 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
                if ( (*(_BYTE *)(v48 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v48, (__int64)&v59);
                }
                else
                {
                  HvpReleaseCellPaged(v48, (unsigned int *)&v59);
                }
              }
            }
LABEL_84:
            v49 = v4[1];
            *((_QWORD *)v4 + 5) = 0LL;
            *v4 = HvBufferCheckSum((__int64)v4, v49);
            v50 = ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(a1 + 56) + 104LL));
            v51 = *(_QWORD *)v63;
            v19 = CmpTransWriteLog(*(__int64 *)v63, (char *)v4, v4[1], v50 != 0 ? 2 : 0, &plsnFinish);
            if ( v19 >= 0 && ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(a1 + 56) + 104LL)) )
            {
              *(CLFS_LSN *)(*(_QWORD *)(a1 + 56) + 104LL) = plsnFinish;
            }
            pcbInfoBuffer = 120;
            v52 = (CLFS_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, '  MC');
            v53 = v52;
            if ( v52 )
            {
              ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v51 + 88), v52, &pcbInfoBuffer);
              ExFreePoolWithTag(v53, 0);
            }
LABEL_89:
            if ( v60 )
            {
              v54 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL);
              if ( (*(_BYTE *)(v54 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v54, (__int64)v58);
              }
              else
              {
                HvpReleaseCellPaged(v54, v58);
              }
            }
            if ( !v5 )
            {
              goto LABEL_97;
            }
            goto LABEL_94;
          case 7:
            Pool2[3] = 6;
            *((_QWORD *)Pool2 + 5) = Pool2 + 14;
            memmove(Pool2 + 14, v11[1], *(unsigned __int16 *)v11);
            v4[12] = *(_DWORD *)(a1 + 88);
            goto LABEL_84;
          case 8:
            Pool2[3] = 7;
            *((_QWORD *)Pool2 + 5) = Pool2 + 14;
            memmove(Pool2 + 14, v11[1], *(unsigned __int16 *)v11);
            *((_QWORD *)v4 + 6) = *(_QWORD *)(a1 + 88);
            goto LABEL_84;
          case 9:
            Pool2[3] = *(_BYTE *)(a1 + 100) != 0 ? 10 : 8;
            *((_QWORD *)Pool2 + 5) = Pool2 + 16;
            memmove(Pool2 + 16, v11[1], *(unsigned __int16 *)v11);
            v38 = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 24LL);
            v4[12] = v38;
            v39 = v38;
            v40 = (char *)v4 + *(unsigned __int16 *)v11 + 64;
            *((_QWORD *)v4 + 7) = v40;
            v41 = *(_QWORD *)(a1 + 88);
            break;
          case 11:
            Pool2[3] = 9;
            *((_QWORD *)Pool2 + 5) = Pool2 + 16;
            memmove(Pool2 + 16, v11[1], *(unsigned __int16 *)v11);
            v36 = v60;
            v37 = (_WORD *)((char *)v4 + *(unsigned __int16 *)v11 + 64);
            *((_QWORD *)v4 + 7) = v37;
            if ( (*(_BYTE *)(v36 + 2) & 0x20) != 0 )
            {
              CmpCopyCompressedName(v37, v7, (unsigned __int8 *)(v36 + 76), *(unsigned __int16 *)(v36 + 72));
            }
            else
            {
              memmove(v37, (const void *)(v36 + 76), v7);
            }
            *((_WORD *)v4 + 25) = v7;
            *((_WORD *)v4 + 24) = v7;
            goto LABEL_83;
          default:
            goto LABEL_84;
        }
        memmove(v40, (const void *)(v41 + 32), v39);
LABEL_83:
        *((_QWORD *)v4 + 7) = 0LL;
        goto LABEL_84;
      }
    }
  }
  return 0LL;
}
