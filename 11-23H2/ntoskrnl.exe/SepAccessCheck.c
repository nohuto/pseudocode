/*
 * XREFs of SepAccessCheck
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     __security_check_cookie
 *     memset
 *     SepAssemblePrivileges
 *     SepMaximumAccessCheck
 *     SepNormalAccessCheck
 *     SepPrivilegeCheck
 */

__int64 __fastcall SepAccessCheck(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int128 *a6,
        unsigned int a7,
        _DWORD *a8,
        unsigned int a9,
        char a10,
        unsigned int *a11,
        LUID **a12,
        int *a13,
        char a14,
        char a15,
        int *a16,
        void **a17,
        char *a18,
        char *a19)
{
  _DWORD *v20; // r9
  unsigned int v23; // r10d
  unsigned int v24; // esi
  __int16 v25; // r8
  __int16 v26; // ax
  __int64 v27; // rdx
  __int64 v28; // rdi
  unsigned int v29; // r8d
  int v30; // r11d
  char v31; // dl
  char v32; // r9
  int v33; // ebp
  int v34; // eax
  int v35; // edx
  int v36; // ecx
  unsigned int v37; // edi
  int v38; // ebx
  unsigned __int8 v39; // r13
  __int64 v41; // rax
  __int64 v42; // rax
  int v43; // eax
  int v44; // edi
  int *v45; // r9
  int v46; // edx
  int v47; // r8d
  int v48; // edi
  int v49; // ecx
  char v50; // al
  int v51; // eax
  int v52; // ecx
  int v53; // eax
  int v54; // r8d
  int v55; // ecx
  __int64 v56; // r8
  char v57; // r15
  char v58; // r12
  int v59; // r10d
  unsigned int v60; // edx
  int *v61; // rcx
  bool v62; // zf
  int v63; // eax
  unsigned int v64; // r8d
  unsigned int v65; // edx
  char *v66; // r10
  char *v67; // r9
  __int64 v68; // rax
  __int64 v69; // rax
  unsigned int v70; // esi
  int *v71; // rdi
  unsigned __int64 k; // rcx
  signed __int64 v73; // r9
  char *v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // rax
  unsigned int v78; // ecx
  unsigned int v79; // r8d
  int *v80; // rdi
  unsigned __int64 i; // rcx
  unsigned int *v82; // rdi
  unsigned __int64 j; // rcx
  unsigned int *v84; // rcx
  __int64 v85; // rax
  char v86; // [rsp+70h] [rbp-108h]
  char v87; // [rsp+71h] [rbp-107h]
  char v88; // [rsp+72h] [rbp-106h]
  int v89; // [rsp+74h] [rbp-104h]
  unsigned int v90; // [rsp+78h] [rbp-100h]
  unsigned int v91; // [rsp+7Ch] [rbp-FCh]
  unsigned int v94; // [rsp+B0h] [rbp-C8h]
  LUID v95; // [rsp+D0h] [rbp-A8h] BYREF
  int v96; // [rsp+D8h] [rbp-A0h]
  __int64 v97; // [rsp+E0h] [rbp-98h] BYREF
  int v98; // [rsp+E8h] [rbp-90h]
  __int128 v99; // [rsp+F0h] [rbp-88h] BYREF
  __int128 v100; // [rsp+100h] [rbp-78h]
  __int128 v101; // [rsp+110h] [rbp-68h]

  v20 = a8;
  v23 = a5;
  if ( !a4 )
  {
    a4 = a3;
  }
  v94 = 0;
  v89 = 0;
  v88 = 0;
  v86 = 0;
  v87 = 0;
  v90 = a5;
  v91 = 1;
  v99 = 0LL;
  v100 = 0LL;
  v101 = 0LL;
  if ( (a5 & 0x1000000) != 0 )
  {
    v95 = SeSecurityPrivilege;
    v96 = 0;
    if ( !SepPrivilegeCheck(a4, (__int64)&v95, 1u, 1, a10) )
    {
      v37 = 0;
      v38 = -1073741727;
      v24 = 0;
      v39 = v54;
LABEL_32:
      if ( a14 )
      {
        if ( a7 )
        {
          if ( a7 < 4 )
          {
            goto LABEL_172;
          }
          v76 = a7 - 1;
          v94 = 0;
          if ( a11 <= (unsigned int *)&a13[v76] && &a11[v76] >= (unsigned int *)a13 )
          {
            goto LABEL_172;
          }
          v77 = a7 & 0xFFFFFFFC;
          v78 = 0;
          do
          {
            v78 += 4;
            v79 = v78;
          }
          while ( v78 < (unsigned int)v77 );
          v80 = a13;
          for ( i = (unsigned __int64)(4 * v77) >> 2; i; --i )
          {
            *v80++ = v38;
          }
          v82 = a11;
          for ( j = (unsigned __int64)(4 * v77) >> 2; j; --j )
          {
            *v82++ = v24;
          }
          v37 = v79;
          v94 = v79;
          if ( v79 < a7 )
          {
LABEL_172:
            v84 = &a11[v37];
            v85 = a7 - v94;
            do
            {
              *(unsigned int *)((char *)v84 + (char *)a13 - (char *)a11) = v38;
              *v84++ = v24;
              --v85;
            }
            while ( v85 );
          }
        }
        goto LABEL_34;
      }
LABEL_33:
      *a13 = v38;
      *a11 = v24;
LABEL_34:
      if ( v38 < 0 )
      {
        if ( a18 )
        {
          *a18 = 0;
        }
        if ( a19 )
        {
          *a19 = 1;
        }
      }
      else
      {
        if ( a18 )
        {
          *a18 = 1;
        }
        if ( a19 )
        {
          *a19 = 0;
        }
      }
      return v39;
    }
    v23 = a5 & 0xFEFFFFFF;
    v89 = 1;
    v24 = a9 | 0x1000000;
    v90 = a5 & 0xFEFFFFFF;
    v88 = 1;
    if ( (a5 & 0xFEFFFFFF) == 0 )
    {
      v37 = 0;
      v30 = v54;
      v31 = 0;
      goto LABEL_72;
    }
    v20 = a8;
  }
  else
  {
    v24 = a9;
  }
  v25 = *(_WORD *)(a1 + 2);
  v26 = v25 & 0x8000;
  if ( (v25 & 4) != 0 )
  {
    if ( v26 )
    {
      v27 = *(unsigned int *)(a1 + 16);
      if ( (_DWORD)v27 )
      {
        v28 = v27 + a1;
      }
      else
      {
        v28 = 0LL;
      }
    }
    else
    {
      v28 = *(_QWORD *)(a1 + 32);
    }
  }
  else
  {
    v28 = 0LL;
  }
  if ( (v25 & 0x10) != 0 )
  {
    if ( v26 )
    {
      v41 = *(unsigned int *)(a1 + 12);
      if ( !(_DWORD)v41 )
      {
        v95 = 0LL;
        goto LABEL_11;
      }
      v42 = a1 + v41;
    }
    else
    {
      v42 = *(_QWORD *)(a1 + 24);
    }
    v95 = (LUID)v42;
    goto LABEL_11;
  }
  v95 = 0LL;
LABEL_11:
  if ( (v25 & 4) == 0 || !v28 )
  {
    v24 |= a5;
    if ( (a5 & 0x2000000) != 0 )
    {
      v24 = v20[3] | v24 & 0xFDFFFFFF;
    }
    v53 = *(_DWORD *)(a4 + 200);
    if ( (v53 & 0x4000) != 0 )
    {
      if ( (v53 & 0x3000000) != 0x3000000 )
      {
        v24 = 0;
        *((_BYTE *)a16 + 21) = 0;
        a16[1] = 0;
        v37 = 0;
        goto LABEL_96;
      }
      v37 = 0;
      *((_BYTE *)a16 + 21) = 1;
      *a16 = 0;
      a16[1] = v24;
      *((_BYTE *)a16 + 23) = 1;
    }
    else
    {
      v37 = 0;
    }
    v30 = v89;
    v31 = 0;
    goto LABEL_72;
  }
  v29 = 1;
  if ( (v23 & 0x80000) == 0 )
  {
    v30 = v89;
LABEL_15:
    v31 = 0;
LABEL_16:
    v32 = 0;
    goto LABEL_17;
  }
  v97 = SeTakeOwnershipPrivilege;
  v98 = 0;
  if ( SepPrivilegeCheck(a4, (__int64)&v97, 1u, 1, a10) )
  {
    v24 |= 0x80000u;
    v23 = v90 & 0xFFF7FFFF;
    v30 = v89 + 1;
    v90 = v23;
    ++v89;
    v31 = v29;
    v86 = v29;
    if ( v23 )
    {
      goto LABEL_16;
    }
    v37 = 0;
LABEL_72:
    v32 = 0;
    goto LABEL_28;
  }
  v97 = SeRelabelPrivilege;
  v98 = 0;
  v50 = SepPrivilegeCheck(a4, (__int64)&v97, v29, v29, a10);
  v23 = v90;
  v30 = v89;
  if ( !v50 )
  {
    goto LABEL_15;
  }
  v23 = v90 & 0xFFF7FFFF;
  v87 = v29;
  v30 = v89 + 1;
  v90 = v23;
  v24 |= 0x80000u;
  ++v89;
  v32 = v29;
  if ( !v23 )
  {
    v37 = 0;
    v31 = 0;
    goto LABEL_28;
  }
  v31 = 0;
LABEL_17:
  if ( !*(_WORD *)(v28 + 4) )
  {
    a16[3] = v23;
    v55 = *(_DWORD *)(a4 + 200);
    if ( (v55 & 0x4000) != 0 )
    {
      v24 &= ~*a16;
    }
    if ( v23 == 0x2000000 )
    {
      if ( v24 )
      {
LABEL_105:
        v38 = 0;
        v37 = 0;
        goto LABEL_29;
      }
    }
    else if ( !v23 && *a16 && v24 && (v55 & 0x6000) == 0 )
    {
      goto LABEL_105;
    }
    v37 = 0;
    v24 = 0;
    goto LABEL_96;
  }
  if ( a7 )
  {
    v29 = a7;
    v91 = a7;
  }
  else
  {
    v100 = 0LL;
    DWORD1(v100) = -1;
    a6 = &v99;
    v99 = 0LL;
    v101 = 0LL;
  }
  v33 = a5 & 0x2000000;
  if ( (a5 & 0x2000000) == 0 && !a14 )
  {
    SepNormalAccessCheck(v23, a4, a3, v28, *(_QWORD *)&v95, a17, a2, v29, (__int64)a6, a7, 0, a15, a16);
    a16[3] = *((_DWORD *)a6 + 6);
    if ( !*((_DWORD *)a6 + 6) )
    {
      v34 = *(_DWORD *)(a4 + 200);
      if ( (v34 & 0x10) != 0 )
      {
        v49 = (v34 & 8) != 0 ? a8[1] & ~(*a8 | a8[2]) | 0x10D0000 : a8[3] | 0x1FFFFF;
        if ( (v49 & a5) != 0 )
        {
          SepNormalAccessCheck(v90 & v49, a4, a3, v28, *(_QWORD *)&v95, a17, a2, v91, (__int64)a6, a7, 1, a15, a16);
        }
      }
      v35 = *((_DWORD *)a6 + 6);
      a16[3] = v35;
      if ( !*((_DWORD *)a6 + 6) )
      {
        v36 = *(_DWORD *)(a4 + 200);
        if ( (v36 & 0x2000) != 0 )
        {
          goto LABEL_26;
        }
        v47 = a5 | v90;
        if ( (v36 & 0x4000) != 0 )
        {
          v48 = (*a16 | v47) & ~(a16[1] | a16[2]);
          if ( v48 && !v35 && (v36 & 0x3000000) == 0x3000000 )
          {
            *((_BYTE *)a16 + 23) = 1;
            v48 = 0;
          }
        }
        else
        {
          if ( !*((_BYTE *)a16 + 20) )
          {
            v37 = 0;
            *((_DWORD *)a6 + 6) = 0;
            goto LABEL_27;
          }
          v48 = ~a16[1] & (*a16 | v47);
        }
        *((_DWORD *)a6 + 6) = v48;
        if ( !v48 )
        {
LABEL_26:
          v37 = 0;
LABEL_27:
          v30 = v89;
          v24 |= a5;
          v31 = v86;
          v32 = v87;
          goto LABEL_28;
        }
      }
    }
LABEL_54:
    v38 = -1073741790;
    v24 = 0;
    v39 = 1;
    goto LABEL_33;
  }
  SepMaximumAccessCheck(a4, a3, v28, *(_QWORD *)&v95, a17, a2, v29, (__int64)a6, a7, 0, 0, a15, (__int64)a16);
  v43 = *(_DWORD *)(a4 + 200);
  if ( (v43 & 0x10) != 0 )
  {
    if ( (v43 & 8) != 0 )
    {
      v52 = a8[1] & ~(*a8 | a8[2]) | 0x10D0000;
    }
    else
    {
      v52 = a8[3] | 0x1FFFFF;
    }
    SepMaximumAccessCheck(a4, a3, v28, *(_QWORD *)&v95, a17, a2, v91, (__int64)a6, a7, v52, 1, a15, (__int64)a16);
  }
  v44 = *(_DWORD *)(a4 + 200);
  v45 = (int *)a6 + 7;
  v46 = *((_DWORD *)a6 + 7);
  if ( (v44 & 0x2000) == 0 )
  {
    if ( (v44 & 0x4000) != 0 )
    {
      v46 &= a16[1] | a16[2];
      if ( v46 != *((_DWORD *)a6 + 7) && (v44 & 0x3000000) == 0x3000000 && (!v46 || !v33) )
      {
        *((_BYTE *)a16 + 23) = 1;
        v46 = *v45;
        goto LABEL_47;
      }
      v51 = *a16;
    }
    else
    {
      if ( !*((_BYTE *)a16 + 20) )
      {
        goto LABEL_47;
      }
      v46 &= a16[1];
      v51 = *a16;
    }
    v24 &= ~v51;
  }
LABEL_47:
  if ( !a14 )
  {
    if ( (~(v46 | 0x2000000) & v90) != 0 )
    {
      goto LABEL_54;
    }
    v30 = v89;
    v24 |= v46;
    v31 = v86;
    v37 = 0;
    v32 = v87;
LABEL_28:
    v38 = 0;
    if ( v24 )
    {
LABEL_29:
      if ( KeGetCurrentIrql() < 2u )
      {
        if ( v30 )
        {
          SepAssemblePrivileges(v30, v88, v31, v32, a12);
          if ( a12 )
          {
            if ( !*a12 )
            {
              v39 = 0;
              v38 = -1073741801;
              v24 = 0;
              goto LABEL_32;
            }
          }
        }
      }
LABEL_31:
      v39 = 1;
      goto LABEL_32;
    }
LABEL_96:
    v38 = -1073741790;
    goto LABEL_31;
  }
  v56 = v91;
  v57 = 0;
  v58 = 0;
  v59 = v24 | a5;
  if ( v33 )
  {
    v59 = -33554433;
  }
  v60 = (v24 | a5) & 0xFDFFFFFF;
  if ( !v33 )
  {
    v60 = v24 | a5;
  }
  v61 = a13;
  do
  {
    v62 = (v59 & (*v45 | v24)) == 0;
    v63 = v59 & (*v45 | v24);
    *(int *)((char *)v61 + (char *)a11 - (char *)a13) = v63;
    if ( v62 )
    {
      *v61 = -1073741790;
      v58 = 1;
    }
    else if ( (~v63 & v60) != 0 )
    {
      *v61 = -1073741790;
      v58 = 1;
    }
    else
    {
      *v61 = 0;
      v57 = 1;
    }
    v45 += 12;
    ++v61;
    --v56;
  }
  while ( v56 );
  if ( KeGetCurrentIrql() < 2u && v57 && v89 && (SepAssemblePrivileges(v89, v88, v86, v87, a12), a12) && !*a12 )
  {
    v64 = v91;
    v39 = 0;
    v57 = 0;
    v58 = 1;
    v65 = 0;
    v66 = (char *)a11;
    v67 = (char *)a13;
    if ( v91 >= 4 )
    {
      v68 = v91 - 1;
      if ( a11 > (unsigned int *)&a13[v68] || &a11[v68] < (unsigned int *)a13 )
      {
        v69 = v91 & 0xFFFFFFFC;
        do
        {
          v65 += 4;
          v70 = v65;
        }
        while ( v65 < (unsigned int)v69 );
        v71 = a13;
        for ( k = (unsigned __int64)(4 * v69) >> 2; k; --k )
        {
          *v71++ = -1073741801;
        }
        memset(a11, 0, 4 * v69);
        v64 = v91;
        v65 = v70;
        if ( v70 >= v91 )
        {
          goto LABEL_152;
        }
        v67 = (char *)a13;
        v66 = (char *)a11;
      }
    }
    v73 = v67 - v66;
    v74 = &v66[4 * v65];
    v75 = v64 - v65;
    do
    {
      *(_DWORD *)&v74[v73] = -1073741801;
      *(_DWORD *)v74 = 0;
      v74 += 4;
      --v75;
    }
    while ( v75 );
  }
  else
  {
    v39 = 1;
  }
LABEL_152:
  if ( a18 )
  {
    *a18 = v57;
  }
  if ( a19 )
  {
    *a19 = v58;
  }
  return v39;
}
