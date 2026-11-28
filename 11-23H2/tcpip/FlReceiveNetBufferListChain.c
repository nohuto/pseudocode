/*
 * XREFs of FlReceiveNetBufferListChain @ 0x1C0079C10
 * Callers:
 *     <none>
 * Callees:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C00AEEC0 (RscLibExIsNBLFitForCoalescing.c)
 *     RscLibExFlushScu @ 0x1C00AF3B0 (RscLibExFlushScu.c)
 *     RscLibExStartNewScu @ 0x1C00AF620 (RscLibExStartNewScu.c)
 *     RscLibExCoalesceSegmentWithScu @ 0x1C00AF6E0 (RscLibExCoalesceSegmentWithScu.c)
 *     RSCLIBFlushContext @ 0x1C00B7118 (RSCLIBFlushContext.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

NTSTATUS __fastcall FlReceiveNetBufferListChain(__int64 a1, __int64 *a2, unsigned int a3, unsigned int a4, int a5)
{
  __int64 v5; // r15
  unsigned __int8 v6; // cl
  __int64 v8; // rsi
  int v10; // edi
  __int64 **v11; // r13
  __int64 v12; // rax
  unsigned __int16 v13; // dx
  __int16 v14; // r9
  unsigned __int8 v15; // cl
  unsigned int v16; // r8d
  __int64 *v17; // r12
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // ecx
  __int16 v22; // ax
  int v23; // r14d
  char *v24; // rdi
  int v25; // r8d
  __int64 v26; // rsi
  int v27; // eax
  __int64 v28; // r11
  char *v29; // r13
  unsigned __int8 v30; // r10
  __int64 v31; // r15
  unsigned __int64 v32; // rcx
  char v33; // r9
  __int64 v34; // rax
  __int64 *v35; // rcx
  int v36; // edi
  _DWORD *v37; // rbx
  KIRQL CurrentIrql; // r14
  struct _KMUTANT *v39; // rbx
  BOOLEAN v40; // r15
  int v41; // ecx
  _LIST_ENTRY *Context; // rdi
  NTSTATUS result; // eax
  _DWORD *v44; // rdi
  int v45; // esi
  __int64 v46; // rax
  __int64 v47; // rax
  int v48; // ecx
  int v49; // ecx
  _WORD v50[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v51; // [rsp+44h] [rbp-BCh]
  unsigned __int16 v52[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v53; // [rsp+4Ch] [rbp-B4h]
  int v54; // [rsp+50h] [rbp-B0h] BYREF
  int v55; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v56; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v57; // [rsp+60h] [rbp-A0h]
  __int64 *v58; // [rsp+68h] [rbp-98h]
  __int64 **v59; // [rsp+70h] [rbp-90h] BYREF
  int v60; // [rsp+78h] [rbp-88h]
  unsigned int v61; // [rsp+7Ch] [rbp-84h]
  unsigned int v62; // [rsp+80h] [rbp-80h]
  int v63; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 *v64; // [rsp+88h] [rbp-78h] BYREF
  __int64 v65; // [rsp+90h] [rbp-70h]
  __int128 Parameter; // [rsp+98h] [rbp-68h] BYREF
  __int128 v67; // [rsp+A8h] [rbp-58h]
  __int128 v68; // [rsp+B8h] [rbp-48h]
  __int128 v69; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v70; // [rsp+D8h] [rbp-28h]
  __int128 v71; // [rsp+E8h] [rbp-18h]
  __int64 v72; // [rsp+F8h] [rbp-8h]
  _QWORD v73[48]; // [rsp+100h] [rbp+0h] BYREF

  v65 = a1;
  v5 = a1;
  v62 = a3;
  v6 = 0;
  v63 = 0;
  v8 = a3;
  Parameter = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  if ( !*(_BYTE *)(v5 + 101) || TcpipGlobalRscDisabledMask )
    v6 = 4;
  v10 = v6 | 1;
  if ( !UroDisabledMask )
    v10 = v6;
  if ( *(_BYTE *)(v5 + 100) && !*(_BYTE *)(v5 + 102) && (a5 & 2) == 0 && (_BYTE)v10 != 5 )
  {
    v11 = &v64;
    v64 = 0LL;
    v58 = (__int64 *)&v64;
    v59 = &v64;
    a4 = 0;
    v53 = 0;
    v55 = 0;
    memset(v73, 0, 0x178uLL);
    v12 = *(_QWORD *)(v5 + 32);
    v13 = __ROR2__(Fl6tTeredoPortReadWrite, 8);
    v52[0] = v13;
    v14 = *((_WORD *)&AddressFamilyInformation + 9 * (*(_WORD *)(v12 + 92) & 1));
    v57 = v14;
    if ( *(_DWORD *)(v5 + 232) )
      v15 = 0;
    else
      v15 = 14;
    v51 = v15;
    LOBYTE(v10) = v10 | 2;
    memset(&v73[1], 0, 32);
    v60 = v10;
    v73[0] = &TcpipGlobalTriageBlock;
    v73[8] = 0LL;
    v73[15] = 0LL;
    v73[22] = 0LL;
    v73[29] = 0LL;
    v73[36] = 0LL;
    v73[43] = 0LL;
    if ( a2 )
    {
      v16 = v15;
      v61 = v15;
      while ( 1 )
      {
        v17 = (__int64 *)*a2;
        if ( v15 )
        {
          v18 = a2[1];
          v19 = *(_QWORD *)(v18 + 8);
          if ( v19 == *(_QWORD *)(v18 + 32) && !*(_QWORD *)v19 && (*(_BYTE *)(v19 + 10) & 4) != 0 )
          {
            v20 = *(_QWORD *)(v19 + 24) + *(unsigned int *)(v18 + 40);
            v21 = *(_DWORD *)(v18 + 24);
          }
          else
          {
            v20 = 0LL;
            v21 = 0;
          }
          if ( v21 < v16 )
          {
LABEL_83:
            RSCLIBFlushContext(v73, &v59, &v55);
            a4 = v55;
            *v59 = a2;
            *a2 = 0LL;
LABEL_66:
            ++a4;
            v59 = (__int64 **)a2;
            v55 = a4;
            v53 = a4;
            v58 = a2;
            goto LABEL_48;
          }
          v22 = *(_WORD *)(v20 + 12);
          v15 = v51;
          v13 = v52[0];
        }
        else
        {
          v22 = *((_WORD *)a2 + 100);
          if ( v16 )
            goto LABEL_83;
        }
        if ( v22 != v14 || (a2[22] & 0xFFF0) != 0 || (a2[38] & 0xFFFFFF) != 0 )
          goto LABEL_83;
        LODWORD(v56) = 0;
        v72 = 0LL;
        LOBYTE(v50[0]) = 0;
        *a2 = 0LL;
        v69 = 0LL;
        v70 = 0LL;
        v71 = 0LL;
        if ( !(unsigned __int8)RscLibExIsNBLFitForCoalescing(
                                 (_DWORD)a2,
                                 v15,
                                 (unsigned __int8)v10,
                                 v13,
                                 (__int64)&v69,
                                 (__int64)v50,
                                 (__int64)&v56) )
        {
          if ( !LOBYTE(v50[0]) )
          {
            v44 = &v73[2];
            v45 = 0;
            do
            {
              if ( !*v44 )
                break;
              *v44 = 0;
              v50[0] = 0;
              v54 = 0;
              v47 = RscLibExFlushScu(&v73[7 * v45 + 5], v73[0], v50, &v54);
              ++a4;
              LOWORD(v73[1]) += v50[0];
              ++v45;
              ++v44;
              HIDWORD(v73[1]) += v54;
              ++WORD1(v73[1]);
              *v11 = (__int64 *)v47;
              v11 = (__int64 **)v47;
            }
            while ( v45 < 6 );
          }
          *v11 = a2;
          goto LABEL_66;
        }
        v23 = v56;
        v24 = (char *)&v73[5] + 5;
        v25 = 0;
        v54 = 0;
        v26 = 0LL;
        while ( 1 )
        {
          v27 = *((_DWORD *)&v73[2] + v26);
          if ( v27 != v23 )
          {
            if ( !v27 )
              goto LABEL_42;
            goto LABEL_68;
          }
          v28 = *(_QWORD *)(v24 + 19);
          v29 = v24 - 5;
          v30 = *(v24 - 4);
          v56 = v28;
          LOBYTE(v50[0]) = v30;
          v31 = (unsigned __int8)*(v24 - 5)
              + *(unsigned int *)(*(_QWORD *)(v28 + 8) + 40LL)
              + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL) + 24LL);
          if ( v30 != 20 )
            break;
          v32 = *(_QWORD *)(v31 + 12) - *(_QWORD *)(*((_QWORD *)&v70 + 1) + 12LL);
          if ( !v32 )
            v32 = *(unsigned int *)(v31 + 20) - (unsigned __int64)*(unsigned int *)(*((_QWORD *)&v70 + 1) + 20LL);
          if ( !v32 )
          {
            v33 = BYTE5(v69);
            if ( BYTE5(v69) == *v24 )
            {
              if ( (unsigned __int16)v71 + (unsigned int)*(unsigned __int16 *)(v24 + 35) > 0xFFEB
                || *(_BYTE *)(v31 + 1) != *(_BYTE *)(*((_QWORD *)&v70 + 1) + 1LL)
                || *(_WORD *)(v31 + 6) != *(_WORD *)(*((_QWORD *)&v70 + 1) + 6LL) )
              {
                goto LABEL_45;
              }
              goto LABEL_34;
            }
          }
LABEL_68:
          ++v25;
          ++v26;
          v24 += 56;
          v54 = v25;
          if ( v25 >= 6 )
          {
LABEL_42:
            if ( v25 == 6 )
            {
              v25 = 5;
              --v26;
            }
            *((_DWORD *)&v73[2] + v26) = v23;
            v29 = (char *)&v73[7 * v25 + 5];
            goto LABEL_45;
          }
        }
        if ( memcmp((const void *)(v31 + 8), (const void *)(*((_QWORD *)&v70 + 1) + 8LL), 0x24uLL) )
          break;
        v33 = BYTE5(v69);
        if ( BYTE5(v69) != *v24 )
          break;
        if ( (unsigned __int16)v71 + (unsigned int)*(unsigned __int16 *)(v24 + 35) > 0xFFFF
          || *(_DWORD *)v31 != **((_DWORD **)&v70 + 1) )
        {
          goto LABEL_45;
        }
        v30 = v50[0];
        v28 = v56;
LABEL_34:
        if ( v24[37] != -1
          && v69 == __PAIR128__(*(_QWORD *)(v24 + 3), *(_QWORD *)v29)
          && (_QWORD)v70 == *(_QWORD *)(v24 + 11)
          && (v33 != 6
           || ((*(_BYTE *)(*((_QWORD *)&v71 + 1) + 13LL) ^ *(_BYTE *)(v30 + v31 + 13)) & 0xC0) == 0
           && _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v71 + 1) + 4LL)) == *(_DWORD *)(v24 + 43)
           && (!v72 || (int)(_byteswap_ulong(*(_DWORD *)(v72 + 2)) - *(_DWORD *)(v28 + 68)) >= 0)) )
        {
          RscLibExCoalesceSegmentWithScu(v24 - 5, &v69, a2);
          a4 = v53;
          goto LABEL_48;
        }
LABEL_45:
        v50[0] = 0;
        LODWORD(v56) = 0;
        v34 = RscLibExFlushScu(v29, v73[0], v50, &v56);
        if ( v34 )
        {
          LOWORD(v73[1]) += v50[0];
          HIDWORD(v73[1]) += v56;
          v35 = v58;
          ++WORD1(v73[1]);
          v58 = (__int64 *)v34;
          v59 = (__int64 **)v34;
          *v35 = v34;
          v55 = ++v53;
        }
        RscLibExStartNewScu(v29, &v69, a2);
        a4 = v53;
LABEL_48:
        LOBYTE(v10) = v60;
        a2 = v17;
        v16 = v61;
        v15 = v51;
        v14 = v57;
        v11 = (__int64 **)v58;
        v13 = v52[0];
        if ( !v17 )
        {
          v5 = v65;
          v8 = v62;
          goto LABEL_50;
        }
      }
      v25 = v54;
      goto LABEL_68;
    }
LABEL_50:
    v36 = 0;
    v37 = &v73[2];
    do
    {
      if ( !*v37 )
        break;
      *v37 = 0;
      v52[0] = 0;
      LODWORD(v56) = 0;
      v46 = RscLibExFlushScu(&v73[7 * v36 + 5], v73[0], v52, &v56);
      ++a4;
      LOWORD(v73[1]) += v52[0];
      ++v36;
      ++v37;
      HIDWORD(v73[1]) += v56;
      ++WORD1(v73[1]);
      *v11 = (__int64 *)v46;
      v11 = (__int64 **)v46;
    }
    while ( v36 < 6 );
    a2 = v64;
  }
  *((_QWORD *)&Parameter + 1) = a2;
  *((_QWORD *)&v67 + 1) = &v63;
  *((_QWORD *)&v68 + 1) = FlpReturnNetBufferListChain;
  *(_QWORD *)&Parameter = v5;
  *(_QWORD *)&v67 = __PAIR64__(a4, v8);
  LODWORD(v68) = a5;
  LODWORD(v8) = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  v39 = *(struct _KMUTANT **)(*(_QWORD *)(v5 + 32) + 648LL);
  if ( CurrentIrql < 2u )
  {
    v40 = 1;
  }
  else
  {
    v40 = 0;
    if ( (v39[1].Header.SignalState & 1) == 0 )
    {
      v41 = (int)(&v39[1].Header.WaitListHead.Blink)[2 * (unsigned int)v8];
      if ( (v41 & 1) == 0 )
      {
        LODWORD((&v39[1].Header.WaitListHead.Blink)[2 * (unsigned int)v8]) = v41 | 1;
        Context = (&v39[1].Header.WaitListHead.Flink)[2 * (unsigned int)v8];
        goto LABEL_57;
      }
    }
  }
  Context = 0LL;
LABEL_57:
  while ( 1 )
  {
    result = KeExpandKernelStackAndCalloutEx(
               (PEXPAND_STACK_CALLOUT)FlReceiveNetBufferListChainCalloutRoutine,
               &Parameter,
               0x4800uLL,
               v40,
               Context);
    if ( result != -1073741801 )
      break;
    if ( Context )
      goto LABEL_59;
    if ( CurrentIrql < 2u )
    {
      KeWaitForSingleObject(v39, Executive, 0, 0, 0LL);
      v49 = (int)(&v39[1].Header.WaitListHead.Blink)[2 * (unsigned int)v39[1].Header.Lock];
      if ( (v49 & 1) != 0 )
        return KeReleaseMutex(v39, 0);
      Context = (&v39[1].Header.WaitListHead.Flink)[2 * (unsigned int)v39[1].Header.Lock];
      LODWORD((&v39[1].Header.WaitListHead.Blink)[2 * (unsigned int)v39[1].Header.Lock]) = v49 | 1;
    }
    else
    {
      v48 = (int)(&v39[1].Header.WaitListHead.Blink)[2 * (unsigned int)v8];
      if ( (v48 & 1) != 0 )
        return result;
      LODWORD((&v39[1].Header.WaitListHead.Blink)[2 * (unsigned int)v8]) = v48 | 1;
      Context = (&v39[1].Header.WaitListHead.Flink)[2 * v8];
    }
  }
  if ( !Context )
    return result;
LABEL_59:
  if ( CurrentIrql >= 2u )
  {
    result = 2 * v8;
    LODWORD((&v39[1].Header.WaitListHead.Blink)[2 * (unsigned int)v8]) &= ~1u;
    return result;
  }
  LODWORD((&v39[1].Header.WaitListHead.Blink)[2 * (unsigned int)v39[1].Header.Lock]) &= ~1u;
  return KeReleaseMutex(v39, 0);
}
