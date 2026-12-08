/*
 * XREFs of RtlpSetSecurityObject
 * Callers:
 *     RtlSetSecurityObject
 *     RtlSetSecurityObjectEx
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtOpenProcessToken
 *     NtQueryInformationToken
 *     RtlAllocateHeap
 *     RtlFindAceBySid
 *     RtlFindAceByType
 *     RtlFreeHeap
 *     RtlInitializeSid
 *     RtlpApplyAclToObject
 *     RtlpCombineAcls
 *     RtlpComputeMergedAcl
 *     RtlpCreateServerAcl
 *     RtlpGetDefaultTrustSubjectContext
 *     RtlpNormalizeAcl
 *     RtlpValidFilterAclSubjectContext
 *     RtlpValidLabelSubjectContext
 *     RtlpValidOwnerSubjectContext
 *     RtlpValidTrustSubjectContext
 *     RtlValidSid
 */

__int64 __fastcall RtlpSetSecurityObject(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        PVOID *a4,
        int a5,
        int a6,
        _DWORD *a7,
        HANDLE TokenHandle)
{
  BOOL v8; // r11d
  void *v10; // rbx
  __int16 v12; // r14
  __int16 v13; // dx
  ACL *v14; // rdi
  _BYTE *v15; // rcx
  ACL *v16; // r15
  void *ProcessHeap; // r12
  unsigned int v18; // r8d
  unsigned int v19; // r9d
  __int64 v20; // rax
  bool v21; // zf
  char *v22; // rax
  _QWORD *v23; // rax
  char *v24; // rcx
  PVOID v25; // rdi
  __int16 v26; // cx
  unsigned __int16 *v27; // r15
  char v28; // si
  int v29; // ecx
  int v30; // r8d
  unsigned int v31; // ebx
  unsigned int v32; // r13d
  unsigned __int16 *v33; // rax
  char *v34; // rdi
  unsigned __int16 *v35; // rsi
  __int16 v36; // ax
  char *v37; // r12
  void *v38; // rcx
  __int64 v39; // rdx
  int v40; // r12d
  int v41; // r12d
  __int64 v42; // rcx
  PVOID *v43; // r14
  __int64 v44; // rbx
  char *v45; // rsi
  int v46; // eax
  char *v47; // rsi
  int InformationToken; // ebx
  PVOID v49; // r15
  unsigned __int8 *v51; // r8
  _QWORD *v52; // rax
  __int16 v53; // dx
  _BYTE *v54; // rcx
  unsigned int v55; // esi
  unsigned int v56; // eax
  unsigned int v57; // eax
  void *v58; // rax
  void *v59; // rax
  _BYTE *v60; // r15
  char *v61; // rax
  char *v62; // rdi
  void *v63; // rcx
  PVOID v64; // rdi
  void *v65; // r15
  _DWORD *AceByType; // rax
  __int64 v67; // r8
  _DWORD *v68; // rbx
  PACL v69; // r15
  int v70; // edi
  unsigned int v71; // edx
  ACL *v72; // rax
  unsigned int v73; // edx
  unsigned int v74; // edx
  unsigned int v75; // edx
  unsigned int v76; // edx
  __int16 v77; // ax
  PVOID v78; // r8
  ACL *v79; // rdx
  unsigned __int8 **Heap; // rdi
  unsigned __int8 **v81; // r8
  char *v82; // rax
  __int64 v83; // rcx
  unsigned __int8 *AceBySid; // rax
  unsigned __int8 v85; // cl
  char v86; // [rsp+50h] [rbp-B0h]
  char v87[7]; // [rsp+51h] [rbp-AFh] BYREF
  ACL *IdentifierAuthority; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Index; // [rsp+60h] [rbp-A0h] BYREF
  char v90; // [rsp+64h] [rbp-9Ch]
  char v91; // [rsp+65h] [rbp-9Bh]
  char v92; // [rsp+66h] [rbp-9Ah]
  char v93; // [rsp+67h] [rbp-99h]
  char v94; // [rsp+68h] [rbp-98h]
  char v95; // [rsp+69h] [rbp-97h]
  char v96; // [rsp+6Ah] [rbp-96h]
  char v97; // [rsp+6Bh] [rbp-95h]
  char v98; // [rsp+6Ch] [rbp-94h]
  PVOID v99; // [rsp+70h] [rbp-90h] BYREF
  NTSTATUS DefaultTrustSubjectContext; // [rsp+78h] [rbp-88h] BYREF
  PVOID v101; // [rsp+80h] [rbp-80h] BYREF
  char v102; // [rsp+88h] [rbp-78h]
  char v103; // [rsp+89h] [rbp-77h]
  int v104; // [rsp+90h] [rbp-70h] BYREF
  int v105; // [rsp+98h] [rbp-68h]
  void *v106; // [rsp+A0h] [rbp-60h]
  void *v107; // [rsp+A8h] [rbp-58h]
  PVOID *v108; // [rsp+B0h] [rbp-50h]
  PACL Acl; // [rsp+B8h] [rbp-48h] BYREF
  PGENERIC_MAPPING v110; // [rsp+C0h] [rbp-40h]
  void *Src; // [rsp+C8h] [rbp-38h]
  size_t v112; // [rsp+D0h] [rbp-30h]
  __int16 v113; // [rsp+D8h] [rbp-28h]
  _DWORD Size[3]; // [rsp+DCh] [rbp-24h] BYREF
  unsigned int v115; // [rsp+E8h] [rbp-18h]
  BOOL v116; // [rsp+ECh] [rbp-14h]
  PVOID BaseAddress; // [rsp+F0h] [rbp-10h] BYREF
  PVOID v118; // [rsp+F8h] [rbp-8h] BYREF
  PVOID v119; // [rsp+100h] [rbp+0h] BYREF
  PVOID v120; // [rsp+108h] [rbp+8h] BYREF
  PVOID v121; // [rsp+110h] [rbp+10h] BYREF
  ULONG ReturnLength; // [rsp+118h] [rbp+18h] BYREF
  PVOID v123; // [rsp+120h] [rbp+20h] BYREF
  PVOID v124; // [rsp+128h] [rbp+28h] BYREF
  HANDLE HeapHandle; // [rsp+130h] [rbp+30h]
  __int64 v126; // [rsp+138h] [rbp+38h]
  _BYTE TokenInformation[24]; // [rsp+140h] [rbp+40h] BYREF
  int v128; // [rsp+158h] [rbp+58h]
  int v129; // [rsp+15Ch] [rbp+5Ch]
  char Sid[8]; // [rsp+178h] [rbp+78h] BYREF
  int v131; // [rsp+180h] [rbp+80h]

  v10 = TokenHandle;
  v105 = a5;
  v12 = 0x8000;
  v13 = *(_WORD *)(a3 + 2);
  v126 = a3;
  v110 = (PGENERIC_MAPPING)a7;
  LOBYTE(v8) = 0;
  v108 = a4;
  v112 = (size_t)TokenHandle;
  v92 = 0;
  v91 = 0;
  v87[0] = 0;
  v86 = 0;
  v98 = 0;
  v93 = 0;
  v94 = 0;
  v95 = 0;
  v96 = 0;
  v97 = 0;
  BaseAddress = 0LL;
  Src = 0LL;
  v123 = 0LL;
  v99 = 0LL;
  v118 = 0LL;
  v101 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  v90 = 0;
  LOBYTE(v115) = 0;
  v116 = v8;
  v121 = 0LL;
  if ( (v13 & 0x10) == 0 )
  {
    goto LABEL_2;
  }
  if ( v13 >= 0 )
  {
    v14 = *(ACL **)(a3 + 24);
  }
  else
  {
    if ( !*(_DWORD *)(a3 + 12) )
    {
LABEL_2:
      v14 = 0LL;
      goto LABEL_3;
    }
    v14 = (ACL *)(a3 + *(unsigned int *)(a3 + 12));
  }
LABEL_3:
  v15 = *a4;
  Acl = v14;
  if ( (v15[2] & 0x10) == 0 )
  {
LABEL_75:
    v16 = 0LL;
    goto LABEL_7;
  }
  if ( *((__int16 *)v15 + 1) < 0 )
  {
    if ( *((_DWORD *)v15 + 3) )
    {
      v16 = (ACL *)&v15[*((unsigned int *)v15 + 3)];
      goto LABEL_7;
    }
    goto LABEL_75;
  }
  v16 = (ACL *)*((_QWORD *)v15 + 3);
LABEL_7:
  *(_QWORD *)&Size[1] = 0LL;
  IdentifierAuthority = v16;
  v124 = 0LL;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  HeapHandle = ProcessHeap;
  if ( *((__int16 *)v15 + 1) >= 0 )
  {
    return (unsigned int)-1073741593;
  }
  v113 = v13 & 0x80;
  v102 = v113 != 0;
  v18 = a2 & 0x80;
  v19 = a2 & 0x100;
  v103 = (v13 & 0x40) != 0;
  if ( (a2 & 0x10000) != 0 )
  {
    v55 = a2 | 0x1FF;
    v56 = v55 & 0xFFFFFF7F;
    if ( v18 )
    {
      v56 = v55;
    }
    a2 = v56 & 0xFFFFFEFF;
    if ( v19 )
    {
      a2 = v56;
    }
    if ( !v16 && !v14 )
    {
      a2 &= 0xFFFFFE07;
      if ( (v13 & 0x10) != 0 )
      {
        a2 |= 8u;
      }
      else
      {
        v116 = (v13 & 0x800) != 0;
      }
    }
  }
  if ( (a2 & 1) == 0 )
  {
    if ( !*((_DWORD *)v15 + 1) )
    {
      return (unsigned int)-1073741734;
    }
    v20 = *((unsigned int *)v15 + 1);
    v21 = &v15[v20] == 0LL;
    v22 = &v15[v20];
    v107 = v22;
    if ( v21 )
    {
      return (unsigned int)-1073741734;
    }
    goto LABEL_12;
  }
  v57 = a2 >> 2;
  LOBYTE(v57) = (a2 & 4) == 0;
  v115 = v57;
  if ( v13 >= 0 )
  {
    v58 = *(void **)(a3 + 8);
  }
  else
  {
    if ( !*(_DWORD *)(a3 + 4) )
    {
      v107 = 0LL;
      goto LABEL_108;
    }
    v58 = (void *)(a3 + *(unsigned int *)(a3 + 4));
  }
  v107 = v58;
LABEL_108:
  v91 = 1;
  if ( (v105 & 8) == 0 )
  {
    if ( !TokenHandle )
    {
      return (unsigned int)-1073741734;
    }
    DefaultTrustSubjectContext = NtQueryInformationToken(
                                   TokenHandle,
                                   TokenStatistics,
                                   TokenInformation,
                                   0x38u,
                                   &ReturnLength);
    InformationToken = DefaultTrustSubjectContext;
    if ( DefaultTrustSubjectContext < 0 )
    {
      return (unsigned int)InformationToken;
    }
    if ( v128 == 2 && v129 < 1 )
    {
      return (unsigned int)-1073741659;
    }
    v10 = (void *)v112;
    if ( !RtlpValidOwnerSubjectContext((void *)v112, v107, v102, &DefaultTrustSubjectContext) )
    {
      return (unsigned int)-1073741734;
    }
  }
  v22 = (char *)v107;
LABEL_12:
  if ( !RtlValidSid(v22) )
  {
    return (unsigned int)-1073741734;
  }
  if ( (a2 & 2) != 0 )
  {
    if ( *(__int16 *)(a3 + 2) >= 0 )
    {
      v59 = *(void **)(a3 + 16);
    }
    else
    {
      if ( !*(_DWORD *)(a3 + 8) )
      {
        v106 = 0LL;
LABEL_121:
        v24 = (char *)v106;
        v92 = 1;
        goto LABEL_18;
      }
      v59 = (void *)(a3 + *(unsigned int *)(a3 + 8));
    }
    v106 = v59;
    goto LABEL_121;
  }
  v23 = *v108;
  if ( *((__int16 *)*v108 + 1) >= 0 )
  {
    v24 = (char *)v23[2];
  }
  else
  {
    if ( !*((_DWORD *)v23 + 2) )
    {
LABEL_249:
      InformationToken = -1073741733;
      goto LABEL_61;
    }
    v24 = (char *)v23 + *((unsigned int *)v23 + 2);
  }
  v106 = v24;
LABEL_18:
  if ( !v24 )
  {
    goto LABEL_249;
  }
  if ( !RtlValidSid(v24) )
  {
    return (unsigned int)-1073741733;
  }
  if ( (a2 & 0x1F8) == 0 )
  {
    v25 = v101;
    Src = v16;
LABEL_22:
    if ( (a2 & 4) == 0 )
    {
      v82 = (char *)*v108;
      if ( (*((_BYTE *)*v108 + 2) & 4) != 0 )
      {
        if ( *((__int16 *)v82 + 1) >= 0 )
        {
          v27 = (unsigned __int16 *)*((_QWORD *)v82 + 4);
          goto LABEL_30;
        }
        if ( *((_DWORD *)v82 + 4) )
        {
          v27 = (unsigned __int16 *)&v82[*((unsigned int *)v82 + 4)];
          goto LABEL_30;
        }
      }
      v27 = 0LL;
      goto LABEL_30;
    }
    v26 = *(_WORD *)(a3 + 2);
    if ( (v105 & 1) == 0 )
    {
      if ( (v26 & 4) == 0 )
      {
        goto LABEL_212;
      }
      if ( v26 >= 0 )
      {
        v27 = *(unsigned __int16 **)(a3 + 32);
        goto LABEL_27;
      }
      if ( *(_DWORD *)(a3 + 16) )
      {
        v27 = (unsigned __int16 *)(a3 + *(unsigned int *)(a3 + 16));
      }
      else
      {
LABEL_212:
        v27 = 0LL;
      }
LABEL_27:
      v28 = 0;
      v12 |= v26 & 0x1000 | 4;
      if ( (v26 & 0x500) == 0x500 )
      {
        v12 |= 0x400u;
      }
      goto LABEL_29;
    }
    if ( (v26 & 4) == 0 )
    {
      goto LABEL_208;
    }
    if ( v26 >= 0 )
    {
      v51 = *(unsigned __int8 **)(a3 + 32);
      goto LABEL_80;
    }
    if ( *(_DWORD *)(a3 + 16) )
    {
      v51 = (unsigned __int8 *)(a3 + *(unsigned int *)(a3 + 16));
    }
    else
    {
LABEL_208:
      v51 = 0LL;
    }
LABEL_80:
    v52 = *v108;
    v53 = *((_WORD *)*v108 + 1);
    if ( (v53 & 4) == 0 )
    {
      goto LABEL_210;
    }
    if ( v53 >= 0 )
    {
      v54 = (_BYTE *)v52[4];
      goto LABEL_84;
    }
    if ( *((_DWORD *)v52 + 4) )
    {
      v54 = (char *)v52 + *((unsigned int *)v52 + 4);
    }
    else
    {
LABEL_210:
      v54 = 0LL;
    }
LABEL_84:
    InformationToken = RtlpComputeMergedAcl(
                         v54,
                         v53 & 0x140C,
                         v51,
                         *(_WORD *)(a3 + 2) & 0x140C,
                         (__int64)v107,
                         (__int64)v106,
                         (__int64)v110,
                         1,
                         &BaseAddress,
                         &v104);
    if ( InformationToken < 0 )
    {
      goto LABEL_62;
    }
    v28 = 1;
    v86 = 1;
    v27 = (unsigned __int16 *)BaseAddress;
    v12 |= v104 & 0x1408 | 4;
LABEL_29:
    if ( v113 )
    {
      LODWORD(Acl) = 76;
      Heap = (unsigned __int8 **)RtlAllocateHeap(ProcessHeap, NtdllBaseTag + 1310720, 0x4CuLL);
      if ( !Heap )
      {
LABEL_218:
        InformationToken = -1073741801;
        goto LABEL_59;
      }
      InformationToken = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, (PHANDLE)&Size[1]);
      v81 = Heap;
      if ( InformationToken >= 0 )
      {
        InformationToken = NtQueryInformationToken(*(HANDLE *)&Size[1], TokenOwner, Heap, (ULONG)Acl, (PULONG)&Acl);
        NtClose(*(HANDLE *)&Size[1]);
        if ( InformationToken >= 0 )
        {
          InformationToken = RtlpCreateServerAcl((__int64)v27, v103, *Heap, (ACL **)&v121, v87);
          RtlFreeHeap(ProcessHeap, 0, Heap);
          if ( InformationToken < 0 )
          {
LABEL_59:
            if ( v86 )
            {
              RtlFreeHeap(ProcessHeap, 0, BaseAddress);
            }
            goto LABEL_61;
          }
          if ( v87[0] )
          {
            if ( v28 )
            {
              RtlFreeHeap(ProcessHeap, 0, BaseAddress);
            }
            BaseAddress = v121;
            v87[0] = 0;
            v86 = 1;
          }
          v27 = (unsigned __int16 *)v121;
          goto LABEL_30;
        }
        v81 = Heap;
      }
      RtlFreeHeap(ProcessHeap, 0, v81);
      goto LABEL_59;
    }
LABEL_30:
    v29 = 4 * *((unsigned __int8 *)v107 + 1) + 8;
    Size[0] = v29;
    v30 = 4 * *((unsigned __int8 *)v106 + 1) + 8;
    LODWORD(v112) = v30;
    if ( Src )
    {
      v31 = (*((unsigned __int16 *)Src + 1) + 3) & 0xFFFFFFFC;
    }
    else
    {
      v31 = 0;
    }
    if ( v27 )
    {
      v32 = (v27[1] + 3) & 0xFFFFFFFC;
    }
    else
    {
      v32 = 0;
    }
    v33 = (unsigned __int16 *)RtlAllocateHeap(ProcessHeap, NtdllBaseTag + 1310720, v30 + v31 + v32 + v29 + 20);
    v34 = (char *)v33;
    if ( v33 )
    {
      v35 = v33 + 10;
      *(_OWORD *)v33 = 0LL;
      *((_DWORD *)v33 + 4) = 0;
      *(_BYTE *)v33 = 1;
      if ( v116 )
      {
        v12 |= 0x800u;
      }
      v36 = v33[1] | v12;
      *((_WORD *)v34 + 1) = v36;
      if ( (*(_WORD *)(v126 + 2) & 0x4000) != 0 )
      {
        v34[1] = *(_BYTE *)(v126 + 1);
        *((_WORD *)v34 + 1) = v36 | 0x4000;
      }
      if ( !Src )
      {
        goto LABEL_87;
      }
      v37 = v34 + 20;
      v38 = v34 + 20;
      if ( (v105 & 0x4000) != 0 )
      {
        RtlpNormalizeAcl((__int64)v38, (__int64)Src, v110);
        if ( *((_WORD *)v34 + 12) )
        {
          v31 = *((unsigned __int16 *)v34 + 11);
        }
        else
        {
          v37 = 0LL;
          v31 = 0;
        }
      }
      else
      {
        memmove(v38, Src, *((unsigned __int16 *)Src + 1));
        RtlpApplyAclToObject((__int64)(v34 + 20), v110);
        v39 = *((unsigned __int16 *)Src + 1);
        if ( v31 > (unsigned int)v39 )
        {
          memset_thunk_772440563353939046((char *)v35 + v39, 0, v31 - (unsigned int)v39);
        }
      }
      if ( v37 )
      {
        v35 = (unsigned __int16 *)((char *)v35 + v31);
        v40 = (_DWORD)v37 - (_DWORD)v34;
      }
      else
      {
LABEL_87:
        v40 = 0;
      }
      *((_DWORD *)v34 + 3) = v40;
      if ( (v12 & 0x10) == 0 )
      {
        *((_WORD *)v34 + 1) |= *((_WORD *)*v108 + 1) & 0x2830;
      }
      if ( v27 )
      {
        memmove(v35, v27, v27[1]);
        RtlpApplyAclToObject((__int64)v35, v110);
        v41 = (int)v34;
        *((_DWORD *)v34 + 4) = (_DWORD)v35 - (_DWORD)v34;
        v42 = v27[1];
        if ( v32 > (unsigned int)v42 )
        {
          memset_thunk_772440563353939046((char *)v35 + v42, 0, v32 - (unsigned int)v42);
        }
      }
      else
      {
        *((_DWORD *)v34 + 4) = 0;
        v41 = (int)v34;
      }
      v21 = (v12 & 4) == 0;
      v43 = v108;
      if ( v21 && (*((_WORD *)v34 + 1) |= *((_WORD *)*v108 + 1) & 0x140C, (_BYTE)v115) )
      {
        LODWORD(IdentifierAuthority) = 0;
        WORD2(IdentifierAuthority) = 768;
        InformationToken = RtlInitializeSid(Sid, (PSID_IDENTIFIER_AUTHORITY)&IdentifierAuthority, 1u);
        if ( InformationToken >= 0 )
        {
          Index = 0;
          v131 = 4;
          while ( 1 )
          {
            if ( (v34[2] & 4) == 0 )
            {
              goto LABEL_243;
            }
            if ( *((__int16 *)v34 + 1) < 0 )
            {
              break;
            }
            v83 = *((_QWORD *)v34 + 4);
LABEL_245:
            AceBySid = RtlFindAceBySid(v83, Sid, &Index);
            if ( !AceBySid )
            {
              v43 = v108;
              goto LABEL_51;
            }
            v85 = AceBySid[1] & 0xF4 | 8;
            ++Index;
            AceBySid[1] = v85;
          }
          if ( *((_DWORD *)v34 + 4) )
          {
            v83 = (__int64)&v34[*((unsigned int *)v34 + 4)];
            goto LABEL_245;
          }
LABEL_243:
          v83 = 0LL;
          goto LABEL_245;
        }
        ProcessHeap = HeapHandle;
      }
      else
      {
LABEL_51:
        if ( *((_DWORD *)v34 + 4) && (v105 & 0x4000) != 0 )
        {
          RtlpNormalizeAcl((__int64)v35, (__int64)v35, 0LL);
          v32 = v35[1];
        }
        v44 = Size[0];
        v45 = (char *)v35 + v32;
        memmove(v45, v107, Size[0]);
        v46 = (int)v45;
        v47 = &v45[v44];
        InformationToken = 0;
        *((_DWORD *)v34 + 1) = v46 - v41;
        if ( !v91 )
        {
          *((_WORD *)v34 + 1) |= *((_WORD *)*v43 + 1) & 1;
        }
        memmove(v47, v106, (unsigned int)v112);
        *((_DWORD *)v34 + 2) = (_DWORD)v47 - v41;
        if ( !v92 )
        {
          *((_WORD *)v34 + 1) |= *((_WORD *)*v43 + 1) & 2;
        }
        ProcessHeap = HeapHandle;
        RtlFreeHeap(HeapHandle, 0, *v43);
        *v43 = v34;
      }
      goto LABEL_59;
    }
    goto LABEL_218;
  }
  Size[0] = a2 & 0x10;
  if ( (a2 & 0x10) == 0 )
  {
LABEL_141:
    DefaultTrustSubjectContext = RtlpGetDefaultTrustSubjectContext(v10, &v124);
    InformationToken = DefaultTrustSubjectContext;
    if ( DefaultTrustSubjectContext < 0 )
    {
      return (unsigned int)InformationToken;
    }
    v64 = v124;
    LODWORD(v112) = a2 & 0x80;
    v65 = *(void **)v124;
    if ( (a2 & 0x80) != 0 )
    {
      if ( !v65 )
      {
LABEL_181:
        InformationToken = -1073741790;
        goto LABEL_183;
      }
      Index = 0;
      do
      {
        AceByType = RtlFindAceByType(Acl, 0x14u, &Index);
        v68 = AceByType;
        if ( AceByType )
        {
          if ( (AceByType[1] & 0xFF000000) != 0 )
          {
            InformationToken = -1073740730;
            goto LABEL_183;
          }
          if ( !RtlpValidTrustSubjectContext(v65, AceByType + 2, v67, &DefaultTrustSubjectContext) )
          {
            goto LABEL_181;
          }
        }
        ++Index;
      }
      while ( v68 );
    }
    DefaultTrustSubjectContext = a2 & 0x100;
    if ( (a2 & 0x100) != 0 )
    {
      InformationToken = RtlpValidFilterAclSubjectContext(Acl, v65);
      if ( InformationToken < 0
        || (v105 & 2) == 0
        && (InformationToken = RtlpValidFilterAclSubjectContext(IdentifierAuthority, v65), InformationToken < 0) )
      {
LABEL_183:
        v78 = v64;
        goto LABEL_185;
      }
    }
    RtlFreeHeap(ProcessHeap, 0, v64);
    v69 = Acl;
    v70 = v105 & 2;
    if ( (a2 & 8) != 0 )
    {
      v71 = *(unsigned __int16 *)(a3 + 2);
      if ( (v105 & 2) != 0 )
      {
        InformationToken = RtlpComputeMergedAcl(
                             IdentifierAuthority,
                             (*((_WORD *)*v108 + 1) & 0x2800 | (*((unsigned __int16 *)*v108 + 1) >> 1) & 0x18u) >> 1,
                             (unsigned __int8 *)Acl,
                             (v71 & 0x2800 | (v71 >> 1) & 0x18) >> 1,
                             (__int64)v107,
                             (__int64)v106,
                             (__int64)v110,
                             2,
                             &v99,
                             &v104);
        if ( InformationToken < 0 )
        {
          goto LABEL_61;
        }
        v93 = 1;
        v12 = 2 * (v104 & 0x1400 | (2 * (v104 & 8 | 0x2004)));
      }
      else
      {
        v99 = Acl;
        v12 = v71 & 0x2000 | 0x8010;
        if ( (v71 & 0xA00) == 0xA00 )
        {
          v12 = v71 & 0x2000 | 0x8810;
        }
      }
      v72 = IdentifierAuthority;
    }
    else
    {
      v72 = IdentifierAuthority;
      v99 = IdentifierAuthority;
    }
    if ( (a2 & 0x20) != 0 )
    {
      v73 = *(unsigned __int16 *)(a3 + 2);
      if ( v70 )
      {
        InformationToken = RtlpComputeMergedAcl(
                             IdentifierAuthority,
                             (*((_WORD *)*v108 + 1) & 0x800 | (*((unsigned __int16 *)*v108 + 1) >> 1) & 0x18u) >> 1,
                             (unsigned __int8 *)v69,
                             (v73 & 0x800 | (v73 >> 1) & 0x18) >> 1,
                             (__int64)v107,
                             (__int64)v106,
                             (__int64)v110,
                             2,
                             &v101,
                             &v104);
        if ( InformationToken < 0 )
        {
          goto LABEL_61;
        }
        v94 = 1;
        v12 |= 2 * (v104 & 0x1400 | (2 * (v104 & 8 | 4)));
      }
      else
      {
        v101 = v69;
        v12 |= v73 & 0x2000 | 0x10;
        if ( (v73 & 0xA00) == 0xA00 )
        {
          v12 |= 0x800u;
        }
      }
      v72 = IdentifierAuthority;
    }
    else
    {
      v101 = v72;
    }
    if ( (a2 & 0x40) != 0 )
    {
      v74 = *(unsigned __int16 *)(a3 + 2);
      if ( v70 )
      {
        InformationToken = RtlpComputeMergedAcl(
                             IdentifierAuthority,
                             (*((_WORD *)*v108 + 1) & 0x800 | (*((unsigned __int16 *)*v108 + 1) >> 1) & 0x18u) >> 1,
                             (unsigned __int8 *)v69,
                             (v74 & 0x800 | (v74 >> 1) & 0x18) >> 1,
                             (__int64)v107,
                             (__int64)v106,
                             (__int64)v110,
                             2,
                             &v118,
                             &v104);
        if ( InformationToken < 0 )
        {
          goto LABEL_61;
        }
        v95 = 1;
        v12 |= 2 * (v104 & 0x1400 | (2 * (v104 & 8 | 4)));
      }
      else
      {
        v118 = v69;
        v12 |= v74 & 0x2000 | 0x10;
        if ( (v74 & 0xA00) == 0xA00 )
        {
          v12 |= 0x800u;
        }
      }
      v72 = IdentifierAuthority;
    }
    else
    {
      v118 = v72;
    }
    if ( (_DWORD)v112 )
    {
      v75 = *(unsigned __int16 *)(a3 + 2);
      if ( v70 )
      {
        InformationToken = RtlpComputeMergedAcl(
                             IdentifierAuthority,
                             (*((_WORD *)*v108 + 1) & 0x800 | (*((unsigned __int16 *)*v108 + 1) >> 1) & 0x18u) >> 1,
                             (unsigned __int8 *)v69,
                             (v75 & 0x800 | (v75 >> 1) & 0x18) >> 1,
                             (__int64)v107,
                             (__int64)v106,
                             (__int64)v110,
                             2,
                             &v119,
                             &v104);
        if ( InformationToken < 0 )
        {
          goto LABEL_61;
        }
        v96 = 1;
        v12 |= 2 * (v104 & 0x1400 | (2 * (v104 & 8 | 4)));
      }
      else
      {
        v119 = v69;
        v12 |= v75 & 0x2000 | 0x10;
        if ( (v75 & 0xA00) == 0xA00 )
        {
          v12 |= 0x800u;
        }
      }
      v72 = IdentifierAuthority;
    }
    else
    {
      v119 = v72;
    }
    if ( !DefaultTrustSubjectContext )
    {
      v120 = v72;
      goto LABEL_178;
    }
    v76 = *(unsigned __int16 *)(a3 + 2);
    if ( !v70 )
    {
      v120 = v69;
      v12 |= v76 & 0x2000 | 0x10;
      if ( (v76 & 0xA00) == 0xA00 )
      {
        v12 |= 0x800u;
      }
      goto LABEL_177;
    }
    InformationToken = RtlpComputeMergedAcl(
                         IdentifierAuthority,
                         (*((_WORD *)*v108 + 1) & 0x800 | (*((unsigned __int16 *)*v108 + 1) >> 1) & 0x18u) >> 1,
                         (unsigned __int8 *)v69,
                         (v76 & 0x800 | (v76 >> 1) & 0x18) >> 1,
                         (__int64)v107,
                         (__int64)v106,
                         (__int64)v110,
                         2,
                         &v120,
                         &v104);
    if ( InformationToken >= 0 )
    {
      v97 = 1;
      v12 |= 2 * (v104 & 0x1400 | (2 * (v104 & 8 | 4)));
LABEL_177:
      v72 = IdentifierAuthority;
LABEL_178:
      if ( Size[0] )
      {
        v77 = *(_WORD *)(a3 + 2);
        v12 |= v77 & 0x2000 | 0x10;
        if ( (v77 & 0xA00) == 0xA00 )
        {
          v12 |= 0x800u;
        }
      }
      else
      {
        v69 = v72;
      }
      v25 = v101;
      v79 = v69;
      v49 = v99;
      InformationToken = RtlpCombineAcls(
                           (ACL *)v99,
                           v79,
                           (unsigned __int8 *)v101,
                           (unsigned __int8 *)v118,
                           (unsigned __int8 *)v119,
                           (unsigned __int8 *)v120,
                           (ACL **)&v123,
                           0LL);
      if ( InformationToken < 0 )
      {
        goto LABEL_63;
      }
      Src = v123;
      if ( !v49 && v123 && !*((_WORD *)v123 + 2) )
      {
        RtlFreeHeap(ProcessHeap, 0, v123);
        Src = 0LL;
      }
      v98 = 1;
      goto LABEL_22;
    }
LABEL_61:
    v25 = v101;
LABEL_62:
    v49 = v99;
LABEL_63:
    if ( v49 && v93 )
    {
      RtlFreeHeap(ProcessHeap, 0, v49);
    }
    if ( v25 && v94 )
    {
      RtlFreeHeap(ProcessHeap, 0, v25);
    }
    if ( v118 && v95 )
    {
      RtlFreeHeap(ProcessHeap, 0, v118);
    }
    if ( v119 && v96 )
    {
      RtlFreeHeap(ProcessHeap, 0, v119);
    }
    if ( v120 && v97 )
    {
      RtlFreeHeap(ProcessHeap, 0, v120);
    }
    if ( Src && v98 )
    {
      RtlFreeHeap(ProcessHeap, 0, Src);
    }
    if ( !v87[0] )
    {
      return (unsigned int)InformationToken;
    }
    v78 = v121;
LABEL_185:
    RtlFreeHeap(ProcessHeap, 0, v78);
    return (unsigned int)InformationToken;
  }
  Index = 0;
  v60 = 0LL;
  while ( 1 )
  {
    v61 = (char *)RtlFindAceByType(v14, 0x11u, &Index);
    v62 = v61;
    if ( v61 )
    {
      v21 = (*((_DWORD *)v61 + 1) & 0xFFFFFFF8) == 0;
      v60 = v61 + 8;
      v90 = v61[1];
      if ( !v21 )
      {
        break;
      }
    }
    if ( v10 )
    {
      DefaultTrustSubjectContext = NtQueryInformationToken(v10, TokenStatistics, TokenInformation, 0x38u, &ReturnLength);
      InformationToken = DefaultTrustSubjectContext;
      if ( DefaultTrustSubjectContext < 0 )
      {
        return (unsigned int)InformationToken;
      }
      if ( v128 == 2 && v129 < 1 )
      {
        return (unsigned int)-1073741659;
      }
      v10 = (void *)v112;
      v63 = (void *)v112;
    }
    else
    {
      DefaultTrustSubjectContext = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, (PHANDLE)&Size[1]);
      InformationToken = DefaultTrustSubjectContext;
      if ( DefaultTrustSubjectContext < 0 )
      {
        return (unsigned int)InformationToken;
      }
      v63 = *(void **)&Size[1];
      v10 = (void *)v112;
    }
    if ( !RtlpValidLabelSubjectContext(v63, v60, v90, &DefaultTrustSubjectContext) )
    {
      NtClose(*(HANDLE *)&Size[1]);
      break;
    }
    NtClose(*(HANDLE *)&Size[1]);
    ++Index;
    if ( !v62 )
    {
      goto LABEL_141;
    }
    v14 = Acl;
  }
  return (unsigned int)-1073740730;
}
