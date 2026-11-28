/*
 * XREFs of FlReceiveNetBufferListChain @ 0x1C007A980
 * Callers:
 *     <none>
 * Callees:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C007B160 (RscLibExIsNBLFitForCoalescing.c)
 *     RscLibExFlushScu @ 0x1C007B520 (RscLibExFlushScu.c)
 *     NetioExpandKernelStackAndCallout @ 0x1C007B760 (NetioExpandKernelStackAndCallout.c)
 *     RSCLIBFlushContext @ 0x1C007B840 (RSCLIBFlushContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall FlReceiveNetBufferListChain(_BYTE *a1, __int64 *a2, unsigned int a3, unsigned int a4, int a5)
{
  char v5; // di
  unsigned int v7; // r12d
  _BYTE *v9; // rsi
  __int64 **v10; // r15
  __int64 v11; // rax
  unsigned __int16 v12; // dx
  __int16 v13; // r9
  unsigned __int8 v14; // cl
  unsigned __int8 v15; // di
  unsigned int v16; // r8d
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // ecx
  __int16 v21; // ax
  int v22; // esi
  int v23; // r12d
  __int64 v24; // rdi
  __int64 v25; // r14
  __int64 v26; // r13
  int v27; // eax
  __int64 v28; // r9
  unsigned __int8 v29; // r8
  __int64 v30; // r15
  unsigned __int64 v31; // rcx
  char v32; // dl
  unsigned __int16 v33; // r12
  __int64 v34; // r13
  __int64 v35; // rsi
  __int64 v36; // r9
  int v37; // r8d
  unsigned int v38; // edx
  bool v39; // zf
  _QWORD *v40; // rax
  __int64 v41; // rax
  int v42; // eax
  _QWORD *v43; // rdi
  __int64 v44; // rax
  __int64 *v45; // rcx
  __int128 v46; // xmm0
  __int64 v47; // xmm1_8
  unsigned int v48; // edx
  int v49; // ecx
  int v50; // edi
  _DWORD *v51; // rbx
  int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  int v55; // esi
  _DWORD *v56; // rdi
  __int64 v57; // rax
  __int64 v58; // rax
  unsigned __int32 v59; // ecx
  int v60; // eax
  _WORD v61[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v62; // [rsp+44h] [rbp-BCh]
  unsigned __int16 v63[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v64; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int8 v65; // [rsp+50h] [rbp-B0h]
  unsigned int v66; // [rsp+54h] [rbp-ACh]
  __int64 v67; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v68; // [rsp+60h] [rbp-A0h]
  __int64 *v69; // [rsp+68h] [rbp-98h]
  __int64 **v70; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v71; // [rsp+78h] [rbp-88h]
  unsigned int v72; // [rsp+7Ch] [rbp-84h]
  int v73; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v74; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v75; // [rsp+90h] [rbp-70h]
  _BYTE *v76; // [rsp+98h] [rbp-68h]
  __int128 Parameter; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v78; // [rsp+B0h] [rbp-50h]
  __int128 v79; // [rsp+C0h] [rbp-40h]
  __int128 v80; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v81; // [rsp+E0h] [rbp-20h]
  __int128 v82; // [rsp+F0h] [rbp-10h]
  __int64 v83; // [rsp+100h] [rbp+0h]
  _QWORD v84[48]; // [rsp+110h] [rbp+10h] BYREF

  v72 = a3;
  v76 = a1;
  v5 = 0;
  v73 = 0;
  v7 = a3;
  v9 = a1;
  Parameter = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  if ( !a1[93] || TcpipGlobalRscDisabledMask )
    v5 = 4;
  if ( UroDisabledMask )
    v5 |= 1u;
  if ( a1[92] && !a1[94] && (a5 & 2) == 0 && v5 != 5 )
  {
    v10 = &v74;
    v74 = 0LL;
    v69 = (__int64 *)&v74;
    v70 = &v74;
    a4 = 0;
    v66 = 0;
    v64 = 0;
    memset(v84, 0, 0x178uLL);
    v11 = *((_QWORD *)v9 + 4);
    v12 = __ROR2__(Fl6tTeredoPortReadWrite, 8);
    v63[0] = v12;
    v13 = *((_WORD *)&AddressFamilyInformation + 9 * (*(_WORD *)(v11 + 92) & 1));
    v68 = v13;
    if ( *((_DWORD *)v9 + 56) )
      v14 = 0;
    else
      v14 = 14;
    v15 = v5 | 2;
    v62 = v14;
    v65 = v15;
    v84[0] = &TcpipGlobalTriageBlock;
    memset(&v84[1], 0, 32);
    v84[8] = 0LL;
    v84[15] = 0LL;
    v84[22] = 0LL;
    v84[29] = 0LL;
    v84[36] = 0LL;
    v84[43] = 0LL;
    if ( a2 )
    {
      v16 = v14;
      v71 = v14;
      while ( 1 )
      {
        v75 = (__int64 *)*a2;
        if ( v14 )
        {
          v17 = a2[1];
          v18 = *(_QWORD *)(v17 + 8);
          if ( v18 == *(_QWORD *)(v17 + 32) && !*(_QWORD *)v18 && (*(_BYTE *)(v18 + 10) & 4) != 0 )
          {
            v19 = *(_QWORD *)(v18 + 24) + *(unsigned int *)(v17 + 40);
            v20 = *(_DWORD *)(v17 + 24);
          }
          else
          {
            v19 = 0LL;
            v20 = 0;
          }
          if ( v20 < v16 )
          {
LABEL_90:
            RSCLIBFlushContext(v84, &v70, &v64);
            a4 = v64;
            *v70 = a2;
            *a2 = 0LL;
LABEL_78:
            ++a4;
            v70 = (__int64 **)a2;
            v64 = a4;
            v66 = a4;
            v69 = a2;
            goto LABEL_65;
          }
          v21 = *(_WORD *)(v19 + 12);
          v14 = v62;
          v12 = v63[0];
        }
        else
        {
          v21 = *((_WORD *)a2 + 100);
          if ( v16 )
            goto LABEL_90;
        }
        if ( v21 != v13 || (a2[22] & 0xFFF0) != 0 || (a2[38] & 0xFFFFFF) != 0 )
          goto LABEL_90;
        LODWORD(v67) = 0;
        v83 = 0LL;
        LOBYTE(v61[0]) = 0;
        *a2 = 0LL;
        v80 = 0LL;
        v81 = 0LL;
        v82 = 0LL;
        if ( !(unsigned __int8)RscLibExIsNBLFitForCoalescing(
                                 (_DWORD)a2,
                                 v14,
                                 v15,
                                 v12,
                                 (__int64)&v80,
                                 (__int64)v61,
                                 (__int64)&v67) )
        {
          if ( !LOBYTE(v61[0]) )
          {
            v55 = 0;
            v56 = &v84[2];
            do
            {
              if ( !*v56 )
                break;
              *v56 = 0;
              v61[0] = 0;
              v64 = 0;
              v58 = RscLibExFlushScu(&v84[7 * (unsigned int)v55 + 5], v84[0], v61, &v64);
              ++a4;
              LOWORD(v84[1]) += v61[0];
              ++v55;
              ++v56;
              HIDWORD(v84[1]) += v64;
              ++WORD1(v84[1]);
              *v10 = (__int64 *)v58;
              v10 = (__int64 **)v58;
            }
            while ( v55 < 6 );
          }
          *v10 = a2;
          goto LABEL_78;
        }
        v22 = v67;
        v23 = 0;
        v24 = 0LL;
        v25 = 0LL;
        v26 = *((_QWORD *)&v81 + 1);
        while ( 1 )
        {
          v27 = *((_DWORD *)&v84[2] + v24);
          if ( v27 != v22 )
          {
            if ( !v27 )
              goto LABEL_51;
            goto LABEL_72;
          }
          v28 = v84[v25 + 8];
          v29 = BYTE1(v84[v25 + 5]);
          v67 = v28;
          LOBYTE(v61[0]) = v29;
          v30 = LOBYTE(v84[v25 + 5])
              + *(unsigned int *)(*(_QWORD *)(v28 + 8) + 40LL)
              + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL) + 24LL);
          if ( v29 == 20 )
            break;
          if ( !memcmp((const void *)(v30 + 8), (const void *)(v26 + 8), 0x24uLL) )
          {
            v32 = BYTE5(v80);
            if ( BYTE5(v80) == BYTE5(v84[v25 + 5]) )
            {
              v33 = v82;
              if ( (unsigned __int16)v82 + (unsigned int)LOWORD(v84[v25 + 10]) <= 0xFFFF
                && *(_DWORD *)v30 == *(_DWORD *)v26 )
              {
                v29 = v61[0];
                v28 = v67;
                goto LABEL_34;
              }
              goto LABEL_56;
            }
          }
LABEL_72:
          ++v23;
          ++v24;
          v25 += 7LL;
          if ( v23 >= 6 )
          {
LABEL_51:
            v41 = v24 - 1;
            if ( v23 != 6 )
              v41 = v24;
            *((_DWORD *)&v84[2] + v41) = v22;
            v42 = 5;
            if ( v23 != 6 )
              v42 = v23;
            v33 = v82;
            v25 = 7LL * v42;
LABEL_56:
            v34 = v83;
            v35 = *((_QWORD *)&v82 + 1);
            goto LABEL_57;
          }
        }
        v31 = *(_QWORD *)(v30 + 12) - *(_QWORD *)(v26 + 12);
        if ( !v31 )
          v31 = *(unsigned int *)(v30 + 20) - (unsigned __int64)*(unsigned int *)(v26 + 20);
        if ( v31 )
          goto LABEL_72;
        v32 = BYTE5(v80);
        if ( BYTE5(v80) != BYTE5(v84[v25 + 5]) )
          goto LABEL_72;
        v33 = v82;
        if ( (unsigned __int16)v82 + (unsigned int)LOWORD(v84[v25 + 10]) > 0xFFEB
          || *(_BYTE *)(v30 + 1) != *(_BYTE *)(v26 + 1)
          || *(_WORD *)(v30 + 6) != *(_WORD *)(v26 + 6) )
        {
          goto LABEL_56;
        }
LABEL_34:
        if ( BYTE2(v84[v25 + 10]) == 0xFF
          || v80 != __PAIR128__(v84[v25 + 6], v84[v25 + 5])
          || (_QWORD)v81 != v84[v25 + 7] )
        {
          goto LABEL_56;
        }
        v34 = v83;
        v35 = *((_QWORD *)&v82 + 1);
        if ( v32 != 6 )
        {
LABEL_42:
          v36 = v84[v25 + 8];
          if ( !v36 )
            __int2c();
          v37 = BYTE2(v80);
          if ( v32 == 6 )
          {
            v38 = *(_DWORD *)(*((_QWORD *)&v82 + 1) + 4LL);
            HIDWORD(v84[v25 + 11]) = *(_DWORD *)(*((_QWORD *)&v82 + 1) + 8LL);
            v39 = (*(_BYTE *)(v35 + 13) & 8) == 0;
            LODWORD(v84[v25 + 11]) = v33 - v37 + _byteswap_ulong(v38);
            if ( !v39 )
              BYTE3(v84[v25 + 10]) = 1;
            v39 = BYTE4(v84[v25 + 5]) == 0;
            WORD2(v84[v25 + 10]) = *(_WORD *)(v35 + 14);
            if ( v39 )
            {
              if ( (v84[v25 + 10] & 1) != 0 )
                v60 = (unsigned __int16)__ROR2__(WORD1(v82), 8);
              else
                v60 = WORD1(v82);
              HIWORD(v84[v25 + 10]) += v60
                                     + ((v60 + (unsigned int)HIWORD(v84[v25 + 10])) >> 16)
                                     + (((unsigned __int16)(v60 + HIWORD(v84[v25 + 10]))
                                       + ((v60 + (unsigned int)HIWORD(v84[v25 + 10])) >> 16)) >> 16);
            }
            if ( v34 )
            {
              *(_DWORD *)(v36 + 68) = _byteswap_ulong(*(_DWORD *)(v34 + 2));
              *(_DWORD *)(v36 + 72) = _byteswap_ulong(*(_DWORD *)(v34 + 6));
            }
          }
          v40 = (_QWORD *)v84[v25 + 9];
          ++BYTE2(v84[v25 + 10]);
          LOWORD(v84[v25 + 10]) += v33 - v37;
          *a2 = 0LL;
          v84[v25 + 9] = a2;
          a4 = v66;
          *v40 = a2;
          goto LABEL_65;
        }
        if ( ((*(_BYTE *)(*((_QWORD *)&v82 + 1) + 13LL) ^ *(_BYTE *)(v29 + v30 + 13)) & 0xC0) == 0
          && _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v82 + 1) + 4LL)) == LODWORD(v84[v25 + 11])
          && (!v83 || (int)(_byteswap_ulong(*(_DWORD *)(v83 + 2)) - *(_DWORD *)(v28 + 68)) >= 0) )
        {
          v32 = BYTE5(v80);
          goto LABEL_42;
        }
LABEL_57:
        v43 = &v84[v25 + 5];
        v61[0] = 0;
        LODWORD(v67) = 0;
        v44 = RscLibExFlushScu(&v84[v25 + 5], v84[0], v61, &v67);
        if ( v44 )
        {
          LOWORD(v84[1]) += v61[0];
          HIDWORD(v84[1]) += v67;
          v45 = v69;
          ++WORD1(v84[1]);
          v69 = (__int64 *)v44;
          v70 = (__int64 **)v44;
          *v45 = v44;
          v64 = ++v66;
        }
        if ( v43[3] )
          __int2c();
        v46 = v80;
        *a2 = 0LL;
        v47 = v81;
        *(_OWORD *)v43 = v46;
        v43[3] = a2;
        v43[2] = v47;
        v39 = *((_BYTE *)v43 + 5) == 6;
        v43[4] = a2;
        *((_BYTE *)v43 + 42) = 1;
        *((_WORD *)v43 + 20) = v33;
        if ( v39 )
        {
          v48 = *(_DWORD *)(v35 + 4);
          v49 = v33 - BYTE2(v80);
          *((_DWORD *)v43 + 13) = *(_DWORD *)(v35 + 8);
          *((_BYTE *)v43 + 43) = (*(_BYTE *)(v35 + 13) & 8) != 0;
          *((_WORD *)v43 + 22) = *(_WORD *)(v35 + 14);
          *((_WORD *)v43 + 23) = WORD1(v82);
          *((_DWORD *)v43 + 12) = v49 + _byteswap_ulong(v48);
          if ( v34 )
          {
            v59 = _byteswap_ulong(*(_DWORD *)(v34 + 2));
            *((_DWORD *)a2 + 17) = v59;
            *((_DWORD *)a2 + 18) = _byteswap_ulong(*(_DWORD *)(v34 + 6));
            *((_DWORD *)a2 + 16) = v59;
          }
        }
        a4 = v66;
LABEL_65:
        v16 = v71;
        a2 = v75;
        v14 = v62;
        v15 = v65;
        v10 = (__int64 **)v69;
        v12 = v63[0];
        v13 = v68;
        if ( !v75 )
        {
          v9 = v76;
          v7 = v72;
          break;
        }
      }
    }
    v50 = 0;
    v51 = &v84[2];
    do
    {
      if ( !*v51 )
        break;
      *v51 = 0;
      v63[0] = 0;
      LODWORD(v67) = 0;
      v57 = RscLibExFlushScu(&v84[7 * (unsigned int)v50 + 5], v84[0], v63, &v67);
      ++a4;
      LOWORD(v84[1]) += v63[0];
      ++v50;
      ++v51;
      HIDWORD(v84[1]) += v67;
      ++WORD1(v84[1]);
      *v10 = (__int64 *)v57;
      v10 = (__int64 **)v57;
    }
    while ( v50 < 6 );
    a2 = v74;
  }
  *((_QWORD *)&Parameter + 1) = a2;
  *((_QWORD *)&v78 + 1) = &v73;
  *((_QWORD *)&v79 + 1) = FlpReturnNetBufferListChain;
  *(_QWORD *)&Parameter = v9;
  *(_QWORD *)&v78 = __PAIR64__(a4, v7);
  LODWORD(v79) = a5;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  return NetioExpandKernelStackAndCallout(
           *(PRKMUTEX *)(*((_QWORD *)v9 + 4) + 648LL),
           (PEXPAND_STACK_CALLOUT)FlReceiveNetBufferListChainCalloutRoutine,
           &Parameter,
           LockArray_high,
           CurrentIrql);
}
