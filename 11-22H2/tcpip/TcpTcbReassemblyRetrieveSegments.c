/*
 * XREFs of TcpTcbReassemblyRetrieveSegments @ 0x1C002CF08
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C015175C (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C002D5BC (TcpTcbSetReassembly.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00BDCE8 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C00BE2A0 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00BE44C (TcpTcbReassemblyFreeHeaderData.c)
 *     TcpFindUrgentBoundary @ 0x1C0151A14 (TcpFindUrgentBoundary.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C0152A5C (TcpTcbReassemblyAdvanceHeader.c)
 *     TcpTcbReassemblyFreeMdlChain @ 0x1C0152CB4 (TcpTcbReassemblyFreeMdlChain.c)
 */

__int64 __fastcall TcpTcbReassemblyRetrieveSegments(__int64 a1, __int64 *a2, _QWORD **a3, __int64 a4, int a5, char *a6)
{
  __int64 *v6; // rbx
  __int64 v8; // r9
  __int64 *v9; // rdi
  char *v11; // r15
  __int64 v12; // r8
  unsigned int *v13; // r14
  unsigned int v14; // ebx
  __int64 *v15; // r15
  unsigned int *v16; // rcx
  int v17; // r12d
  struct _MDL *v18; // rbp
  ULONG v19; // r12d
  ULONG v20; // edx
  struct _MDL *Mdl; // rax
  __int64 v22; // rax
  __int64 v23; // r13
  int v24; // edx
  char *v25; // r8
  int v26; // eax
  unsigned int v27; // edx
  unsigned int v28; // r12d
  char v29; // dl
  char v30; // cl
  char v31; // dl
  __int64 *v32; // rcx
  __int64 v33; // rdx
  __int64 *v34; // r8
  __int64 *v35; // rax
  __int64 **v36; // rdx
  __int64 *v37; // rcx
  __int64 *v38; // r8
  __int64 *v39; // rax
  __int64 v40; // rax
  _QWORD *v41; // rax
  int v42; // ecx
  _QWORD *v43; // rcx
  int v44; // ebp
  _QWORD *v45; // rbx
  char *v46; // rbx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rbx
  _QWORD *v50; // rax
  _QWORD *v51; // r12
  int *v52; // r14
  __int64 v53; // rdx
  __int64 v54; // rcx
  unsigned int v55; // ebx
  __int64 v56; // rdx
  int v57; // r8d
  unsigned int v58; // eax
  int v59; // ecx
  int v60; // ecx
  unsigned int v61; // edx
  __int64 *v62; // rbx
  __int64 v63; // rax
  int v64; // edx
  bool v65; // zf
  int UrgentBoundary; // eax
  int v67; // r11d
  struct _MDL *v68; // rcx
  struct _MDL *v69; // [rsp+30h] [rbp-78h] BYREF
  struct _MDL **v70; // [rsp+38h] [rbp-70h]
  unsigned int *v71; // [rsp+40h] [rbp-68h]
  __int64 v72; // [rsp+48h] [rbp-60h]
  __int64 v73[11]; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v74; // [rsp+B0h] [rbp+8h]
  __int64 *v75; // [rsp+B8h] [rbp+10h]
  int v77; // [rsp+C8h] [rbp+20h]

  v77 = a4;
  v75 = a2;
  v73[0] = 0LL;
  v74 = 0;
  v6 = a2;
  if ( (*(_DWORD *)(a1 + 120) & 0x10) == 0 )
    return 0LL;
  LOBYTE(a2) = 1;
  TcpTcbSetReassembly(a1, a2, a3, a4);
  v9 = **(__int64 ***)(a1 + 944);
  if ( !v9 || *((_DWORD *)v9 + 5) - a5 > 0 )
    return 0LL;
  v11 = a6;
  while ( 1 )
  {
    v12 = *((unsigned int *)v9 + 5);
    if ( *((_DWORD *)v9 + 5) - a5 >= 0 )
    {
      if ( (int)v12 - a5 > 0 )
        return 0LL;
      if ( (*(_DWORD *)(a1 + 120) & 0x40) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 116) & 0x2000000) != 0 )
          v65 = *(_DWORD *)(a1 + 544) == (_DWORD)v12;
        else
          v65 = *(_DWORD *)(a1 + 540) == (_DWORD)v12;
        if ( v65 )
          return 0LL;
        v13 = (unsigned int *)(v9 + 3);
        v14 = *((_DWORD *)v9 + 6);
        UrgentBoundary = TcpFindUrgentBoundary(a1, (unsigned int)v12, v14);
        if ( UrgentBoundary != v67 )
          v14 = UrgentBoundary - v67;
      }
      else
      {
        v13 = (unsigned int *)(v9 + 3);
        v14 = *((_DWORD *)v9 + 6);
      }
      v72 = *v9;
      if ( v14 )
      {
        v15 = (__int64 *)v9[4];
        v16 = (unsigned int *)v9 + 7;
        v17 = *((_DWORD *)v9 + 7);
        v18 = 0LL;
        v70 = &v69;
        v19 = v14 + v17;
        v69 = 0LL;
        v71 = (unsigned int *)v9 + 7;
        if ( v15 )
        {
          while ( 1 )
          {
            if ( !v19 )
            {
LABEL_17:
              v16 = v71;
              v18 = v69;
              goto LABEL_18;
            }
            v20 = v19;
            if ( v19 >= *((_DWORD *)v15 + 2) )
              v20 = *((_DWORD *)v15 + 2);
            v19 -= v20;
            Mdl = IoAllocateMdl((PVOID)v15[2], v20, 0, 0, 0LL);
            *v70 = Mdl;
            if ( !Mdl )
              break;
            MmBuildMdlForNonPagedPool(Mdl);
            v15 = (__int64 *)*v15;
            v70 = (struct _MDL **)*v70;
            if ( !v15 )
              goto LABEL_17;
          }
          v68 = v69;
          goto LABEL_78;
        }
LABEL_18:
        if ( !v18 )
        {
LABEL_79:
          LOBYTE(v12) = 1;
          TcpTcbReassemblyCleanupHeader(a1, v9, v12);
LABEL_46:
          v49 = v72;
          goto LABEL_47;
        }
        v22 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                TcpTcbReassemblyFreeNetBufferList,
                0LL,
                v18,
                *v16,
                v14,
                1);
        v23 = v22;
        if ( !v22 )
        {
          v68 = v18;
LABEL_78:
          TcpTcbReassemblyFreeMdlChain(v68);
          goto LABEL_79;
        }
        v24 = *(_DWORD *)(v22 + 136);
        v25 = (char *)(v9 + 2);
        v74 = v14;
        v26 = v24 & 0x7FFFFFFF;
        v27 = v24 | 0x80000000;
        v28 = v14;
        if ( (v9[2] & 8) == 0 )
          v27 = v26;
        *(_DWORD *)(v23 + 136) = v27;
        if ( !*v75 )
          *v75 = v23;
        if ( *a3 )
          **a3 = v23;
        v11 = a6;
        *a3 = (_QWORD *)v23;
      }
      else
      {
        v25 = (char *)(v9 + 2);
        v28 = 0;
      }
      v29 = *v11;
      v30 = *v25;
      if ( v14 < *v13 )
      {
        *v11 = v29 | v30 & 0xFE;
        TcpTcbReassemblyAdvanceHeader(a1, v9, v14);
        return v28;
      }
      v31 = v30 | v29;
      v32 = 0LL;
      *v11 = v31;
      v33 = *(_QWORD *)(a1 + 944);
      v34 = *(__int64 **)(v33 + 16);
      v35 = v34;
      if ( v34 )
      {
        while ( v35 != v9 )
        {
          v32 = v35;
          v35 = (__int64 *)v35[1];
          if ( !v35 )
            goto LABEL_32;
        }
        if ( v32 )
          v32[1] = v9[1];
        else
          *(_QWORD *)(v33 + 16) = v34[1];
      }
LABEL_32:
      v36 = *(__int64 ***)(a1 + 944);
      v37 = 0LL;
      v38 = *v36;
      v39 = *v36;
      if ( !*v36 )
        goto LABEL_35;
      do
      {
        if ( v39 == v9 )
          break;
        v37 = v39;
        v39 = (__int64 *)*v39;
      }
      while ( v39 );
      if ( v37 )
        *v37 = *v9;
      else
LABEL_35:
        *v36 = (__int64 *)*v38;
      v40 = *(_QWORD *)(a1 + 944);
      if ( *(__int64 **)(v40 + 8) == v9 )
        *(_QWORD *)(v40 + 8) = v37;
      v41 = *(_QWORD **)(a1 + 944);
      if ( !*v41 )
      {
        v41[1] = 0LL;
        if ( !*(_DWORD *)(*(_QWORD *)(a1 + 944) + 48LL) )
          TcpTcbSetReassembly(a1, 0LL, v38, v8);
      }
      v42 = *v13 + *((_DWORD *)v9 + 7);
      *(_DWORD *)(*(_QWORD *)(a1 + 944) + 24LL) -= v42;
      _InterlockedExchangeAdd64(&ReassemblySize, -v42);
      v43 = (_QWORD *)v9[4];
      v44 = 0;
      if ( v43 )
      {
        do
        {
          v45 = (_QWORD *)*v43;
          ExFreePoolWithTag(v43, 0x48526354u);
          ++v44;
          v43 = v45;
        }
        while ( v45 );
      }
      v46 = (char *)ReassemblyPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( !v46[176] )
        PplpLazyInitializeLookasideList(ReassemblyPool, v46 + 64);
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v46 + 64), v9);
      *(_DWORD *)(*(_QWORD *)(a1 + 944) + 28LL) -= v44;
      --*(_WORD *)(*(_QWORD *)(a1 + 944) + 32LL);
      goto LABEL_46;
    }
    v51 = (_QWORD *)v9[4];
    v52 = (int *)(v51 + 1);
    if ( !*((_DWORD *)v9 + 6) )
    {
LABEL_65:
      LOBYTE(v12) = 1;
      *a6 |= *((_BYTE *)v9 + 16);
      v62 = (__int64 *)*v9;
      TcpTcbReassemblyCleanupHeader(a1, v9, v12);
      v9 = v62;
      goto LABEL_63;
    }
    v53 = *v6;
    v54 = *((unsigned int *)v9 + 7);
    v55 = *v52 - v54;
    if ( v53 )
    {
      v56 = *(_QWORD *)(v53 + 8);
      v57 = v12 - v77;
      if ( v55 >= *(_DWORD *)(v56 + 24) - v57 )
        v55 = *(_DWORD *)(v56 + 24) - v57;
      RtlCopyBufferToMdl(v51[2] + v54, *(_QWORD *)(v56 + 8), (unsigned int)(*(_DWORD *)(v56 + 16) + v57), v55, v73);
      TcpTcbReassemblySetDsack(a1, *((unsigned int *)v9 + 5), v55);
    }
    else if ( v55 >= v77 - (int)v12 )
    {
      v55 = v77 - v12;
    }
    v58 = *((_DWORD *)v9 + 7);
    v59 = *((_DWORD *)v9 + 6);
    *((_DWORD *)v9 + 5) += v55;
    v60 = v59 - v55;
    *((_DWORD *)v9 + 6) = v60;
    v61 = v58 + v55;
    if ( v58 + v55 < v58 )
      break;
    *((_DWORD *)v9 + 7) = v61;
    if ( !v60 )
      goto LABEL_65;
    if ( *v52 == v61 )
    {
      v63 = *v51;
      *((_DWORD *)v9 + 7) = 0;
      v9[4] = v63;
      v64 = *v52;
      *(_DWORD *)(*(_QWORD *)(a1 + 944) + 24LL) -= *v52;
      _InterlockedExchangeAdd64(&ReassemblySize, -v64);
      TcpTcbReassemblyFreeHeaderData(v51);
      --*(_DWORD *)(*(_QWORD *)(a1 + 944) + 28LL);
    }
LABEL_63:
    if ( !v9 )
      return 0LL;
    v6 = v75;
  }
  v49 = *v9;
  LOBYTE(v12) = 1;
  TcpTcbReassemblyCleanupHeader(a1, v9, v12);
LABEL_47:
  **(_QWORD **)(a1 + 944) = v49;
  v50 = *(_QWORD **)(a1 + 944);
  if ( !*v50 )
  {
    v50[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 944) + 48LL) )
      TcpTcbSetReassembly(a1, 0LL, v47, v48);
  }
  return v74;
}
