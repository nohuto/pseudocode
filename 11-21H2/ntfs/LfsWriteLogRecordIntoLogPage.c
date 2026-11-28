/*
 * XREFs of LfsWriteLogRecordIntoLogPage @ 0x1C0121E40
 * Callers:
 *     LfsWriteRestartArea @ 0x1C01133C8 (LfsWriteRestartArea.c)
 *     LfsWrite @ 0x1C0121960 (LfsWrite.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     LfsComputeLogPageChecksum @ 0x1C006947C (LfsComputeLogPageChecksum.c)
 *     LfsAllocateLbcb @ 0x1C01141F0 (LfsAllocateLbcb.c)
 *     LfsFlushToLsnPriv @ 0x1C011681C (LfsFlushToLsnPriv.c)
 *     LfsVerifyLogSpaceAvail @ 0x1C01227D0 (LfsVerifyLogSpaceAvail.c)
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
  char **v12; // r14
  char **i; // r10
  __int64 v16; // rbp
  __int64 v17; // r12
  int v18; // ebx
  int v19; // ebp
  unsigned int v20; // ebx
  int v21; // eax
  NTSTATUS v22; // r13d
  unsigned int v23; // r8d
  __int64 v24; // rcx
  __int64 v25; // r13
  unsigned __int64 v26; // rbx
  unsigned __int64 *v27; // rsi
  int v28; // eax
  unsigned int v29; // ebp
  __int16 v30; // cx
  int v31; // ecx
  unsigned int v32; // ecx
  __int64 v33; // rax
  int v34; // eax
  __int64 v35; // r12
  __int64 v36; // rcx
  _DWORD *v37; // rax
  unsigned int v38; // esi
  int v39; // ebx
  char v41; // r13
  __int64 *v42; // rcx
  __int64 *v43; // rdx
  unsigned int v44; // ebx
  int v45; // r8d
  char v46; // si
  unsigned int v47; // r13d
  char *Lbcb; // r8
  unsigned int v49; // ecx
  unsigned int v50; // r12d
  __int64 *v51; // r8
  int v52; // r10d
  unsigned int v53; // r9d
  int v54; // r10d
  unsigned int v55; // r12d
  __int64 v56; // rsi
  unsigned __int16 v57; // r13
  unsigned __int64 v58; // rbx
  __int64 v59; // rax
  __int64 v60; // rcx
  _DWORD *v61; // rax
  __int16 v62; // r13
  int v63; // edx
  unsigned int v64; // r12d
  unsigned int v65; // edx
  char *v66; // r10
  int v67; // r11d
  int v68; // r13d
  __int64 v69; // rsi
  unsigned int v70; // ecx
  int v71; // r8d
  void *v72; // r9
  unsigned int v73; // ecx
  int v74; // r13d
  __int64 v75; // rcx
  __int64 v76; // r9
  unsigned int v77; // ecx
  __int64 v78; // rax
  __int64 v79; // rax
  int v80; // eax
  unsigned int v81; // edx
  _QWORD *v82; // r9
  _QWORD *v83; // rcx
  __int64 *v84; // rax
  __int64 v85; // rcx
  _QWORD *v86; // rax
  _QWORD *v87; // rdx
  __int64 v88; // r8
  __int64 v89; // rax
  __int64 v90; // [rsp+30h] [rbp-68h]
  int v91; // [rsp+30h] [rbp-68h]
  int v92; // [rsp+38h] [rbp-60h]
  unsigned int v93; // [rsp+3Ch] [rbp-5Ch]
  char *v94; // [rsp+40h] [rbp-58h]
  __int64 v95; // [rsp+48h] [rbp-50h]
  __int64 Status; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v97; // [rsp+A8h] [rbp+10h]
  int v98; // [rsp+B0h] [rbp+18h]
  __int64 *v99; // [rsp+B8h] [rbp+20h]

  v97 = a2;
  v11 = 0;
  LODWORD(Status) = 0;
  LOBYTE(v98) = 0;
  v12 = a4;
  for ( i = a4; a3; i += 2 )
  {
    --a3;
    if ( *i )
      v11 += (*((_DWORD *)i + 2) + 7) & 0xFFFFFFF8;
  }
  v92 = v11;
  ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
  v16 = a1 + 144;
  v17 = *(_QWORD *)(a1 + 144);
  if ( v17 != a1 + 144 )
  {
    v18 = *(_DWORD *)(a1 + 40);
    v19 = *(_DWORD *)(a1 + 44) & *(_DWORD *)(v17 + 40);
    if ( v19 )
      v20 = v18 - v19;
    else
      v20 = v18 - *(_DWORD *)(a1 + 80);
    if ( v11 + (unsigned int)*(unsigned __int16 *)(a1 + 96) <= v20 )
    {
      v21 = LfsVerifyLogSpaceAvail(a1, a2, v11, a9, a10 & 1, (__int64)&Status);
      v22 = Status;
      LODWORD(v99) = v21;
      if ( (_DWORD)Status )
      {
        ExReleasePushLockEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
        ExRaiseStatus(v22);
      }
      v98 = v20 - *(unsigned __int16 *)(a1 + 96);
      if ( v19 )
      {
        v23 = *(_DWORD *)(v17 + 40);
      }
      else
      {
        *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
        v23 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(v17 + 40);
        *(_DWORD *)(v17 + 40) = v23;
        v19 = *(_DWORD *)(a1 + 80);
      }
      v24 = *(_QWORD *)(v17 + 48);
      v25 = v24 + v23 - v19;
      v26 = (((unsigned __int64)v23 + *(_QWORD *)(v17 + 16)) >> 3) + (*(_QWORD *)(v17 + 32) << *(_DWORD *)(a1 + 124));
      v27 = (unsigned __int64 *)(v24 + v23);
      if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
      {
        *(_DWORD *)(v25 + 16) |= 2u;
        v23 = *(_DWORD *)(v17 + 40);
      }
      v28 = *(unsigned __int16 *)(a1 + 96);
      *(_DWORD *)(v17 + 80) |= 1u;
      v29 = v28 + v19;
      *(_DWORD *)(v17 + 40) = v11 + v23 + v28;
      *(_DWORD *)(v25 + 16) |= 1u;
      *(_QWORD *)(v17 + 72) = v26;
      if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
      {
        *(_QWORD *)(v25 + 32) = v26;
        v30 = *(_WORD *)(v17 + 40) & *(_WORD *)(a1 + 44);
        *(_WORD *)(v25 + 24) = v30;
        if ( !v30 )
          *(_WORD *)(v25 + 24) = 4096;
      }
      v31 = v98;
      *(_QWORD *)(v17 + 64) = v26;
      v32 = v31 - v11;
      *(_QWORD *)(v25 + 8) = v26;
      if ( v32 >= *(unsigned __int16 *)(a1 + 96) )
        goto LABEL_17;
      v81 = v32 + *(_DWORD *)(v17 + 40);
      if ( v81 < *(_DWORD *)(v17 + 24) )
      {
        *(_DWORD *)(v17 + 40) = v81;
LABEL_17:
        **(_QWORD **)(a1 + 200) = v26;
        v33 = *(_QWORD *)(a1 + 200);
        *(_DWORD *)(a1 + 548) = 1;
        *(_DWORD *)(v33 + 32) = v11;
        v34 = *(_DWORD *)(a1 + 428);
        if ( (v34 & 4) != 0 )
          *(_DWORD *)(a1 + 428) = v34 & 0xFFFFFFFB;
        v35 = v97;
        ExReleasePushLockEx(*(_QWORD *)(v97 + 56) + 104LL, 0LL);
        *a11 = v26;
        memset(v27, 0, *(unsigned __int16 *)(a1 + 96));
        v27[1] = a8;
        v27[2] = a7;
        v37 = a6;
        *v27 = v26;
        if ( v37 )
          *((_DWORD *)v27 + 9) = *v37;
        *((_DWORD *)v27 + 6) = v11;
        *((_DWORD *)v27 + 7) = *(_DWORD *)(v35 + 32);
        *((_DWORD *)v27 + 8) = a5;
        for ( *((_WORD *)v27 + 20) |= (a10 >> 1) & 6; v11; v12 += 2 )
        {
          v38 = *((_DWORD *)v12 + 2);
          if ( *v12 )
          {
            v39 = -v38 & 7;
            memmove((void *)(v25 + v29), *v12, v38);
            v29 += v39 + v38;
            v11 -= v39 + v38;
          }
        }
        if ( (*(_DWORD *)(a1 + 428) & 0x4000000) != 0 )
          LfsComputeLogPageChecksum(v36, v25, *(_DWORD *)(a1 + 40));
        return (unsigned int)v99;
      }
      v86 = (_QWORD *)(a1 + 144);
      v87 = *(_QWORD **)(a1 + 144);
      if ( v87[1] == a1 + 144 )
      {
        v88 = *v87;
        if ( *(_QWORD **)(*v87 + 8LL) == v87 )
        {
          *v86 = v88;
          *(_QWORD *)(v88 + 8) = v86;
          *(_DWORD *)(v17 + 84) &= ~2u;
          *(_DWORD *)(v17 + 40) += v32;
          goto LABEL_17;
        }
      }
LABEL_108:
      __fastfail(3u);
    }
    v16 = a1 + 144;
  }
  ExReleasePushLockEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a2 + 56)) )
  {
    if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a2 + 56)) )
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 56));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 56), 1u);
  }
  v41 = a10;
  v93 = LfsVerifyLogSpaceAvail(a1, a2, v11, a9, a10 & 1, (__int64)&Status);
  if ( (_DWORD)Status )
    ExRaiseStatus(Status);
  LODWORD(Status) = (v41 & 2) != 0;
  v42 = *(__int64 **)v16;
  v43 = *(__int64 **)v16;
  v44 = v11 + *(unsigned __int16 *)(a1 + 96);
  if ( *(_QWORD *)v16 != v16 )
  {
    v45 = *((_DWORD *)v42 + 10);
    if ( v44 > *((_DWORD *)v42 + 6) - v45 && (*(_DWORD *)(a1 + 428) & 8) == 0 && v45 != *(_DWORD *)(a1 + 80) )
    {
      if ( v42[1] != v16 )
        goto LABEL_108;
      v89 = *v42;
      if ( *(__int64 **)(*v42 + 8) != v42 )
        goto LABEL_108;
      *(_QWORD *)v16 = v89;
      *(_QWORD *)(v89 + 8) = v16;
      *((_DWORD *)v42 + 21) &= ~2u;
      v43 = *(__int64 **)v16;
    }
  }
  v46 = Status;
  v47 = v44;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v43 != (__int64 *)v16 )
      {
        Lbcb = (char *)(v43 - 3);
        break;
      }
      Lbcb = LfsAllocateLbcb(a1, 1, v46, 0);
      if ( Lbcb )
        break;
      LfsFlushToLsnPriv(a1, LfsLiMax, 0, 1);
      v43 = *(__int64 **)v16;
      v44 = v47;
    }
    v49 = *((_DWORD *)Lbcb + 12) - *((_DWORD *)Lbcb + 16);
    v50 = *(_DWORD *)(a1 + 40);
    if ( v49 >= v50 )
      v49 -= *(_DWORD *)(a1 + 80) * (v49 / v50);
    if ( v49 >= v44 )
      break;
    v43 = (__int64 *)*((_QWORD *)Lbcb + 3);
    v44 -= v49;
  }
  v51 = *(__int64 **)v16;
  v52 = *(_DWORD *)(a1 + 44);
  v99 = v51;
  v53 = *((_DWORD *)v51 + 10);
  v90 = (__int64)(v51 - 3);
  v54 = v53 & v52;
  if ( !v54 )
  {
    *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
    *((_DWORD *)v51 + 10) += *(_DWORD *)(a1 + 80);
    v53 = *((_DWORD *)v51 + 10);
    v54 = *(_DWORD *)(a1 + 80);
    v50 = *(_DWORD *)(a1 + 40);
    LOBYTE(v98) = 1;
  }
  v55 = v50 - v54;
  v56 = v97;
  v57 = a10;
  v58 = (((unsigned __int64)v53 + v51[2]) >> 3) + (v51[4] << *(_DWORD *)(a1 + 124));
  v59 = v51[6];
  Status = v59 + v53;
  v95 = v59 + v53 - v54;
  if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
    *(_DWORD *)(v59 + v53 - v54 + 16) |= 2u;
  memset((void *)(v59 + v53), 0, *(unsigned __int16 *)(a1 + 96));
  v60 = Status;
  *(_QWORD *)(Status + 8) = a8;
  *(_QWORD *)(v60 + 16) = a7;
  v61 = a6;
  *(_QWORD *)v60 = v58;
  if ( v61 )
    *(_DWORD *)(v60 + 36) = *v61;
  *(_DWORD *)(v60 + 24) = v11;
  v62 = *(_WORD *)(v60 + 40) | (v57 >> 1) & 6;
  *(_DWORD *)(v60 + 28) = *(_DWORD *)(v56 + 32);
  *(_DWORD *)(v60 + 32) = a5;
  *(_WORD *)(v60 + 40) = v62;
  v63 = *(unsigned __int16 *)(a1 + 96);
  if ( v11 + v63 > v55 )
  {
    *(_WORD *)(v60 + 40) = v62 | 1;
    LOWORD(v63) = *(_WORD *)(a1 + 96);
  }
  v64 = v55 - (unsigned __int16)v63;
  *((_DWORD *)v99 + 10) += (unsigned __int16)v63;
  v65 = *((_DWORD *)v12 + 2);
  v66 = *v12;
  v67 = *(unsigned __int16 *)(a1 + 96);
  v68 = -v65 & 7;
  v94 = *v12;
  LODWORD(v97) = v65;
  if ( v11 )
  {
    v69 = v90;
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          if ( !v66 )
          {
            v65 = *((_DWORD *)v12 + 6);
            v12 += 2;
            LODWORD(v97) = v65;
            v68 = -v65 & 7;
            v66 = *v12;
            v94 = *v12;
            goto LABEL_69;
          }
          v70 = *(_DWORD *)(v69 + 64);
          v71 = *(_DWORD *)(a1 + 44) & v70;
          if ( (*(_DWORD *)(v69 + 108) & 4) == 0 )
          {
            v82 = *(_QWORD **)(a1 + 136);
            v83 = (_QWORD *)(v69 + 8);
            if ( *v82 != a1 + 128 )
              goto LABEL_108;
            *v83 = a1 + 128;
            *(_QWORD *)(v69 + 16) = v82;
            *v82 = v83;
            *(_QWORD *)(a1 + 136) = v83;
            *(_DWORD *)(v69 + 108) |= 4u;
            v70 = *(_DWORD *)(v69 + 64);
          }
          if ( !v67 && !v71 )
          {
            *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
            *(_DWORD *)(v69 + 64) += *(_DWORD *)(a1 + 80);
            v70 = *(_DWORD *)(v69 + 64);
            LOBYTE(v98) = 1;
          }
          v72 = (void *)(*(_QWORD *)(v69 + 72) + v70);
          LODWORD(Status) = 0;
          if ( v65 > v64 )
          {
            v91 = 0;
            v73 = v64;
            LODWORD(v99) = v64;
            v94 = &v66[v64];
            LODWORD(v97) = v65 - v64;
          }
          else
          {
            LODWORD(v99) = v65;
            v91 = v68;
            v73 = v65;
            if ( v11 != v65 + v68 )
            {
              v74 = *((_DWORD *)v12 + 6);
              v12 += 2;
              LODWORD(v97) = v74;
              v68 = -v74 & 7;
              v94 = *v12;
            }
          }
          memmove(v72, v66, v73);
          v75 = (unsigned int)v99;
          v76 = v95;
          v11 -= v91 + (_DWORD)v99;
          v64 -= v91 + (_DWORD)v99;
          *(_DWORD *)(v69 + 64) += v91 + (_DWORD)v99;
          if ( (_BYTE)v98 && !v64 )
            *(_DWORD *)(v95 + 16) &= ~1u;
          if ( !v11 )
          {
            *(_DWORD *)(v69 + 104) |= 1u;
            *(_DWORD *)(v95 + 16) |= 1u;
            *(_QWORD *)(v69 + 96) = v58;
            if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
            {
              *(_QWORD *)(v95 + 32) = v58;
              v75 = *(unsigned __int16 *)(a1 + 44);
              LOWORD(v75) = *(_WORD *)(v69 + 64) & v75;
              *(_WORD *)(v95 + 24) = v75;
              if ( !(_WORD)v75 )
                *(_WORD *)(v95 + 24) = 4096;
            }
          }
          if ( !v64 )
            break;
          v65 = v97;
          v66 = v94;
          v67 = Status;
        }
        while ( v11 );
        *(_QWORD *)(v69 + 88) = v58;
        *(_QWORD *)(v95 + 8) = v58;
        if ( (*(_DWORD *)(a1 + 428) & 0x4000000) != 0 )
        {
          LfsComputeLogPageChecksum(v75, v95, *(_DWORD *)(a1 + 40));
          v76 = v95;
        }
        if ( v64 < *(unsigned __int16 *)(a1 + 96) )
          break;
LABEL_68:
        v67 = Status;
        v66 = v94;
        v65 = v97;
LABEL_69:
        if ( !v11 )
          goto LABEL_70;
      }
      v77 = v64 + *(_DWORD *)(v69 + 64);
      if ( v77 < *(_DWORD *)(v69 + 48) )
      {
        v78 = *(unsigned int *)(a1 + 40);
        *(_DWORD *)(v69 + 64) = v77;
        v64 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
        v95 = v78 + v76;
        goto LABEL_68;
      }
      v84 = *(__int64 **)v16;
      if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v16 )
        goto LABEL_108;
      v85 = *v84;
      if ( *(__int64 **)(*v84 + 8) != v84 )
        goto LABEL_108;
      *(_QWORD *)v16 = v85;
      *(_QWORD *)(v85 + 8) = v16;
      *(_DWORD *)(v69 + 108) &= ~2u;
      *(_DWORD *)(v69 + 64) += v64;
      if ( !v11 )
        break;
      v69 = *(_QWORD *)v16 - 24LL;
      v64 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
      v66 = v94;
      v67 = Status;
      v95 = *(_QWORD *)(v69 + 72);
      v65 = v97;
    }
  }
LABEL_70:
  *a11 = v58;
  **(_QWORD **)(a1 + 200) = v58;
  v79 = *(_QWORD *)(a1 + 200);
  *(_DWORD *)(a1 + 548) = 1;
  *(_DWORD *)(v79 + 32) = v92;
  v80 = *(_DWORD *)(a1 + 428);
  if ( (v80 & 4) != 0 )
    *(_DWORD *)(a1 + 428) = v80 & 0xFFFFFFFB;
  return v93;
}
