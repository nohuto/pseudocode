/*
 * XREFs of TcpTcbReassemblyRetrieveSegments @ 0x1C0073D4C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012E73C (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbSetReassembly @ 0x1C00743E4 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C00B1C3C (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00B1DCC (TcpTcbReassemblyFreeHeaderData.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00B1FB0 (TcpTcbReassemblySetDsack.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     TcpFindUrgentBoundary @ 0x1C012EC94 (TcpFindUrgentBoundary.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C01406FC (TcpTcbReassemblyAdvanceHeader.c)
 *     TcpTcbReassemblyFreeMdlChain @ 0x1C0140958 (TcpTcbReassemblyFreeMdlChain.c)
 */

__int64 __fastcall TcpTcbReassemblyRetrieveSegments(__int64 a1, __int64 a2, _QWORD **a3, int a4, int a5, char *a6)
{
  bool v7; // zf
  __int64 v8; // r13
  __int64 v10; // r8
  __int64 *v11; // rdi
  unsigned int v12; // r11d
  unsigned int v13; // ebx
  __int64 v14; // r8
  __int64 *v15; // r14
  ULONG v16; // ebp
  PMDL *p_Mdl; // r12
  ULONG v18; // edx
  struct _MDL *v19; // rax
  struct _MDL *v20; // rbp
  __int64 v21; // rax
  int v22; // edx
  unsigned int v23; // r14d
  int v24; // eax
  unsigned int v25; // edx
  char v26; // dl
  char v27; // cl
  char v28; // dl
  __int64 *v29; // rcx
  __int64 v30; // rdx
  __int64 *v31; // r8
  __int64 *v32; // rax
  __int64 **v33; // rcx
  __int64 *v34; // rdx
  __int64 *v35; // rax
  __int64 v36; // rcx
  int v37; // eax
  _QWORD *v38; // rcx
  int v39; // ebp
  _QWORD *v40; // rbx
  unsigned __int64 v41; // rdx
  char *v42; // rbx
  __int64 v43; // rbx
  _QWORD *v44; // rax
  int v46; // ecx
  _DWORD *v47; // r14
  unsigned int v48; // r10d
  unsigned int v49; // ebx
  __int64 v50; // rdx
  int v51; // r11d
  int v52; // r8d
  unsigned int v53; // eax
  __int64 v54; // rdx
  int v55; // ecx
  unsigned int v56; // eax
  int v57; // edx
  __int64 *v58; // rbx
  int UrgentBoundary; // ebx
  int v60; // r11d
  PMDL Mdl; // [rsp+30h] [rbp-58h] BYREF
  __int64 v62; // [rsp+38h] [rbp-50h]
  _QWORD v63[9]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v64; // [rsp+90h] [rbp+8h]

  v7 = (*(_BYTE *)(a1 + 120) & 0x10) == 0;
  v8 = a2;
  v63[0] = 0LL;
  v64 = 0;
  if ( v7 )
    return 0LL;
  LOBYTE(a2) = 1;
  TcpTcbSetReassembly(a1, a2);
  v11 = **(__int64 ***)(a1 + 840);
  if ( !v11 || *((_DWORD *)v11 + 5) - a5 > 0 )
    return 0LL;
  while ( 1 )
  {
    v12 = *((_DWORD *)v11 + 5);
    if ( (int)(v12 - a5) >= 0 )
    {
      if ( *((_DWORD *)v11 + 5) - a5 > 0 )
        return 0LL;
      if ( *(char *)(a1 + 120) < 0 )
      {
        if ( (*(_DWORD *)(a1 + 116) & 0x2000000) != 0 )
        {
          if ( *(_DWORD *)(a1 + 440) == v12 )
            return 0LL;
        }
        else if ( *(_DWORD *)(a1 + 436) == v12 )
        {
          return 0LL;
        }
        UrgentBoundary = TcpFindUrgentBoundary(a1, v12, *((unsigned int *)v11 + 6));
        if ( UrgentBoundary == v60 )
          v13 = v14;
        else
          v13 = UrgentBoundary - v60;
      }
      else
      {
        v13 = *((_DWORD *)v11 + 6);
        v14 = v13;
      }
      v62 = *v11;
      if ( v13 )
      {
        v15 = (__int64 *)v11[4];
        v16 = v13 + *((_DWORD *)v11 + 7);
        Mdl = 0LL;
        p_Mdl = &Mdl;
        if ( v15 )
        {
          do
          {
            if ( !v16 )
              break;
            v18 = v16;
            if ( v16 >= *((_DWORD *)v15 + 2) )
              v18 = *((_DWORD *)v15 + 2);
            v16 -= v18;
            v19 = IoAllocateMdl((PVOID)v15[2], v18, 0, 0, 0LL);
            *p_Mdl = v19;
            if ( !v19 )
            {
              TcpTcbReassemblyFreeMdlChain(Mdl);
              goto LABEL_79;
            }
            MmBuildMdlForNonPagedPool(v19);
            v15 = (__int64 *)*v15;
            p_Mdl = (PMDL *)*p_Mdl;
          }
          while ( v15 );
          v20 = Mdl;
          if ( !Mdl )
            goto LABEL_79;
          v21 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                  TcpTcbReassemblyFreeNetBufferList,
                  0LL,
                  Mdl,
                  *((unsigned int *)v11 + 7),
                  v13,
                  1);
          v14 = v21;
          if ( v21 )
          {
            v22 = *(_DWORD *)(v21 + 136);
            v23 = v13;
            v24 = v22 & 0x7FFFFFFF;
            v64 = v13;
            v25 = v22 | 0x80000000;
            if ( (v11[2] & 8) == 0 )
              v25 = v24;
            *(_DWORD *)(v14 + 136) = v25;
            if ( !*(_QWORD *)v8 )
              *(_QWORD *)v8 = v14;
            if ( *a3 )
              **a3 = v14;
            *a3 = (_QWORD *)v14;
            LODWORD(v14) = *((_DWORD *)v11 + 6);
            goto LABEL_24;
          }
          TcpTcbReassemblyFreeMdlChain(v20);
        }
LABEL_79:
        LOBYTE(v14) = 1;
        TcpTcbReassemblyCleanupHeader(a1, v11, v14);
LABEL_45:
        v43 = v62;
        goto LABEL_46;
      }
      v23 = 0;
LABEL_24:
      v26 = *a6;
      v27 = *((_BYTE *)v11 + 16);
      if ( v13 < (unsigned int)v14 )
      {
        *a6 = v26 | v27 & 0xFE;
        TcpTcbReassemblyAdvanceHeader(a1, v11, v13);
        return v23;
      }
      v28 = v27 | v26;
      v29 = 0LL;
      *a6 = v28;
      v30 = *(_QWORD *)(a1 + 840);
      v31 = *(__int64 **)(v30 + 16);
      v32 = v31;
      if ( v31 )
      {
        while ( v32 != v11 )
        {
          v29 = v32;
          v32 = (__int64 *)v32[1];
          if ( !v32 )
            goto LABEL_31;
        }
        if ( v29 )
          v29[1] = v11[1];
        else
          *(_QWORD *)(v30 + 16) = v31[1];
      }
LABEL_31:
      v33 = *(__int64 ***)(a1 + 840);
      v34 = 0LL;
      v35 = *v33;
      if ( !*v33 )
        goto LABEL_34;
      do
      {
        if ( v35 == v11 )
          break;
        v34 = v35;
        v35 = (__int64 *)*v35;
      }
      while ( v35 );
      if ( v34 )
        *v34 = *v11;
      else
LABEL_34:
        *v33 = (__int64 *)**v33;
      v36 = *(_QWORD *)(a1 + 840);
      if ( *(__int64 **)(v36 + 8) == v11 )
      {
        *(_QWORD *)(v36 + 8) = v34;
        v36 = *(_QWORD *)(a1 + 840);
      }
      if ( !*(_QWORD *)v36 )
      {
        *(_QWORD *)(v36 + 8) = 0LL;
        v36 = *(_QWORD *)(a1 + 840);
        if ( !*(_DWORD *)(v36 + 48) )
        {
          TcpTcbSetReassembly(a1, 0LL);
          v36 = *(_QWORD *)(a1 + 840);
        }
      }
      v37 = *((_DWORD *)v11 + 6) + *((_DWORD *)v11 + 7);
      *(_DWORD *)(v36 + 24) -= v37;
      _InterlockedExchangeAdd64(&ReassemblySize, -v37);
      v38 = (_QWORD *)v11[4];
      v39 = 0;
      if ( v38 )
      {
        do
        {
          v40 = (_QWORD *)*v38;
          ExFreePoolWithTag(v38, 0x48526354u);
          ++v39;
          v38 = v40;
        }
        while ( v40 );
      }
      v41 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
      v42 = (char *)ReassemblyPool + v41 + 64;
      if ( !v42[112] )
        PplpLazyInitializeLookasideList((__int64)ReassemblyPool, (__int64)ReassemblyPool + v41 + 64);
      ++*((_DWORD *)v42 + 7);
      if ( ExQueryDepthSList((PSLIST_HEADER)v42) < *((_WORD *)v42 + 8) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v42, (PSLIST_ENTRY)v11);
      }
      else
      {
        ++*((_DWORD *)v42 + 8);
        (*((void (__fastcall **)(__int64 *, char *))v42 + 7))(v11, v42);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 840) + 28LL) -= v39;
      --*(_WORD *)(*(_QWORD *)(a1 + 840) + 32LL);
      goto LABEL_45;
    }
    v46 = *((_DWORD *)v11 + 6);
    v47 = (_DWORD *)v11[4];
    if ( !v46 )
      goto LABEL_64;
    v48 = *((_DWORD *)v11 + 7);
    v49 = v47[2] - v48;
    if ( *(_QWORD *)v8 )
    {
      v50 = *(_QWORD *)(*(_QWORD *)v8 + 8LL);
      v51 = v12 - a4;
      v52 = *(_DWORD *)(v50 + 16);
      v53 = *(_DWORD *)(v50 + 24) - v51;
      v54 = *(_QWORD *)(v50 + 8);
      if ( v49 >= v53 )
        v49 = v53;
      RtlCopyBufferToMdl(*((_QWORD *)v47 + 2) + v48, v54, (unsigned int)(v51 + v52), v49, v63);
      TcpTcbReassemblySetDsack(a1, *((unsigned int *)v11 + 5), v49);
      v12 = *((_DWORD *)v11 + 5);
      v46 = *((_DWORD *)v11 + 6);
      v48 = *((_DWORD *)v11 + 7);
    }
    else if ( v49 >= a4 - v12 )
    {
      v49 = a4 - v12;
    }
    v55 = v46 - v49;
    *((_DWORD *)v11 + 5) = v12 + v49;
    v56 = v48 + v49;
    *((_DWORD *)v11 + 6) = v55;
    if ( v48 + v49 < v48 )
      break;
    *((_DWORD *)v11 + 7) = v56;
    if ( v55 )
    {
      if ( v47[2] == v56 )
      {
        v11[4] = *(_QWORD *)v47;
        *((_DWORD *)v11 + 7) = 0;
        v57 = v47[2];
        *(_DWORD *)(*(_QWORD *)(a1 + 840) + 24LL) -= v57;
        _InterlockedExchangeAdd64(&ReassemblySize, -v57);
        TcpTcbReassemblyFreeHeaderData(v47);
        --*(_DWORD *)(*(_QWORD *)(a1 + 840) + 28LL);
      }
      goto LABEL_65;
    }
LABEL_64:
    LOBYTE(v10) = 1;
    *a6 |= *((_BYTE *)v11 + 16);
    v58 = (__int64 *)*v11;
    TcpTcbReassemblyCleanupHeader(a1, v11, v10);
    v11 = v58;
LABEL_65:
    if ( !v11 )
      return 0LL;
  }
  v43 = *v11;
  LOBYTE(v10) = 1;
  TcpTcbReassemblyCleanupHeader(a1, v11, v10);
LABEL_46:
  **(_QWORD **)(a1 + 840) = v43;
  v44 = *(_QWORD **)(a1 + 840);
  if ( !*v44 )
  {
    v44[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 840) + 48LL) )
      TcpTcbSetReassembly(a1, 0LL);
  }
  return v64;
}
