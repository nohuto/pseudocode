/*
 * XREFs of MiResolveSharedZeroFault
 * Callers:
 *     MiZeroFault
 * Callees:
 *     KeYieldProcessorEx
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetProtoPteAddress
 *     MiSwizzleInvalidPte
 */

unsigned __int64 __fastcall MiResolveSharedZeroFault(unsigned int *a1)
{
  unsigned int *v1; // r14
  unsigned __int64 *v2; // rax
  unsigned __int64 v3; // r9
  unsigned int v4; // r15d
  unsigned __int64 *v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // r13
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  signed __int64 v14; // rax
  __int64 v15; // rsi
  unsigned __int64 result; // rax
  __int64 v17; // rdi
  char v18; // r15
  unsigned int v19; // ecx
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // r10
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 *v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // r12
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // r11
  unsigned __int64 v30; // rdx
  __int64 v31; // r10
  __int64 v32; // r14
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // r10
  __int64 v35; // rcx
  unsigned __int64 v36; // rbx
  _QWORD *v37; // rax
  __int64 *v38; // r9
  unsigned __int64 v39; // rax
  _KPROCESS *Process; // rdx
  unsigned __int64 v41; // r8
  __int64 v42; // rcx
  unsigned __int64 v43; // r13
  signed __int64 v44; // rcx
  __int64 v45; // r9
  __int64 v46; // r10
  unsigned __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rax
  unsigned __int64 v51; // rdx
  __int128 v52; // xmm1
  __int128 v53; // xmm1
  __int128 v54; // xmm1
  struct _LIST_ENTRY *Flink; // rax
  __int64 v56; // rax
  __int64 v57; // r8
  unsigned __int64 v58; // r9
  struct _LIST_ENTRY *v59; // r8
  __int64 v60; // rax
  __int64 v61; // r8
  struct _LIST_ENTRY *v62; // rax
  __int64 v63; // rax
  __int64 v64; // r8
  struct _LIST_ENTRY *v65; // rax
  __int64 v66; // rax
  char v67; // r8
  __int64 v68; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v69; // [rsp+28h] [rbp-D8h]
  unsigned int v70; // [rsp+30h] [rbp-D0h]
  __int128 v71; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v72; // [rsp+48h] [rbp-B8h]
  _OWORD v73[7]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v74; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v75; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int64 v76; // [rsp+D0h] [rbp-30h]
  __int64 v77; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v78; // [rsp+E0h] [rbp-20h]
  __int64 v79; // [rsp+E8h] [rbp-18h]
  __int64 v80; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v81; // [rsp+F8h] [rbp-8h]
  __int64 v82; // [rsp+100h] [rbp+0h]
  __int128 v83; // [rsp+108h] [rbp+8h]
  __int128 v84; // [rsp+118h] [rbp+18h]
  __int128 v85; // [rsp+128h] [rbp+28h]
  __int128 v86; // [rsp+138h] [rbp+38h]
  unsigned __int64 v88; // [rsp+1A8h] [rbp+A8h]
  __int64 v89; // [rsp+1A8h] [rbp+A8h]
  int v90; // [rsp+1B0h] [rbp+B0h] BYREF
  int v91; // [rsp+1B8h] [rbp+B8h] BYREF

  v75 = 0LL;
  v1 = a1;
  memset(v73, 0, 0x68uLL);
  v2 = (unsigned __int64 *)*((_QWORD *)v1 + 1);
  v71 = 0LL;
  v88 = *v2;
  v3 = v88;
  v4 = v1[8];
  v5 = (unsigned __int64 *)(((*v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v6 = *((_QWORD *)v1 + 3);
  v70 = v4;
  v7 = 0LL;
  v80 = 0LL;
  v8 = (__int64)((((v88 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) << 25) >> 16;
  LODWORD(v9) = 0;
  while ( 1 )
  {
    v10 = 0xFFFFF6FB40000000uLL;
    if ( v8 <= 0x7FFFFFFEFFFFLL )
    {
      break;
    }
    v9 = (unsigned int)(v9 + 1);
    v8 = (__int64)(v8 << 25) >> 16;
    if ( (unsigned int)v9 >= 3 )
    {
      goto LABEL_8;
    }
  }
  v11 = (((unsigned __int64)((__int64)((((v88 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) << 25) >> 16) >> 18) & 0x3FFFFFF8)
      - 0x904C0000000LL;
  v12 = *(_QWORD *)v11;
  if ( v11 >= 0xFFFFF6FB7DBED000uLL
    && v11 <= 0xFFFFF6FB7DBED7F8uLL
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v12 & 1) != 0
    && ((v12 & 0x20) == 0 || (v12 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v56 = *((_QWORD *)&Flink->Flink + ((v11 >> 3) & 0x1FF));
      v57 = v12 | 0x20;
      if ( (v56 & 0x20) == 0 )
      {
        v57 = v12;
      }
      v12 = v57;
      if ( (v56 & 0x42) != 0 )
      {
        v12 = v57 | 0x42;
      }
    }
  }
  v74 = v12;
  v13 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v74) >> 12) & 0xFFFFFFFFFFLL)
      - 0x220000000000LL;
  v90 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v90);
    }
    while ( *(__int64 *)(v13 + 24) < 0 );
  }
  *(_QWORD *)(v13 + 16) ^= ((unsigned int)*(_QWORD *)(v13 + 16) ^ ((unsigned int)*(_QWORD *)(v13 + 16) + 0x10000)) & 0x3FF0000;
  _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v14 = *(_QWORD *)(v13 + 8) | 0x8000000000000000uLL;
  v85 = 0LL;
  v86 = 0LL;
  if ( (unsigned __int64)((v14 >> 47) + 1) <= 1 )
  {
    *(_QWORD *)&v85 = (((unsigned __int64)v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    *((_QWORD *)&v85 + 1) = (((unsigned __int64)v85 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    *(_QWORD *)&v86 = ((*((_QWORD *)&v85 + 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    *((_QWORD *)&v86 + 1) = (((unsigned __int64)v86 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  v3 = v88;
LABEL_8:
  if ( v4 == 256 )
  {
    v15 = v6 << 16;
    result = v15 | 0x400;
    if ( qword_140C65C00 )
    {
      result = v15 | 0x410;
      if ( ((v15 | 0x400) & qword_140C65C00) == 0 )
      {
        result = qword_140C65C00 | v15 | 0x400;
      }
    }
  }
  else
  {
    result = MiSwizzleInvalidPte(32 * (v4 & 0x1F | 0xFFFFFFFFF8000020uLL), v9, v10, v3);
  }
  *v5 = result;
  v17 = *((_QWORD *)v1 + 8);
  v79 = v17;
  if ( v17 )
  {
    v18 = 0;
    v19 = *(_DWORD *)(v17 + 48);
    v20 = *(unsigned int *)(v17 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 32) << 32);
    v21 = *(unsigned int *)(v17 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 33) << 32);
    if ( MiVadPageSizes[(v19 >> 19) & 3] != 16 )
    {
      result = *v1;
      if ( (result & 2) != 0 )
      {
        v50 = *((_QWORD *)v1 + 7);
        v27 = 256LL;
        v51 = v21 - (v3 >> 12) + 1;
        v52 = *(_OWORD *)(v50 + 16);
        v73[0] = *(_OWORD *)v50;
        v73[1] = v52;
        v28 = *((_QWORD *)&v52 + 1);
        v89 = *((_QWORD *)&v52 + 1);
        v53 = *(_OWORD *)(v50 + 48);
        v73[2] = *(_OWORD *)(v50 + 32);
        v73[3] = v53;
        v54 = *(_OWORD *)(v50 + 80);
        v73[4] = *(_OWORD *)(v50 + 64);
        *(_QWORD *)&v73[6] = *(_QWORD *)(v50 + 96);
        v73[5] = v54;
        if ( v51 < 0x100 )
        {
          v27 = v51;
        }
      }
      else
      {
        if ( (v19 & 0x70) == 0x20 )
        {
          return result;
        }
        v22 = 8LL;
        *(_QWORD *)&v71 = v3 & 0xFFFFFFFFFFFFF000uLL;
        v23 = *(_QWORD *)(v17 + 120);
        if ( v23 >= 0 )
        {
          v24 = *(_QWORD *)(v17 + 120) & 0xFFFLL;
          if ( (v23 & 0xFFF) != 0 && v24 + ((unsigned __int64)v23 >> 12) - 1 == v3 >> 12 )
          {
            v25 = *(__int64 **)(v17 + 72);
            if ( v25 )
            {
              v26 = *v25;
              if ( *(_QWORD *)(*v25 + 64) )
              {
                if ( (*(_DWORD *)(v26 + 56) & 0x20) == 0 && (*(_BYTE *)(v26 + 62) & 0xC) == 4 )
                {
                  v22 = 2 * v24;
                  v18 = 1;
                  if ( (unsigned __int64)(2 * v24) > 0x80 )
                  {
                    v22 = 128LL;
                  }
                }
              }
            }
          }
        }
        LOWORD(v73[0]) = 2;
        *(_QWORD *)&v73[1] = 1LL;
        v27 = v21 - (v3 >> 12) + 1;
        if ( v22 <= v27 )
        {
          v27 = v22;
        }
        v28 = 0LL;
        *((_QWORD *)&v71 + 1) = v27 << 12;
        v89 = 0LL;
        *((_QWORD *)&v73[0] + 1) = &v71;
        *((_QWORD *)&v73[1] + 1) = 0LL;
        *(_QWORD *)&v73[2] = 0LL;
      }
      result = *(_QWORD *)&v73[1];
      v29 = 0LL;
      v30 = 0LL;
      v68 = *(_QWORD *)&v73[1];
      v69 = 0LL;
      if ( !v27 )
      {
        goto LABEL_59;
      }
      goto LABEL_29;
    }
    v58 = v3 & 0xFFFFFFFFFFFF0000uLL;
    *((_QWORD *)&v71 + 1) = 0x10000LL;
    *(_QWORD *)&v71 = v58;
    result = v58 >> 12;
    if ( v58 >> 12 >= v20 )
    {
      result = (v58 + 0xFFFF) >> 12;
      if ( result <= v21 )
      {
        v28 = 0LL;
        LOWORD(v73[0]) = 2;
        v89 = 0LL;
        v30 = 0LL;
        v73[1] = 1uLL;
        v29 = 0LL;
        *((_QWORD *)&v73[0] + 1) = &v71;
        v27 = 16LL;
        *(_QWORD *)&v73[2] = 0LL;
        v68 = 1LL;
        v69 = 0LL;
LABEL_29:
        v31 = *((_QWORD *)&v73[0] + 1);
        v32 = v68;
        v82 = *((_QWORD *)&v73[0] + 1);
        do
        {
          v33 = ((*(_QWORD *)&v73[2] << 12) + *(_QWORD *)(v31 + 16 * v28)) & 0xFFFFFFFFFFFFF000uLL;
          v81 = v33;
          v34 = ((v33 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v72 = v34;
          if ( v29 )
          {
            result = v30 + 4096;
            if ( v33 != v30 + 4096 || (v34 & 0xFFF) == 0 )
            {
              break;
            }
          }
          v35 = *(_QWORD *)v34;
          if ( v34 >= 0xFFFFF6FB7DBED000uLL && v34 <= 0xFFFFF6FB7DBED7F8uLL && (MiFlags & 0x600000) != 0 )
          {
            if ( KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
              && (v35 & 1) != 0
              && ((v35 & 0x20) == 0 || (v35 & 0x42) == 0) )
            {
              v59 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
              if ( v59 )
              {
                v60 = *((_QWORD *)&v59->Flink + ((v34 >> 3) & 0x1FF));
                v61 = v35 | 0x20;
                if ( (v60 & 0x20) == 0 )
                {
                  v61 = *(_QWORD *)v34;
                }
                v35 = v61;
                if ( (v60 & 0x42) != 0 )
                {
                  v35 = v61 | 0x42;
                }
              }
            }
            v28 = *((_QWORD *)&v73[1] + 1);
            v89 = *((_QWORD *)&v73[1] + 1);
          }
          if ( !v35 )
          {
            v76 = v33 >> 12;
            result = MiGetProtoPteAddress(v17, v33 >> 12, 4, &v75);
            v78 = result;
            v36 = result;
            if ( !result )
            {
              break;
            }
            v37 = *(_QWORD **)(v17 + 120);
            if ( (__int64)v37 < 0 )
            {
              result = (unsigned __int64)(*v37 - 1LL) >> 12;
              if ( v76 - v20 > result )
              {
                break;
              }
            }
            v38 = (__int64 *)v72;
            v39 = (__int64)((v72 << 25) - v7) >> 16;
            LODWORD(Process) = 0;
            while ( v39 > 0x7FFFFFFEFFFFLL )
            {
              Process = (_KPROCESS *)(unsigned int)((_DWORD)Process + 1);
              v39 = (__int64)((v39 << 25) - v7) >> 16;
              if ( (unsigned int)Process >= 3 )
              {
                v28 = v89;
                goto LABEL_50;
              }
            }
            v41 = (((unsigned __int64)((__int64)((v72 << 25) - v7) >> 16) >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
            v42 = *(_QWORD *)v41;
            if ( v41 >= 0xFFFFF6FB7DBED000uLL
              && v41 <= 0xFFFFF6FB7DBED7F8uLL
              && (MiFlags & 0x600000) != 0
              && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
              && (v42 & 1) != 0
              && ((v42 & 0x20) == 0 || (v42 & 0x42) == 0) )
            {
              v62 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
              if ( v62 )
              {
                v63 = *((_QWORD *)&v62->Flink + ((v41 >> 3) & 0x1FF));
                v64 = v42 | 0x20;
                if ( (v63 & 0x20) == 0 )
                {
                  v64 = v42;
                }
                v42 = v64;
                if ( (v63 & 0x42) != 0 )
                {
                  v42 = v64 | 0x42;
                }
              }
            }
            v77 = v42;
            v43 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v77) >> 12) & 0xFFFFFFFFFFLL)
                - 0x220000000000LL;
            v91 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v43 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v91);
              }
              while ( *(__int64 *)(v43 + 24) < 0 );
            }
            *(_QWORD *)(v43 + 16) ^= ((unsigned int)*(_QWORD *)(v43 + 16) ^ ((unsigned int)*(_QWORD *)(v43 + 16)
                                                                           + 0x10000)) & 0x3FF0000;
            _InterlockedAnd64((volatile signed __int64 *)(v43 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            v44 = *(_QWORD *)(v43 + 8) | 0x8000000000000000uLL;
            v83 = 0LL;
            v84 = 0LL;
            if ( (unsigned __int64)((v44 >> 47) + 1) <= 1 )
            {
              Process = (_KPROCESS *)0xFFFFF68000000000LL;
              v45 = 4LL;
              *(_QWORD *)&v83 = (((unsigned __int64)v44 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
              *((_QWORD *)&v83 + 1) = (((unsigned __int64)v83 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
              *(_QWORD *)&v84 = ((*((_QWORD *)&v83 + 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
              v46 = v68;
              *((_QWORD *)&v84 + 1) = (((unsigned __int64)v84 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
              do
              {
                v47 = *(&v82 + v45--);
                v48 = *(_QWORD *)v47;
                if ( v47 >= 0xFFFFF6FB7DBED000uLL && v47 <= 0xFFFFF6FB7DBED7F8uLL && (MiFlags & 0x600000) != 0 )
                {
                  Process = KeGetCurrentThread()->ApcState.Process;
                  if ( Process->AddressPolicy != 1 && (v48 & 1) != 0 && ((v48 & 0x20) == 0 || (v48 & 0x42) == 0) )
                  {
                    Process = KeGetCurrentThread()->ApcState.Process;
                    v65 = Process[1].ProcessListEntry.Flink;
                    if ( v65 )
                    {
                      v66 = *((_QWORD *)&v65->Flink + ((v47 >> 3) & 0x1FF));
                      v67 = v48 | 0x20;
                      if ( (v66 & 0x20) == 0 )
                      {
                        v67 = v48;
                      }
                      LOBYTE(v48) = v67;
                      if ( (v66 & 0x42) != 0 )
                      {
                        LOBYTE(v48) = v67 | 0x42;
                      }
                    }
                  }
                }
                if ( (v48 & 1) == 0 )
                {
                  break;
                }
                v68 = v46;
                if ( (v48 & 0x80u) != 0LL )
                {
                  break;
                }
                v68 = v46;
              }
              while ( v45 );
              v36 = v78;
              v17 = v79;
              v32 = v68;
            }
            v28 = *((_QWORD *)&v73[1] + 1);
            v7 = v80;
            v38 = (__int64 *)v72;
            v89 = *((_QWORD *)&v73[1] + 1);
LABEL_50:
            if ( v70 == 256 )
            {
              v49 = MiSwizzleInvalidPte((v36 << 16) | 0x400, Process, v28, v38);
            }
            else
            {
              v49 = 32 * (v70 & 0x1F | 0xFFFFFFFFF8000020uLL);
              if ( qword_140C65C00 )
              {
                if ( (qword_140C65C00 & v49) != 0 )
                {
                  v49 |= 0x10uLL;
                }
                else
                {
                  v49 |= qword_140C65C00;
                }
              }
            }
            v29 = v69;
            *v38 = v49;
            v33 = v81;
          }
          v31 = v82;
          result = 2 * v28;
          if ( ++*(_QWORD *)&v73[2] == (*(_QWORD *)(v82 + 16 * v28 + 8)
                                      + (unsigned __int64)(*(_DWORD *)(v82 + 16 * v28) & 0xFFF)
                                      + 4095) >> 12 )
          {
            v89 = ++v28;
            *((_QWORD *)&v73[1] + 1) = v28;
            *(_QWORD *)&v73[2] = 0LL;
            if ( v28 < *(_QWORD *)&v73[1] )
            {
              result = 2 * v28;
              if ( !*(_QWORD *)(v82 + 16 * v28 + 8) )
              {
                v28 = *(_QWORD *)&v73[1];
              }
              v89 = v28;
              *((_QWORD *)&v73[1] + 1) = v28;
            }
          }
          if ( v28 == v32 )
          {
            break;
          }
          ++v29;
          v30 = v33;
          v69 = v29;
        }
        while ( v29 < v27 );
        v1 = a1;
        LOBYTE(v29) = v69;
LABEL_59:
        if ( v18 )
        {
          *((_BYTE *)v1 + 1) = v29;
        }
      }
    }
  }
  return result;
}
