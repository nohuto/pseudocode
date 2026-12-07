/*
 * XREFs of LfsWriteLogRecordIntoLogPage
 * Callers:
 *     LfsWrite
 *     LfsWriteRestartArea
 * Callees:
 *     LfsAllocateLbcb
 *     LfsComputeLogPageChecksum
 *     LfsFlushToLsnPriv
 *     LfsVerifyLogSpaceAvail
 *     memmove
 *     memset
 */

__int64 __fastcall LfsWriteLogRecordIntoLogPage(
        __int64 a1,
        __int64 a2,
        int a3,
        char **a4,
        int a5,
        _DWORD *a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        int a9,
        unsigned __int16 a10,
        unsigned __int64 *a11)
{
  int v11; // edi
  char **i; // rsi
  _QWORD *v15; // rbx
  __int64 v16; // rax
  int v17; // r12d
  int v18; // r15d
  unsigned int v19; // r12d
  unsigned int v20; // eax
  NTSTATUS v21; // ebx
  __int64 v22; // r8
  unsigned int v23; // r12d
  __int64 v24; // rdx
  unsigned __int64 v25; // rbx
  __int64 v26; // rax
  unsigned __int64 *v27; // rbp
  __int64 v28; // r13
  int v29; // eax
  unsigned int v30; // r15d
  __int16 v31; // cx
  unsigned int v32; // r12d
  __int64 v33; // rax
  int v34; // eax
  __int64 v35; // r12
  __int64 v36; // rcx
  _DWORD *v37; // rax
  unsigned int v38; // ebp
  int v39; // ebx
  unsigned __int16 v41; // r15
  _QWORD *v42; // rcx
  unsigned int v43; // r12d
  int v44; // edx
  unsigned int v45; // ebp
  _QWORD *v46; // rax
  char *Lbcb; // r8
  unsigned int v48; // ecx
  unsigned int v49; // r9d
  _QWORD *v50; // r8
  int v51; // r9d
  unsigned int v52; // r10d
  int v53; // r9d
  __int64 v54; // rbp
  unsigned int v55; // r13d
  unsigned __int64 v56; // rbx
  __int64 v57; // rax
  unsigned __int64 *v58; // r12
  _DWORD *v59; // rax
  __int16 v60; // r15
  int v61; // eax
  unsigned int v62; // r13d
  unsigned int v63; // r8d
  char *v64; // r9
  int v65; // r10d
  int v66; // r15d
  __int64 j; // rbp
  __int64 v68; // rcx
  int v69; // edx
  void *v70; // rcx
  unsigned int v71; // r12d
  int v72; // r15d
  __int64 v73; // rcx
  __int64 v74; // rdx
  unsigned int v75; // ecx
  __int64 v76; // rax
  __int64 v77; // rax
  int v78; // eax
  unsigned int v79; // ecx
  _QWORD *v80; // r9
  _QWORD *v81; // rax
  _QWORD *v82; // rax
  _QWORD *v83; // rcx
  __int64 v84; // rdx
  _QWORD *v85; // rax
  _QWORD *v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rax
  int v89; // [rsp+30h] [rbp-68h]
  unsigned int v90; // [rsp+34h] [rbp-64h]
  char *v91; // [rsp+38h] [rbp-60h]
  __int64 v92; // [rsp+40h] [rbp-58h]
  _QWORD *Status; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v94; // [rsp+A8h] [rbp+10h]
  unsigned int v95; // [rsp+B0h] [rbp+18h]
  __int64 v96; // [rsp+B8h] [rbp+20h]

  v94 = a2;
  v11 = 0;
  LODWORD(Status) = 0;
  LOBYTE(v95) = 0;
  for ( i = a4; a3; a4 += 2 )
  {
    --a3;
    if ( *a4 )
    {
      v11 += (*((_DWORD *)a4 + 2) + 7) & 0xFFFFFFF8;
    }
  }
  v89 = v11;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(a2 + 56) + 104LL), 0);
  v15 = (_QWORD *)(a1 + 144);
  v16 = *(_QWORD *)(a1 + 144);
  v96 = v16;
  if ( v16 != a1 + 144 )
  {
    v17 = *(_DWORD *)(a1 + 40);
    v18 = *(_DWORD *)(v16 + 40) & *(_DWORD *)(a1 + 44);
    v19 = v18 ? v17 - v18 : v17 - *(_DWORD *)(a1 + 80);
    if ( v11 + (unsigned int)*(unsigned __int16 *)(a1 + 96) <= v19 )
    {
      v20 = LfsVerifyLogSpaceAvail(a1, a2, v11, a9, a10 & 1, &Status);
      v21 = (int)Status;
      v95 = v20;
      if ( (_DWORD)Status )
      {
        ExReleasePushLockEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
        ExRaiseStatus(v21);
      }
      v22 = v96;
      v23 = v19 - *(unsigned __int16 *)(a1 + 96);
      if ( !v18 )
      {
        *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
        *(_DWORD *)(v22 + 40) += *(_DWORD *)(a1 + 80);
        v18 = *(_DWORD *)(a1 + 80);
      }
      v24 = *(unsigned int *)(v22 + 40);
      v25 = ((unsigned __int64)(v24 + *(_QWORD *)(v22 + 16)) >> 3) + (*(_QWORD *)(v22 + 32) << *(_DWORD *)(a1 + 124));
      v26 = *(_QWORD *)(v22 + 48);
      v27 = (unsigned __int64 *)(v26 + v24);
      v28 = v26 + (unsigned int)(v24 - v18);
      if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
      {
        *(_DWORD *)(v28 + 16) |= 2u;
      }
      v29 = *(unsigned __int16 *)(a1 + 96);
      *(_DWORD *)(v22 + 80) |= 1u;
      v30 = v29 + v18;
      *(_DWORD *)(v22 + 40) += v11 + v29;
      *(_DWORD *)(v28 + 16) |= 1u;
      *(_QWORD *)(v22 + 72) = v25;
      if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
      {
        *(_QWORD *)(v28 + 32) = v25;
        v31 = *(_WORD *)(a1 + 44) & *(_WORD *)(v22 + 40);
        *(_WORD *)(v28 + 24) = v31;
        if ( !v31 )
        {
          *(_WORD *)(v28 + 24) = 4096;
        }
      }
      *(_QWORD *)(v22 + 64) = v25;
      v32 = v23 - v11;
      *(_QWORD *)(v28 + 8) = v25;
      if ( v32 >= *(unsigned __int16 *)(a1 + 96) )
      {
        goto LABEL_17;
      }
      v79 = v32 + *(_DWORD *)(v22 + 40);
      if ( v79 < *(_DWORD *)(v22 + 24) )
      {
        *(_DWORD *)(v22 + 40) = v79;
LABEL_17:
        **(_QWORD **)(a1 + 200) = v25;
        v33 = *(_QWORD *)(a1 + 200);
        *(_DWORD *)(a1 + 548) = 1;
        *(_DWORD *)(v33 + 32) = v11;
        v34 = *(_DWORD *)(a1 + 428);
        if ( (v34 & 4) != 0 )
        {
          *(_DWORD *)(a1 + 428) = v34 & 0xFFFFFFFB;
        }
        v35 = v94;
        ExReleasePushLockEx(*(_QWORD *)(v94 + 56) + 104LL, 0LL);
        *a11 = v25;
        memset(v27, 0, *(unsigned __int16 *)(a1 + 96));
        v27[1] = a8;
        v27[2] = a7;
        v37 = a6;
        *v27 = v25;
        if ( v37 )
        {
          *((_DWORD *)v27 + 9) = *v37;
        }
        *((_DWORD *)v27 + 6) = v11;
        *((_DWORD *)v27 + 7) = *(_DWORD *)(v35 + 32);
        *((_DWORD *)v27 + 8) = a5;
        for ( *((_WORD *)v27 + 20) |= (a10 >> 1) & 6; v11; i += 2 )
        {
          v38 = *((_DWORD *)i + 2);
          if ( *i )
          {
            v39 = -v38 & 7;
            memmove((void *)(v28 + v30), *i, v38);
            v30 += v39 + v38;
            v11 -= v39 + v38;
          }
        }
        if ( (*(_DWORD *)(a1 + 428) & 0x4000000) != 0 )
        {
          LfsComputeLogPageChecksum(v36, v28, *(_DWORD *)(a1 + 40));
        }
        return v95;
      }
      v85 = (_QWORD *)(a1 + 144);
      v86 = *(_QWORD **)(a1 + 144);
      if ( v86[1] == a1 + 144 )
      {
        v87 = *v86;
        if ( *(_QWORD **)(*v86 + 8LL) == v86 )
        {
          *v85 = v87;
          *(_QWORD *)(v87 + 8) = v85;
          *(_DWORD *)(v22 + 84) &= ~2u;
          *(_DWORD *)(v22 + 40) += v32;
          goto LABEL_17;
        }
      }
LABEL_101:
      __fastfail(3u);
    }
  }
  ExReleasePushLockEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a2 + 56)) )
  {
    if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a2 + 56)) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 56));
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 56), 1u);
  }
  v41 = a10;
  v90 = LfsVerifyLogSpaceAvail(a1, a2, v11, a9, a10 & 1, &Status);
  if ( (_DWORD)Status )
  {
    ExRaiseStatus((NTSTATUS)Status);
  }
  v42 = (_QWORD *)*v15;
  v43 = v11 + *(unsigned __int16 *)(a1 + 96);
  if ( (_QWORD *)*v15 != v15 )
  {
    v44 = *((_DWORD *)v42 + 10);
    if ( v43 > *((_DWORD *)v42 + 6) - v44 && (*(_DWORD *)(a1 + 428) & 8) == 0 && v44 != *(_DWORD *)(a1 + 80) )
    {
      if ( (_QWORD *)v42[1] != v15 )
      {
        goto LABEL_101;
      }
      v88 = *v42;
      if ( *(_QWORD **)(*v42 + 8LL) != v42 )
      {
        goto LABEL_101;
      }
      *v15 = v88;
      *(_QWORD *)(v88 + 8) = v15;
      *((_DWORD *)v42 + 21) &= ~2u;
    }
  }
  v45 = v43;
LABEL_36:
  v46 = (_QWORD *)*v15;
  while ( 1 )
  {
    if ( v46 == v15 )
    {
      Lbcb = LfsAllocateLbcb(a1, 1, (v41 & 2) != 0, 0);
      if ( !Lbcb )
      {
        LfsFlushToLsnPriv(a1, LfsLiMax, 0, 1);
        v43 = v45;
        goto LABEL_36;
      }
    }
    else
    {
      Lbcb = (char *)(v46 - 3);
    }
    v48 = *((_DWORD *)Lbcb + 12) - *((_DWORD *)Lbcb + 16);
    v49 = *(_DWORD *)(a1 + 40);
    if ( v48 >= v49 )
    {
      v48 -= *(_DWORD *)(a1 + 80) * (v48 / v49);
    }
    if ( v48 >= v43 )
    {
      break;
    }
    v46 = (_QWORD *)*((_QWORD *)Lbcb + 3);
    v43 -= v48;
  }
  v50 = (_QWORD *)*v15;
  v51 = *(_DWORD *)(a1 + 44);
  Status = v50;
  v52 = *((_DWORD *)v50 + 10);
  v96 = (__int64)(v50 - 3);
  v53 = v52 & v51;
  if ( !v53 )
  {
    *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
    *((_DWORD *)v50 + 10) += *(_DWORD *)(a1 + 80);
    v52 = *((_DWORD *)v50 + 10);
    v53 = *(_DWORD *)(a1 + 80);
    LOBYTE(v95) = 1;
  }
  v54 = v94;
  v55 = *(_DWORD *)(a1 + 40) - v53;
  v56 = (((unsigned __int64)v52 + v50[2]) >> 3) + (v50[4] << *(_DWORD *)(a1 + 124));
  v57 = v50[6];
  v92 = v57 + v52 - v53;
  v58 = (unsigned __int64 *)(v57 + v52);
  if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
  {
    *(_DWORD *)(v57 + v52 - v53 + 16) |= 2u;
  }
  memset(v58, 0, *(unsigned __int16 *)(a1 + 96));
  v58[1] = a8;
  v58[2] = a7;
  v59 = a6;
  *v58 = v56;
  if ( v59 )
  {
    *((_DWORD *)v58 + 9) = *v59;
  }
  *((_DWORD *)v58 + 6) = v11;
  v60 = *((_WORD *)v58 + 20) | (v41 >> 1) & 6;
  *((_DWORD *)v58 + 7) = *(_DWORD *)(v54 + 32);
  *((_DWORD *)v58 + 8) = a5;
  *((_WORD *)v58 + 20) = v60;
  if ( v11 + (unsigned int)*(unsigned __int16 *)(a1 + 96) > v55 )
  {
    *((_WORD *)v58 + 20) = v60 | 1;
  }
  v61 = *(unsigned __int16 *)(a1 + 96);
  v62 = v55 - v61;
  *((_DWORD *)Status + 10) += v61;
  v63 = *((_DWORD *)i + 2);
  v64 = *i;
  v65 = *(unsigned __int16 *)(a1 + 96);
  v66 = -v63 & 7;
  v91 = *i;
  LODWORD(v94) = v63;
  if ( v11 )
  {
    for ( j = v96; ; v92 = *(_QWORD *)(j + 72) )
    {
      while ( 1 )
      {
        do
        {
          if ( !v64 )
          {
            v63 = *((_DWORD *)i + 6);
            i += 2;
            LODWORD(v94) = v63;
            v66 = -v63 & 7;
            v64 = *i;
            v91 = *i;
            goto LABEL_69;
          }
          v68 = *(unsigned int *)(j + 64);
          v69 = *(_DWORD *)(a1 + 44) & *(_DWORD *)(j + 64);
          if ( (*(_DWORD *)(j + 108) & 4) == 0 )
          {
            v80 = *(_QWORD **)(a1 + 136);
            v81 = (_QWORD *)(j + 8);
            if ( *v80 != a1 + 128 )
            {
              goto LABEL_101;
            }
            *(_QWORD *)(j + 16) = v80;
            *v81 = a1 + 128;
            *v80 = v81;
            v64 = v91;
            *(_QWORD *)(a1 + 136) = v81;
            *(_DWORD *)(j + 108) |= 4u;
            v68 = *(unsigned int *)(j + 64);
          }
          if ( !v65 && !v69 )
          {
            *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
            *(_DWORD *)(j + 64) += *(_DWORD *)(a1 + 80);
            v68 = *(unsigned int *)(j + 64);
            LOBYTE(v95) = 1;
          }
          v70 = (void *)(*(_QWORD *)(j + 72) + v68);
          LODWORD(Status) = 0;
          if ( v63 > v62 )
          {
            LODWORD(v96) = 0;
            v71 = v62;
            LODWORD(v94) = v63 - v62;
            v91 = &v64[v62];
          }
          else
          {
            LODWORD(v96) = v66;
            v71 = v63;
            if ( v11 != v66 + v63 )
            {
              v72 = *((_DWORD *)i + 6);
              i += 2;
              LODWORD(v94) = v72;
              v66 = -v72 & 7;
              v91 = *i;
            }
          }
          memmove(v70, v64, v71);
          v73 = (unsigned int)v96;
          v74 = v92;
          v11 -= v96 + v71;
          v62 -= v96 + v71;
          *(_DWORD *)(j + 64) += v96 + v71;
          if ( (_BYTE)v95 && !v62 )
          {
            *(_DWORD *)(v92 + 16) &= ~1u;
          }
          if ( !v11 )
          {
            *(_DWORD *)(j + 104) |= 1u;
            *(_DWORD *)(v92 + 16) |= 1u;
            *(_QWORD *)(j + 96) = v56;
            if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
            {
              *(_QWORD *)(v92 + 32) = v56;
              v73 = *(unsigned __int16 *)(a1 + 44);
              LOWORD(v73) = *(_WORD *)(j + 64) & v73;
              *(_WORD *)(v92 + 24) = v73;
              if ( !(_WORD)v73 )
              {
                *(_WORD *)(v92 + 24) = 4096;
              }
            }
          }
          if ( !v62 )
          {
            break;
          }
          v63 = v94;
          v64 = v91;
          v65 = (int)Status;
        }
        while ( v11 );
        *(_QWORD *)(j + 88) = v56;
        *(_QWORD *)(v92 + 8) = v56;
        if ( (*(_DWORD *)(a1 + 428) & 0x4000000) != 0 )
        {
          LfsComputeLogPageChecksum(v73, v92, *(_DWORD *)(a1 + 40));
          v74 = v92;
        }
        if ( v62 < *(unsigned __int16 *)(a1 + 96) )
        {
          break;
        }
LABEL_68:
        v65 = (int)Status;
        v64 = v91;
        v63 = v94;
LABEL_69:
        if ( !v11 )
        {
          goto LABEL_70;
        }
      }
      v75 = v62 + *(_DWORD *)(j + 64);
      if ( v75 < *(_DWORD *)(j + 48) )
      {
        v76 = *(unsigned int *)(a1 + 40);
        *(_DWORD *)(j + 64) = v75;
        v62 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
        v92 = v76 + v74;
        goto LABEL_68;
      }
      v82 = (_QWORD *)(a1 + 144);
      v83 = *(_QWORD **)(a1 + 144);
      if ( v83[1] != a1 + 144 )
      {
        goto LABEL_101;
      }
      v84 = *v83;
      if ( *(_QWORD **)(*v83 + 8LL) != v83 )
      {
        goto LABEL_101;
      }
      *v82 = v84;
      *(_QWORD *)(v84 + 8) = v82;
      *(_DWORD *)(j + 108) &= ~2u;
      *(_DWORD *)(j + 64) += v62;
      if ( !v11 )
      {
        break;
      }
      j = *v82 - 24LL;
      v62 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
      v63 = v94;
      v64 = v91;
      v65 = (int)Status;
    }
  }
LABEL_70:
  *a11 = v56;
  **(_QWORD **)(a1 + 200) = v56;
  v77 = *(_QWORD *)(a1 + 200);
  *(_DWORD *)(a1 + 548) = 1;
  *(_DWORD *)(v77 + 32) = v89;
  v78 = *(_DWORD *)(a1 + 428);
  if ( (v78 & 4) != 0 )
  {
    *(_DWORD *)(a1 + 428) = v78 & 0xFFFFFFFB;
  }
  return v90;
}
