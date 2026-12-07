/*
 * XREFs of SeSecurityDescriptorChangedAuditAlarm
 * Callers:
 *     NtSetSecurityObject
 * Callees:
 *     ExFreePoolWithTag
 *     RtlCompareMemory
 *     SeCaptureSubjectContext
 *     SeMaximumAuditMask
 *     SeMaximumAuditMaskFromGlobalSacl
 *     SepAdtAuditThisEventWithContext
 *     SepAdtSecurityDescriptorChangedAuditAlarm
 *     SepAuditFailed
 *     SepIsAclEqual
 *     SepIsSidEqual
 *     SepQueryNameString
 *     SepQueryTypeString
 *     SeReleaseSubjectContext
 */

void __fastcall SeSecurityDescriptorChangedAuditAlarm(
        __int64 a1,
        char *a2,
        unsigned __int16 *a3,
        __int64 a4,
        unsigned __int64 a5,
        __int16 a6,
        int a7,
        char a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  int v13; // ebx
  int v14; // edi
  __int64 v15; // r12
  __int64 v16; // r13
  PACCESS_TOKEN PrimaryToken; // rcx
  char v19; // r15
  unsigned int v20; // r14d
  __int64 v21; // r15
  __int16 v22; // ax
  __int64 v23; // r8
  __int16 v24; // ax
  __int64 v25; // rax
  __int64 v26; // r14
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  __int16 v30; // ax
  __int64 v31; // rax
  unsigned __int16 *v32; // rax
  __int16 v33; // ax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int16 v36; // ax
  __int64 v37; // rax
  __int16 v38; // ax
  __int64 v39; // rax
  _WORD *v40; // rsi
  __int16 v41; // ax
  unsigned __int16 *v42; // r13
  __int16 v43; // r9
  int v44; // eax
  _WORD *v45; // r12
  __int16 v46; // ax
  __int16 v47; // r10
  __int16 v48; // ax
  __int16 v49; // r11
  _WORD *v50; // r15
  unsigned __int16 *v51; // r14
  unsigned int v52; // edx
  SIZE_T v53; // rax
  __int64 v54; // rcx
  int v55; // edx
  unsigned int v56; // eax
  int v57; // edi
  SIZE_T v58; // rax
  __int64 v59; // rcx
  SIZE_T v60; // rax
  __int64 v61; // rcx
  SIZE_T v62; // rax
  __int64 v63; // rcx
  bool v64; // cf
  ACCESS_MASK v65; // edi
  __int64 v66; // rax
  void *v67; // rdx
  __int64 v68; // rax
  void *v69; // rcx
  __int64 v70; // rax
  void *v71; // rdx
  __int64 v72; // rax
  void *v73; // rcx
  __int16 v74; // ax
  __int64 v75; // rax
  _WORD *v76; // rdx
  __int16 v77; // ax
  __int64 v78; // rax
  _WORD *v79; // rcx
  unsigned __int16 *v80; // r12
  unsigned __int16 *p_Length; // r13
  __int64 v82; // rdi
  unsigned int v83; // ebx
  int v84; // [rsp+58h] [rbp-99h]
  __int64 v85; // [rsp+60h] [rbp-91h]
  ACCESS_MASK AuditMask[2]; // [rsp+68h] [rbp-89h] BYREF
  UNICODE_STRING *v87; // [rsp+70h] [rbp-81h]
  int v88; // [rsp+78h] [rbp-79h]
  PACCESS_TOKEN Token; // [rsp+80h] [rbp-71h]
  PVOID P; // [rsp+88h] [rbp-69h] BYREF
  PVOID v91; // [rsp+90h] [rbp-61h] BYREF
  void *Source2; // [rsp+A8h] [rbp-49h]
  void *v93; // [rsp+B0h] [rbp-41h]
  unsigned __int16 *v94; // [rsp+B8h] [rbp-39h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C0h] [rbp-31h] BYREF
  __int16 v96; // [rsp+138h] [rbp+47h]
  __int16 v98; // [rsp+150h] [rbp+5Fh]
  __int16 v99; // [rsp+160h] [rbp+6Fh]

  AuditMask[0] = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v13 = 0;
  P = 0LL;
  v91 = 0LL;
  v14 = 0;
  v94 = 0LL;
  v15 = 0LL;
  v87 = 0LL;
  v16 = 0LL;
  AuditMask[1] = 0;
  v88 = 0;
  v84 = 0;
  v98 = 0;
  v93 = 0LL;
  v96 = 0;
  Source2 = 0LL;
  v99 = 0;
  SeCaptureSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
  {
    PrimaryToken = SubjectContext.ClientToken;
  }
  Token = PrimaryToken;
  if ( !PrimaryToken )
  {
    SepAuditFailed(-1073741700);
    return;
  }
  v19 = SepAdtAuditThisEventWithContext(0x8Eu, 1, 0, &SubjectContext);
  if ( v19 && a11 )
  {
    v14 = a8 & 0x20;
  }
  if ( (a7 & 0x1000000) != 0 )
  {
    if ( SepAdtAuditThisEventWithContext(0x8Cu, 1, 0, &SubjectContext) )
    {
      v14 |= a8 & 8;
    }
    if ( v19 && a12 )
    {
      v14 |= a8 & 0x40;
    }
  }
  if ( a3 && *a3 )
  {
    v87 = (UNICODE_STRING *)a3;
  }
  else if ( a2 )
  {
    AuditMask[1] = SepQueryTypeString((__int64)a2, &v91);
    if ( (AuditMask[1] & 0x80000000) != 0 )
    {
      goto LABEL_207;
    }
    v32 = 0LL;
    if ( v91 )
    {
      v32 = (unsigned __int16 *)v91;
    }
    v87 = (UNICODE_STRING *)v32;
  }
  v20 = a7 & 0xFEFFFFFF;
  if ( (a7 & 0xFEFFFFFF) != 0 )
  {
    v33 = *(_WORD *)(a10 + 2);
    if ( (v33 & 0x10) == 0 )
    {
      goto LABEL_65;
    }
    if ( v33 >= 0 )
    {
      v35 = *(_QWORD *)(a10 + 24);
      goto LABEL_67;
    }
    v34 = *(unsigned int *)(a10 + 12);
    if ( (_DWORD)v34 )
    {
      v35 = a10 + v34;
    }
    else
    {
LABEL_65:
      v35 = 0LL;
    }
LABEL_67:
    SeMaximumAuditMask(v35, v20, (__int64)Token, AuditMask);
    SeMaximumAuditMaskFromGlobalSacl(v87, v20, Token, AuditMask);
    if ( (AuditMask[0] & 0x80000) != 0 && v19 )
    {
      v14 |= a8 & 0x10;
    }
  }
  v21 = a13;
  v22 = *(_WORD *)(a13 + 2);
  if ( (v22 & 0x10) == 0 )
  {
LABEL_14:
    v23 = 0LL;
    goto LABEL_15;
  }
  if ( v22 >= 0 )
  {
    v23 = *(_QWORD *)(a13 + 24);
  }
  else
  {
    v29 = *(unsigned int *)(a13 + 12);
    if ( !(_DWORD)v29 )
    {
      goto LABEL_14;
    }
    v23 = a13 + v29;
  }
LABEL_15:
  v85 = v23;
  if ( !a10 )
  {
    goto LABEL_20;
  }
  v24 = *(_WORD *)(a10 + 2);
  if ( (v24 & 0x10) == 0 )
  {
    goto LABEL_19;
  }
  if ( v24 >= 0 )
  {
    v16 = *(_QWORD *)(a10 + 24);
  }
  else
  {
    v25 = *(unsigned int *)(a10 + 12);
    if ( !(_DWORD)v25 )
    {
LABEL_19:
      v16 = 0LL;
      goto LABEL_20;
    }
    v16 = a10 + v25;
  }
LABEL_20:
  v26 = a9;
  if ( !a9 )
  {
    goto LABEL_21;
  }
  v36 = *(_WORD *)(a9 + 2);
  if ( (v36 & 0x10) == 0 )
  {
LABEL_75:
    v15 = 0LL;
    goto LABEL_21;
  }
  if ( v36 < 0 )
  {
    v37 = *(unsigned int *)(a9 + 12);
    if ( (_DWORD)v37 )
    {
      v15 = a9 + v37;
      goto LABEL_21;
    }
    goto LABEL_75;
  }
  v15 = *(_QWORD *)(a9 + 24);
LABEL_21:
  if ( !a11 )
  {
    v27 = 0LL;
    goto LABEL_23;
  }
  v30 = *(_WORD *)(a11 + 2);
  if ( (v30 & 0x10) == 0 )
  {
    goto LABEL_44;
  }
  if ( v30 >= 0 )
  {
    v27 = *(_QWORD *)(a11 + 24);
  }
  else
  {
    v31 = *(unsigned int *)(a11 + 12);
    if ( !(_DWORD)v31 )
    {
LABEL_44:
      v27 = 0LL;
      goto LABEL_23;
    }
    v27 = a11 + v31;
  }
LABEL_23:
  if ( a12 )
  {
    v38 = *(_WORD *)(a12 + 2);
    if ( (v38 & 0x10) == 0 )
    {
      goto LABEL_81;
    }
    if ( v38 >= 0 )
    {
      v28 = *(_QWORD *)(a12 + 24);
      goto LABEL_25;
    }
    v39 = *(unsigned int *)(a12 + 12);
    if ( (_DWORD)v39 )
    {
      v28 = a12 + v39;
    }
    else
    {
LABEL_81:
      v28 = 0LL;
    }
  }
  else
  {
    v28 = 0LL;
  }
LABEL_25:
  if ( v23 && *(_WORD *)(v23 + 4) )
  {
    if ( !v14 )
    {
      goto LABEL_30;
    }
    v40 = (_WORD *)(v23 + 8);
    if ( v16 && (v41 = *(_WORD *)(v16 + 4)) != 0 )
    {
      v42 = (unsigned __int16 *)(v16 + 8);
      v98 = v41;
      v43 = v41;
    }
    else
    {
      v43 = 0;
      v42 = 0LL;
    }
    if ( v15 && (v44 = *(unsigned __int16 *)(v15 + 4), (_WORD)v44) )
    {
      v45 = (_WORD *)(v15 + 8);
      v84 = v44;
    }
    else
    {
      v45 = 0LL;
    }
    if ( v27 && (v46 = *(_WORD *)(v27 + 4)) != 0 )
    {
      v96 = *(_WORD *)(v27 + 4);
      v93 = (void *)(v27 + 8);
      v47 = v46;
    }
    else
    {
      v47 = 0;
    }
    if ( v28 && (v48 = *(_WORD *)(v28 + 4)) != 0 )
    {
      v99 = *(_WORD *)(v28 + 4);
      Source2 = (void *)(v28 + 8);
      v49 = v48;
    }
    else
    {
      v49 = 0;
    }
    v50 = Source2;
    v51 = (unsigned __int16 *)v93;
    while ( 1 )
    {
      v52 = *(unsigned __int8 *)v40;
      if ( v52 <= 0x10 )
      {
        goto LABEL_101;
      }
      if ( v52 != 17 )
      {
        break;
      }
      if ( (v14 & 0x10) == 0 )
      {
        goto LABEL_108;
      }
      if ( !v45
        || v40[1] != v45[1]
        || (v62 = RtlCompareMemory(v40, v45, (unsigned __int16)v45[1]),
            v63 = (unsigned __int16)v45[1],
            v23 = v85,
            v62 != v63) )
      {
        v13 |= 0x10u;
        v14 &= ~0x10u;
        goto LABEL_129;
      }
      v43 = v98;
      v55 = v84 - 1;
      v47 = v96;
      v49 = v99;
      v64 = v84-- != 1;
      v45 = (_WORD *)(((unsigned __int64)v45 + v63) & -(__int64)v64);
LABEL_109:
      v40 = (_WORD *)((char *)v40 + (unsigned __int16)v40[1]);
      v56 = *(unsigned __int16 *)(v23 + 4);
      if ( ++v88 >= v56 || !v14 )
      {
        v26 = a9;
        v21 = a13;
        if ( v43 )
        {
          v13 |= v14 & 8;
        }
        if ( v47 )
        {
          v13 |= v14 & 0x20;
        }
        if ( v49 )
        {
          v13 |= v14 & 0x40;
        }
        if ( v55 )
        {
          v57 = v14 & 0x10;
          goto LABEL_150;
        }
        goto LABEL_30;
      }
    }
    if ( v52 == 18 )
    {
      if ( (v14 & 0x20) == 0 )
      {
        goto LABEL_108;
      }
      if ( v51 )
      {
        if ( v40[1] == v51[1] )
        {
          v60 = RtlCompareMemory(v40, v51, v51[1]);
          v61 = v51[1];
          v23 = v85;
          if ( v60 == v61 )
          {
            v43 = v98;
            v47 = --v96;
            v51 = (unsigned __int16 *)(((unsigned __int64)v51 + v61) & -(__int64)(v96 != 0));
            goto LABEL_133;
          }
        }
      }
      v13 |= 0x20u;
      v14 &= ~0x20u;
LABEL_129:
      v43 = v98;
    }
    else
    {
      if ( v52 == 19 )
      {
        if ( (v14 & 0x40) == 0 )
        {
          goto LABEL_108;
        }
        if ( !v50
          || v40[1] != v50[1]
          || (v58 = RtlCompareMemory(v40, v50, (unsigned __int16)v50[1]),
              v59 = (unsigned __int16)v50[1],
              v23 = v85,
              v58 != v59) )
        {
          v13 |= 0x40u;
          v14 &= ~0x40u;
          goto LABEL_129;
        }
        v49 = --v99;
        v50 = (_WORD *)(((unsigned __int64)v50 + v59) & -(__int64)(v99 != 0));
        goto LABEL_107;
      }
LABEL_101:
      if ( (v14 & 8) == 0 )
      {
LABEL_108:
        v55 = v84;
        goto LABEL_109;
      }
      if ( !v42
        || *(_BYTE *)v42 != (_BYTE)v52
        || v40[1] != v42[1]
        || (v53 = RtlCompareMemory(v40, v42, v42[1]), v54 = v42[1], v23 = v85, v53 != v54) )
      {
        v49 = v99;
        v13 |= 8u;
        v14 &= ~8u;
LABEL_107:
        v47 = v96;
        v43 = v98;
        goto LABEL_108;
      }
      v43 = --v98;
      v42 = (unsigned __int16 *)(((unsigned __int64)v42 + v54) & -(__int64)(v98 != 0));
    }
    v47 = v96;
LABEL_133:
    v49 = v99;
    goto LABEL_108;
  }
  if ( v16 && *(_WORD *)(v16 + 4) )
  {
    v13 = v14 & 8;
  }
  if ( v15 && *(_WORD *)(v15 + 4) )
  {
    v13 |= v14 & 0x10;
  }
  if ( v27 && *(_WORD *)(v27 + 4) )
  {
    v13 |= v14 & 0x20;
  }
  if ( v28 && *(_WORD *)(v28 + 4) )
  {
    v57 = v14 & 0x40;
LABEL_150:
    v13 |= v57;
  }
LABEL_30:
  if ( v26 )
  {
    v65 = AuditMask[0];
    if ( (AuditMask[0] & 0x80000) != 0 )
    {
      if ( (a8 & 1) != 0 )
      {
        if ( *(__int16 *)(v21 + 2) >= 0 )
        {
          v67 = *(void **)(v21 + 8);
        }
        else
        {
          v66 = *(unsigned int *)(v21 + 4);
          v67 = (_DWORD)v66 ? (void *)(v21 + v66) : 0LL;
        }
        if ( *(__int16 *)(v26 + 2) >= 0 )
        {
          v69 = *(void **)(v26 + 8);
        }
        else
        {
          v68 = *(unsigned int *)(v26 + 4);
          v69 = (_DWORD)v68 ? (void *)(v26 + v68) : 0LL;
        }
        if ( !SepIsSidEqual(v69, v67) )
        {
          v13 |= 1u;
        }
      }
      if ( (a8 & 2) != 0 )
      {
        if ( *(__int16 *)(v21 + 2) >= 0 )
        {
          v71 = *(void **)(v21 + 16);
        }
        else
        {
          v70 = *(unsigned int *)(v21 + 8);
          v71 = (_DWORD)v70 ? (void *)(v21 + v70) : 0LL;
        }
        if ( *(__int16 *)(v26 + 2) >= 0 )
        {
          v73 = *(void **)(v26 + 16);
        }
        else
        {
          v72 = *(unsigned int *)(v26 + 8);
          v73 = (_DWORD)v72 ? (void *)(v26 + v72) : 0LL;
        }
        if ( !SepIsSidEqual(v73, v71) )
        {
          v13 |= 2u;
        }
      }
    }
    if ( (v65 & 0x40000) != 0 )
    {
      v74 = *(_WORD *)(v21 + 2);
      if ( (v74 & 4) != 0 )
      {
        if ( v74 >= 0 )
        {
          v76 = *(_WORD **)(v21 + 32);
LABEL_185:
          v77 = *(_WORD *)(v26 + 2);
          if ( (v77 & 4) != 0 )
          {
            if ( v77 >= 0 )
            {
              v79 = *(_WORD **)(v26 + 32);
LABEL_191:
              if ( !SepIsAclEqual(v79, v76) )
              {
                v13 |= 4u;
              }
              goto LABEL_31;
            }
            v78 = *(unsigned int *)(v26 + 16);
            if ( (_DWORD)v78 )
            {
              v79 = (_WORD *)(v26 + v78);
              goto LABEL_191;
            }
          }
          v79 = 0LL;
          goto LABEL_191;
        }
        v75 = *(unsigned int *)(v21 + 16);
        if ( (_DWORD)v75 )
        {
          v76 = (_WORD *)(v21 + v75);
          goto LABEL_185;
        }
      }
      v76 = 0LL;
      goto LABEL_185;
    }
  }
LABEL_31:
  if ( v13 )
  {
    if ( !a2 )
    {
      v80 = v94;
LABEL_199:
      p_Length = &v87->Length;
      v82 = **((_QWORD **)Token + 19);
      if ( (v13 & 8) != 0 )
      {
        SepAdtSecurityDescriptorChangedAuditAlarm(
          (__int64 *)&SubjectContext,
          (unsigned __int16 *)&SeSubsystemName,
          &v87->Length,
          v80,
          a5,
          v82,
          a10,
          8u,
          v21);
      }
      if ( (v13 & 0x20) != 0 )
      {
        SepAdtSecurityDescriptorChangedAuditAlarm(
          (__int64 *)&SubjectContext,
          (unsigned __int16 *)&SeSubsystemName,
          p_Length,
          v80,
          a5,
          v82,
          a11,
          0x20u,
          v21);
      }
      if ( (v13 & 0x40) != 0 )
      {
        SepAdtSecurityDescriptorChangedAuditAlarm(
          (__int64 *)&SubjectContext,
          (unsigned __int16 *)&SeSubsystemName,
          p_Length,
          v80,
          a5,
          v82,
          a12,
          0x40u,
          v21);
      }
      v83 = v13 & 0xFFFFFF97;
      if ( v83 )
      {
        SepAdtSecurityDescriptorChangedAuditAlarm(
          (__int64 *)&SubjectContext,
          (unsigned __int16 *)&SeSubsystemName,
          p_Length,
          v80,
          a5,
          v82,
          v26,
          v83,
          v21);
      }
      goto LABEL_207;
    }
    AuditMask[1] = SepQueryNameString(a2, &P);
    if ( (AuditMask[1] & 0x80000000) == 0 )
    {
      v80 = 0LL;
      if ( P )
      {
        v80 = (unsigned __int16 *)P;
      }
      goto LABEL_199;
    }
LABEL_207:
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v91 )
    {
      ExFreePoolWithTag(v91, 0);
    }
  }
  if ( (AuditMask[1] & 0x80000000) != 0 )
  {
    SepAuditFailed(AuditMask[1]);
  }
  SeReleaseSubjectContext(&SubjectContext);
}
