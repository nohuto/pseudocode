/*
 * XREFs of AdtpBuildAccessReasonAuditString
 * Callers:
 *     AdtpPackageParameters
 * Callees:
 *     __security_check_cookie
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpBuildContextFromSecurityDescriptor
 *     AdtpBuildStagingReasonAuditStringInternal
 *     AdtpEtwBuildDashString
 *     AdtpIsSDValidSelfRelative
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset
 *     RtlLengthSecurityDescriptor
 */

__int64 __fastcall AdtpBuildAccessReasonAuditString(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        char a4,
        int a5,
        _QWORD *a6,
        __int64 a7,
        _DWORD *a8,
        char *a9)
{
  int v9; // r11d
  unsigned int v10; // esi
  char v11; // bl
  char v12; // r14
  __int64 v13; // r13
  char *v14; // rdi
  _DWORD *v15; // r12
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int IsSDValidSelfRelative; // eax
  __int64 v20; // r12
  int *v21; // rbx
  char v22; // r10
  unsigned int v23; // r14d
  int v24; // ecx
  unsigned __int8 v25; // dl
  unsigned int v26; // eax
  _DWORD *v27; // r8
  _WORD *v28; // rdi
  int v29; // eax
  int v30; // ecx
  unsigned int v31; // edx
  __int64 v32; // r9
  unsigned int v33; // r14d
  int *v34; // rdi
  int v35; // ebx
  _WORD *v36; // r12
  int v37; // eax
  unsigned int v38; // ebx
  __int64 v39; // rax
  _WORD *v40; // rdi
  char v41; // al
  _WORD *Pool2; // rax
  unsigned int v43; // r12d
  unsigned __int16 *v44; // r14
  const void *v45; // rdx
  PVOID *v46; // rbx
  __int64 v47; // rdi
  int v49; // [rsp+28h] [rbp-D8h]
  bool v51; // [rsp+61h] [rbp-9Fh] BYREF
  char v52; // [rsp+62h] [rbp-9Eh]
  _BYTE v53[9]; // [rsp+63h] [rbp-9Dh] BYREF
  unsigned int v54; // [rsp+6Ch] [rbp-94h]
  int v55[2]; // [rsp+70h] [rbp-90h]
  int v56[2]; // [rsp+78h] [rbp-88h]
  _DWORD *v57; // [rsp+80h] [rbp-80h]
  char *v58; // [rsp+88h] [rbp-78h]
  __int64 v59; // [rsp+90h] [rbp-70h]
  __int128 v60; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h]
  __int128 v62; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v63; // [rsp+C0h] [rbp-40h]
  __int64 v64; // [rsp+C8h] [rbp-38h]
  _DWORD *v65; // [rsp+D0h] [rbp-30h]
  char *v66; // [rsp+D8h] [rbp-28h]
  _OWORD v67[32]; // [rsp+E0h] [rbp-20h] BYREF

  v9 = 0;
  v64 = a7;
  v10 = 0;
  v65 = a8;
  v11 = 1;
  v12 = 0;
  v66 = a9;
  v13 = 0LL;
  v57 = a3;
  *(_QWORD *)v55 = a2;
  *(_QWORD *)v56 = a1;
  memset(v53, 0, sizeof(v53));
  v52 = 0;
  v51 = 0;
  v58 = 0LL;
  v60 = 0LL;
  P = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  if ( !*a3 )
  {
LABEL_2:
    if ( a6 )
    {
      AdtpEtwBuildDashString((__int64)a6);
    }
    goto LABEL_71;
  }
  v54 = 0;
  v59 = (__int64)(a3 + 1);
  v14 = (char *)(a3 + 36);
  v15 = a3 + 1;
  do
  {
    v16 = *v15 & 0xFF0000;
    if ( !v16 )
    {
      goto LABEL_21;
    }
    if ( v16 == 0x10000 || v16 == 0x20000 )
    {
LABEL_19:
      v11 = 0;
      IsSDValidSelfRelative = AdtpIsSDValidSelfRelative(v14, 0LL);
      v9 = 0;
      if ( IsSDValidSelfRelative < 0 )
      {
        goto LABEL_15;
      }
      v12 = 1;
      goto LABEL_21;
    }
    if ( v16 != 196608 && v16 != 0x40000 )
    {
      if ( v16 == 327680 )
      {
        goto LABEL_19;
      }
      if ( v16 != 393216 )
      {
        v11 = 0;
        goto LABEL_21;
      }
    }
    v11 = 0;
    v17 = AdtpIsSDValidSelfRelative(v14, &v51);
    v9 = 0;
    if ( v17 < 0 )
    {
      if ( v17 != -1073741736 )
      {
        goto LABEL_15;
      }
    }
    else if ( !v51 )
    {
      goto LABEL_15;
    }
    v58 = &v14[RtlLengthSecurityDescriptor(v14)];
    v18 = AdtpIsSDValidSelfRelative(v58, 0LL);
    v9 = 0;
    v10 = v18;
    if ( v18 < 0 )
    {
LABEL_15:
      v10 = -1073741811;
      goto LABEL_71;
    }
    v12 = 1;
    v52 = 1;
LABEL_21:
    ++v15;
    ++v54;
  }
  while ( v54 < 0x20 );
  if ( v11 == 1 )
  {
    goto LABEL_2;
  }
  memset(v67, 0, sizeof(v67));
  if ( v12 == 1 )
  {
    AdtpBuildContextFromSecurityDescriptor(v14, (__int64)&v60);
  }
  if ( v52 == 1 )
  {
    AdtpBuildContextFromSecurityDescriptor(v58, (__int64)&v62);
  }
  v20 = v59;
  v21 = (int *)AdtpStandardAccessTypes;
  v22 = a4;
  v9 = 0;
  v23 = 0;
  while ( 2 )
  {
    v24 = *v21;
    if ( v22 == 1 )
    {
      v25 = 0;
      v26 = *v21;
      while ( 1 )
      {
        v26 >>= 1;
        if ( !v26 )
        {
          break;
        }
        ++v25;
      }
      v27 = v57;
      if ( (int)v57[v25 + 1] < 0 )
      {
        v28 = &v67[(unsigned int)v13];
        v29 = AdtpBuildStagingReasonAuditStringInternal(
                *(const UNICODE_STRING **)v56,
                *(const UNICODE_STRING **)v55,
                (size_t)&v60,
                (size_t)&v62,
                v24,
                v49,
                v20,
                v28);
        goto LABEL_36;
      }
LABEL_38:
      v31 = *(_DWORD *)&v53[1];
    }
    else
    {
      v27 = v57;
      v30 = *v57 & v24;
      if ( !v30 )
      {
        goto LABEL_38;
      }
      v28 = &v67[(unsigned int)v13];
      LOBYTE(v49) = *((_BYTE *)v57 + 136);
      v29 = AdtpBuildAccessReasonAuditStringInternal(
              *(const UNICODE_STRING **)v56,
              *(const UNICODE_STRING **)v55,
              (size_t)&v60,
              (size_t)&v62,
              v30,
              v49,
              v20,
              (__int64)v28,
              0,
              0,
              0,
              v53);
LABEL_36:
      v9 = 0;
      v10 = v29;
      if ( v29 < 0 )
      {
        goto LABEL_66;
      }
      v27 = v57;
      v31 = (unsigned __int16)*v28 + *(_DWORD *)&v53[1];
      v22 = a4;
      v13 = (unsigned int)(v13 + 1);
      *(_DWORD *)&v53[5] = v13;
      *(_DWORD *)&v53[1] = v31;
    }
    ++v23;
    ++v21;
    if ( v23 < 7 )
    {
      continue;
    }
    break;
  }
  if ( *(_WORD *)v27 )
  {
    v32 = (__int64)(v27 + 1);
    v33 = 0;
    v34 = v27 + 1;
    v35 = 1;
    do
    {
      if ( v22 == 1 )
      {
        if ( *v34 < 0 )
        {
          v36 = &v67[(unsigned int)v13];
          v37 = AdtpBuildStagingReasonAuditStringInternal(
                  *(const UNICODE_STRING **)v56,
                  *(const UNICODE_STRING **)v55,
                  (size_t)&v60,
                  (size_t)&v62,
                  v35,
                  v49,
                  v32,
                  v36);
LABEL_47:
          v9 = 0;
          v10 = v37;
          if ( v37 < 0 )
          {
            goto LABEL_66;
          }
          v27 = v57;
          v31 = (unsigned __int16)*v36 + *(_DWORD *)&v53[1];
          v32 = v59;
          v13 = (unsigned int)(v13 + 1);
          v22 = a4;
          *(_DWORD *)&v53[5] = v13;
          *(_DWORD *)&v53[1] = v31;
        }
      }
      else if ( (*v27 & v35) != 0 )
      {
        v36 = &v67[(unsigned int)v13];
        LOBYTE(v49) = *((_BYTE *)v27 + 136);
        v37 = AdtpBuildAccessReasonAuditStringInternal(
                *(const UNICODE_STRING **)v56,
                *(const UNICODE_STRING **)v55,
                (size_t)&v60,
                (size_t)&v62,
                *v27 & (unsigned int)v35,
                v49,
                v32,
                (__int64)v36,
                0,
                0,
                0,
                v53);
        goto LABEL_47;
      }
      ++v33;
      ++v34;
      v35 *= 2;
    }
    while ( v33 < 0x10 );
  }
  *(_DWORD *)&v53[1] = v31 >> 1;
  v38 = (v31 >> 1) + 1;
  if ( v64 )
  {
    if ( v65 )
    {
      v39 = (unsigned int)*v65;
      if ( (unsigned int)v39 + v38 < 0x400 )
      {
        v40 = (_WORD *)(v64 + 2 * v39);
        *v65 = v39 + v38;
        v41 = 0;
        goto LABEL_57;
      }
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v38, 'kAeS');
  v9 = 0;
  v40 = Pool2;
  if ( Pool2 )
  {
    v41 = 1;
LABEL_57:
    v43 = 0;
    *v66 = v41;
    if ( (_DWORD)v13 )
    {
      v44 = (unsigned __int16 *)v67;
      do
      {
        v45 = (const void *)*((_QWORD *)v44 + 1);
        if ( v45 )
        {
          memmove((char *)v40 + v43, v45, *v44);
          v43 += *v44;
          v9 = 0;
        }
        v44 += 8;
        --v13;
      }
      while ( v13 );
      LODWORD(v13) = *(_DWORD *)&v53[5];
    }
    v40[*(unsigned int *)&v53[1]] = 0;
    if ( a6 )
    {
      *a6 = v40;
      a6[1] = 2 * v38;
    }
    else
    {
      MEMORY[8] = v40;
      MEMORY[2] = 2 * v38;
      MEMORY[0] = 2 * v38 - 2;
    }
  }
  else
  {
    v10 = -1073741801;
  }
LABEL_66:
  if ( (_DWORD)v13 )
  {
    v46 = (PVOID *)v67 + 1;
    v47 = (unsigned int)v13;
    do
    {
      if ( *v46 )
      {
        ExFreePoolWithTag(*v46, 0);
        v9 = 0;
      }
      v46 += 2;
      --v47;
    }
    while ( v47 );
  }
LABEL_71:
  if ( DWORD2(v60) != v9 && P )
  {
    ExFreePoolWithTag(P, 0);
    v9 = 0;
  }
  if ( DWORD2(v62) != v9 && v63 )
  {
    ExFreePoolWithTag(v63, 0);
  }
  return v10;
}
