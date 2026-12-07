/*
 * XREFs of TcpTcbReassemblyRetrieveSegments
 * Callers:
 *     TcpCanonicalizeUrgentTcbDatagram
 *     TcpTcbCarefulDatagram
 * Callees:
 *     PplpLazyInitializeLookasideList
 *     TcpFindUrgentBoundary
 *     TcpTcbReassemblyAdvanceHeader
 *     TcpTcbReassemblyCleanupHeader
 *     TcpTcbReassemblyFreeHeaderData
 *     TcpTcbReassemblyFreeMdlChain
 *     TcpTcbReassemblySetDsack
 *     TcpTcbSetReassembly
 */

__int64 __fastcall TcpTcbReassemblyRetrieveSegments(__int64 a1, __int64 *a2, _QWORD **a3, int a4, int a5, char *a6)
{
  __int64 *v6; // rbx
  __int64 v8; // rdi
  char *v10; // r15
  unsigned int v11; // r8d
  unsigned int *v12; // r14
  unsigned int v13; // ebx
  __int64 *v14; // r15
  unsigned int *v15; // rcx
  int v16; // r12d
  __int64 v17; // rbp
  ULONG v18; // r12d
  ULONG v19; // edx
  _MDL *Mdl; // rax
  __int64 v21; // rax
  __int64 v22; // r13
  int v23; // edx
  char *v24; // r8
  int v25; // eax
  unsigned int v26; // edx
  unsigned int v27; // r12d
  char v28; // dl
  char v29; // cl
  char v30; // dl
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rax
  _QWORD **v35; // rdx
  _QWORD *v36; // rcx
  _QWORD *v37; // rax
  __int64 v38; // rax
  _QWORD *v39; // rax
  int v40; // ecx
  _QWORD *v41; // rcx
  int v42; // ebp
  _QWORD *v43; // rbx
  char *v44; // rbx
  __int64 v45; // rbx
  _QWORD *v46; // rax
  _QWORD *v47; // r12
  int *v48; // r14
  __int64 v49; // rdx
  __int64 v50; // rcx
  unsigned int v51; // ebx
  __int64 v52; // rdx
  int v53; // r8d
  unsigned int v54; // eax
  int v55; // ecx
  int v56; // ecx
  unsigned int v57; // edx
  __int64 v58; // rbx
  __int64 v59; // rax
  int v60; // edx
  bool v61; // zf
  int UrgentBoundary; // eax
  int v63; // r11d
  _MDL *v64; // rcx
  __int64 v65; // [rsp+20h] [rbp-88h]
  __int64 v66; // [rsp+28h] [rbp-80h]
  _MDL *v67; // [rsp+30h] [rbp-78h] BYREF
  _MDL **v68; // [rsp+38h] [rbp-70h]
  unsigned int *v69; // [rsp+40h] [rbp-68h]
  __int64 v70; // [rsp+48h] [rbp-60h]
  __int64 v71[11]; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v72; // [rsp+B0h] [rbp+8h]

  v71[0] = 0LL;
  v72 = 0;
  v6 = a2;
  if ( (*(_DWORD *)(a1 + 120) & 0x10) == 0 )
  {
    return 0LL;
  }
  TcpTcbSetReassembly(a1, 1u);
  v8 = **(_QWORD **)(a1 + 944);
  if ( !v8 || *(_DWORD *)(v8 + 20) - a5 > 0 )
  {
    return 0LL;
  }
  v10 = a6;
  while ( 1 )
  {
    v11 = *(_DWORD *)(v8 + 20);
    if ( (int)(v11 - a5) >= 0 )
    {
      if ( (int)(v11 - a5) > 0 )
      {
        return 0LL;
      }
      if ( (*(_DWORD *)(a1 + 120) & 0x40) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 116) & 0x2000000) != 0 )
        {
          v61 = *(_DWORD *)(a1 + 544) == v11;
        }
        else
        {
          v61 = *(_DWORD *)(a1 + 540) == v11;
        }
        if ( v61 )
        {
          return 0LL;
        }
        v12 = (unsigned int *)(v8 + 24);
        v13 = *(_DWORD *)(v8 + 24);
        UrgentBoundary = TcpFindUrgentBoundary(a1, v11, v13);
        if ( UrgentBoundary != v63 )
        {
          v13 = UrgentBoundary - v63;
        }
      }
      else
      {
        v12 = (unsigned int *)(v8 + 24);
        v13 = *(_DWORD *)(v8 + 24);
      }
      v70 = *(_QWORD *)v8;
      if ( v13 )
      {
        v14 = *(__int64 **)(v8 + 32);
        v15 = (unsigned int *)(v8 + 28);
        v16 = *(_DWORD *)(v8 + 28);
        v17 = 0LL;
        v68 = &v67;
        v18 = v13 + v16;
        v67 = 0LL;
        v69 = (unsigned int *)(v8 + 28);
        if ( v14 )
        {
          while ( 1 )
          {
            if ( !v18 )
            {
LABEL_17:
              v15 = v69;
              v17 = (__int64)v67;
              goto LABEL_18;
            }
            v19 = v18;
            if ( v18 >= *((_DWORD *)v14 + 2) )
            {
              v19 = *((_DWORD *)v14 + 2);
            }
            v18 -= v19;
            Mdl = IoAllocateMdl((PVOID)v14[2], v19, 0, 0, 0LL);
            *v68 = Mdl;
            if ( !Mdl )
            {
              break;
            }
            MmBuildMdlForNonPagedPool(Mdl);
            v14 = (__int64 *)*v14;
            v68 = (_MDL **)*v68;
            if ( !v14 )
            {
              goto LABEL_17;
            }
          }
          v64 = v67;
          goto LABEL_78;
        }
LABEL_18:
        if ( !v17 )
        {
LABEL_79:
          TcpTcbReassemblyCleanupHeader(a1, v8, 1);
LABEL_46:
          v45 = v70;
          goto LABEL_47;
        }
        LOBYTE(v66) = 1;
        LODWORD(v65) = v13;
        v21 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                (__int64)TcpTcbReassemblyFreeNetBufferList,
                0LL,
                v17,
                *v15,
                v65,
                v66);
        v22 = v21;
        if ( !v21 )
        {
          v64 = (_MDL *)v17;
LABEL_78:
          TcpTcbReassemblyFreeMdlChain(v64, 0);
          goto LABEL_79;
        }
        v23 = *(_DWORD *)(v21 + 136);
        v24 = (char *)(v8 + 16);
        v72 = v13;
        v25 = v23 & 0x7FFFFFFF;
        v26 = v23 | 0x80000000;
        v27 = v13;
        if ( (*(_BYTE *)(v8 + 16) & 8) == 0 )
        {
          v26 = v25;
        }
        *(_DWORD *)(v22 + 136) = v26;
        if ( !*a2 )
        {
          *a2 = v22;
        }
        if ( *a3 )
        {
          **a3 = v22;
        }
        v10 = a6;
        *a3 = (_QWORD *)v22;
      }
      else
      {
        v24 = (char *)(v8 + 16);
        v27 = 0;
      }
      v28 = *v10;
      v29 = *v24;
      if ( v13 < *v12 )
      {
        *v10 = v28 | v29 & 0xFE;
        TcpTcbReassemblyAdvanceHeader(a1, v8, v13);
        return v27;
      }
      v30 = v29 | v28;
      v31 = 0LL;
      *v10 = v30;
      v32 = *(_QWORD *)(a1 + 944);
      v33 = *(_QWORD *)(v32 + 16);
      v34 = v33;
      if ( v33 )
      {
        while ( v34 != v8 )
        {
          v31 = v34;
          v34 = *(_QWORD *)(v34 + 8);
          if ( !v34 )
          {
            goto LABEL_32;
          }
        }
        if ( v31 )
        {
          *(_QWORD *)(v31 + 8) = *(_QWORD *)(v8 + 8);
        }
        else
        {
          *(_QWORD *)(v32 + 16) = *(_QWORD *)(v33 + 8);
        }
      }
LABEL_32:
      v35 = *(_QWORD ***)(a1 + 944);
      v36 = 0LL;
      v37 = *v35;
      if ( !*v35 )
      {
        goto LABEL_35;
      }
      do
      {
        if ( v37 == (_QWORD *)v8 )
        {
          break;
        }
        v36 = v37;
        v37 = (_QWORD *)*v37;
      }
      while ( v37 );
      if ( v36 )
      {
        *v36 = *(_QWORD *)v8;
      }
      else
      {
LABEL_35:
        *v35 = (_QWORD *)**v35;
      }
      v38 = *(_QWORD *)(a1 + 944);
      if ( *(_QWORD *)(v38 + 8) == v8 )
      {
        *(_QWORD *)(v38 + 8) = v36;
      }
      v39 = *(_QWORD **)(a1 + 944);
      if ( !*v39 )
      {
        v39[1] = 0LL;
        if ( !*(_DWORD *)(*(_QWORD *)(a1 + 944) + 48LL) )
        {
          TcpTcbSetReassembly(a1, 0);
        }
      }
      v40 = *v12 + *(_DWORD *)(v8 + 28);
      *(_DWORD *)(*(_QWORD *)(a1 + 944) + 24LL) -= v40;
      _InterlockedExchangeAdd64(&ReassemblySize, -v40);
      v41 = *(_QWORD **)(v8 + 32);
      v42 = 0;
      if ( v41 )
      {
        do
        {
          v43 = (_QWORD *)*v41;
          ExFreePoolWithTag(v41, 'HRcT');
          ++v42;
          v41 = v43;
        }
        while ( v43 );
      }
      v44 = (char *)ReassemblyPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( !v44[176] )
      {
        PplpLazyInitializeLookasideList((__int64)ReassemblyPool, (__int64)(v44 + 64));
      }
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v44 + 64), (PVOID)v8);
      *(_DWORD *)(*(_QWORD *)(a1 + 944) + 28LL) -= v42;
      --*(_WORD *)(*(_QWORD *)(a1 + 944) + 32LL);
      goto LABEL_46;
    }
    v47 = *(_QWORD **)(v8 + 32);
    v48 = (int *)(v47 + 1);
    if ( !*(_DWORD *)(v8 + 24) )
    {
LABEL_65:
      *a6 |= *(_BYTE *)(v8 + 16);
      v58 = *(_QWORD *)v8;
      TcpTcbReassemblyCleanupHeader(a1, v8, 1);
      v8 = v58;
      goto LABEL_63;
    }
    v49 = *v6;
    v50 = *(unsigned int *)(v8 + 28);
    v51 = *v48 - v50;
    if ( v49 )
    {
      v52 = *(_QWORD *)(v49 + 8);
      v53 = v11 - a4;
      if ( v51 >= *(_DWORD *)(v52 + 24) - v53 )
      {
        v51 = *(_DWORD *)(v52 + 24) - v53;
      }
      RtlCopyBufferToMdl(
        v47[2] + v50,
        *(_QWORD *)(v52 + 8),
        (unsigned int)(*(_DWORD *)(v52 + 16) + v53),
        v51,
        (__int64)v71);
      TcpTcbReassemblySetDsack(a1, *(_DWORD *)(v8 + 20), v51);
    }
    else if ( v51 >= a4 - v11 )
    {
      v51 = a4 - v11;
    }
    v54 = *(_DWORD *)(v8 + 28);
    v55 = *(_DWORD *)(v8 + 24);
    *(_DWORD *)(v8 + 20) += v51;
    v56 = v55 - v51;
    *(_DWORD *)(v8 + 24) = v56;
    v57 = v54 + v51;
    if ( v54 + v51 < v54 )
    {
      break;
    }
    *(_DWORD *)(v8 + 28) = v57;
    if ( !v56 )
    {
      goto LABEL_65;
    }
    if ( *v48 == v57 )
    {
      v59 = *v47;
      *(_DWORD *)(v8 + 28) = 0;
      *(_QWORD *)(v8 + 32) = v59;
      v60 = *v48;
      *(_DWORD *)(*(_QWORD *)(a1 + 944) + 24LL) -= *v48;
      _InterlockedExchangeAdd64(&ReassemblySize, -v60);
      TcpTcbReassemblyFreeHeaderData(v47, 1);
      --*(_DWORD *)(*(_QWORD *)(a1 + 944) + 28LL);
    }
LABEL_63:
    if ( !v8 )
    {
      return 0LL;
    }
    v6 = a2;
  }
  v45 = *(_QWORD *)v8;
  TcpTcbReassemblyCleanupHeader(a1, v8, 1);
LABEL_47:
  **(_QWORD **)(a1 + 944) = v45;
  v46 = *(_QWORD **)(a1 + 944);
  if ( !*v46 )
  {
    v46[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 944) + 48LL) )
    {
      TcpTcbSetReassembly(a1, 0);
    }
  }
  return v72;
}
