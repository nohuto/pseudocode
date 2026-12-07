/*
 * XREFs of SepAccessCheckEx
 * Callers:
 *     SepCommonAccessCheckEx
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepSetTypeListAccessReasons
 *     SepAssemblePrivileges
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheckEx
 *     SepPrivilegeCheck
 */

char __fastcall SepAccessCheckEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int128 *a6,
        int a7,
        _DWORD *a8,
        int a9,
        char a10,
        int *a11,
        LUID **a12,
        int *a13,
        __int64 a14,
        int a15,
        char a16,
        char a17,
        __int64 a18,
        void **a19,
        bool *a20)
{
  _DWORD *v20; // r11
  int v21; // edi
  int v22; // r10d
  __int64 v25; // r8
  __int64 v27; // r13
  char v28; // r12
  unsigned int v29; // r14d
  unsigned int v30; // r15d
  _QWORD *v31; // rax
  __int64 v32; // rcx
  __int16 v33; // dx
  __int16 v34; // ax
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // r10d
  char v38; // dl
  char v39; // r8
  __int64 v40; // r10
  int v41; // eax
  int v42; // r8d
  int v43; // edx
  int v44; // ebx
  int v46; // eax
  unsigned int v47; // eax
  int v48; // r8d
  int v49; // edx
  int v50; // r14d
  __int64 v51; // rax
  __int64 v52; // rax
  unsigned int v53; // r8d
  int v54; // ecx
  int v55; // ecx
  int v56; // ecx
  int v57; // ecx
  int v58; // edx
  int v59; // r8d
  int v60; // r8d
  char v61; // [rsp+28h] [rbp-D8h]
  __int64 v62; // [rsp+30h] [rbp-D0h]
  __int64 v63; // [rsp+40h] [rbp-C0h]
  __int64 v64; // [rsp+48h] [rbp-B8h]
  __int64 v65; // [rsp+50h] [rbp-B0h]
  __int64 v66; // [rsp+58h] [rbp-A8h]
  __int64 v67; // [rsp+60h] [rbp-A0h]
  char v68; // [rsp+70h] [rbp-90h]
  char v69; // [rsp+71h] [rbp-8Fh]
  char v70; // [rsp+72h] [rbp-8Eh]
  int v71; // [rsp+74h] [rbp-8Ch]
  __int64 v73; // [rsp+78h] [rbp-88h]
  __int64 v74; // [rsp+98h] [rbp-68h]
  LUID v75; // [rsp+C0h] [rbp-40h] BYREF
  int v76; // [rsp+C8h] [rbp-38h]
  __int64 v77; // [rsp+D0h] [rbp-30h] BYREF
  int v78; // [rsp+D8h] [rbp-28h]
  __int128 v79; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v80; // [rsp+F0h] [rbp-10h]
  __int128 v81; // [rsp+100h] [rbp+0h]

  v20 = a8;
  v21 = 0;
  v22 = a5;
  v25 = a1;
  v27 = a4;
  v28 = 1;
  v29 = a5;
  if ( !a4 )
  {
    v27 = a3;
  }
  v74 = a3;
  v71 = 0;
  v70 = 0;
  v68 = 0;
  v69 = 0;
  v79 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  if ( a7 )
  {
    v30 = a7;
  }
  else
  {
    DWORD1(v80) = -1;
    a6 = &v79;
    v30 = 1;
  }
  v31 = (_QWORD *)a6 + 5;
  v32 = v30;
  do
  {
    *v31 = a14;
    a14 += 128LL;
    v31 += 6;
    --v32;
  }
  while ( v32 );
  if ( (a5 & 0x1000000) != 0 )
  {
    v75 = SeSecurityPrivilege;
    v76 = 0;
    if ( !SepPrivilegeCheck(v27, (__int64)&v75, 1u, 1, a10) )
    {
      v44 = -1073741727;
      AuthzBasepSetTypeListAccessReasons(0x1000000, 0x100000, 8, (__int64)a6, v30, 0);
      goto LABEL_29;
    }
    v21 = a9 | 0x1000000;
    AuthzBasepSetTypeListAccessReasons(0x1000000, 0x200000, 8, (__int64)a6, v30, 0);
    v71 = 1;
    v70 = 1;
    v37 = 1;
    v29 = a5 & 0xFEFFFFFF;
    if ( (a5 & 0xFEFFFFFF) == 0 )
    {
      v44 = 0;
      v38 = 0;
LABEL_111:
      v39 = 0;
      goto LABEL_26;
    }
    v25 = a1;
    v22 = a5;
    v20 = a8;
  }
  else
  {
    v21 = a9;
  }
  v33 = *(_WORD *)(v25 + 2);
  v34 = v33 & 0x8000;
  v35 = 0LL;
  if ( (v33 & 4) != 0 )
  {
    if ( v34 )
    {
      v36 = *(unsigned int *)(v25 + 16);
      if ( (_DWORD)v36 )
      {
        v35 = v25 + v36;
      }
      else
      {
        v35 = 0LL;
      }
    }
    else
    {
      v35 = *(_QWORD *)(v25 + 32);
    }
  }
  v75 = (LUID)v35;
  if ( (v33 & 0x10) == 0 )
  {
    goto LABEL_14;
  }
  if ( !v34 )
  {
    v52 = *(_QWORD *)(v25 + 24);
    goto LABEL_57;
  }
  v51 = *(unsigned int *)(v25 + 12);
  if ( (_DWORD)v51 )
  {
    v52 = v25 + v51;
LABEL_57:
    v73 = v52;
    goto LABEL_15;
  }
LABEL_14:
  v73 = 0LL;
LABEL_15:
  if ( (v33 & 4) == 0 || !v35 )
  {
    v21 |= v22;
    if ( (v22 & 0x2000000) != 0 )
    {
      v21 = v20[3] | v21 & 0xFDFFFFFF;
      AuthzBasepSetTypeListAccessReasons(v21, 5242880, 0, (__int64)a6, v30, 0);
      v59 = *(_DWORD *)(v27 + 200);
      if ( (v59 & 0x4000) == 0 )
      {
LABEL_110:
        v37 = v71;
        v44 = 0;
        v38 = 0;
        goto LABEL_111;
      }
      if ( (v59 & 0x3000000) != 0x3000000 )
      {
        v61 = 1;
LABEL_104:
        v21 = 0;
        AuthzBasepSetTypeListAccessReasons(0, v58, 0, (__int64)a6, v30, v61);
        *(_BYTE *)(a18 + 21) = 0;
        *(_DWORD *)(a18 + 4) = 0;
        goto LABEL_105;
      }
    }
    else
    {
      AuthzBasepSetTypeListAccessReasons(v22, 5242880, 0, (__int64)a6, v30, 0);
      v60 = *(_DWORD *)(v27 + 200);
      if ( (v60 & 0x4000) == 0 )
      {
        goto LABEL_110;
      }
      if ( (v60 & 0x3000000) != 0x3000000 )
      {
        v61 = 0;
        goto LABEL_104;
      }
    }
    *(_BYTE *)(a18 + 21) = 1;
    *(_DWORD *)a18 = 0;
    *(_DWORD *)(a18 + 4) = v21;
    *(_BYTE *)(a18 + 23) = 1;
    goto LABEL_110;
  }
  if ( (v29 & 0x80000) == 0 )
  {
LABEL_18:
    v37 = v71;
    v38 = 0;
    v39 = 0;
    goto LABEL_19;
  }
  v77 = SeTakeOwnershipPrivilege;
  v78 = 0;
  if ( SepPrivilegeCheck(v27, (__int64)&v77, 1u, 1, a10) )
  {
    v21 |= 0x80000u;
    AuthzBasepSetTypeListAccessReasons(0x80000, 0x200000, 9, (__int64)a6, v30, 0);
    v37 = v71 + 1;
    v38 = 1;
    ++v71;
    v68 = 1;
    v29 &= ~0x80000u;
    if ( !v29 )
    {
      v44 = 0;
      v39 = 0;
      goto LABEL_26;
    }
    v35 = (__int64)v75;
    v39 = 0;
LABEL_19:
    if ( *(_WORD *)(v35 + 4) )
    {
      if ( (a5 & 0x2000000) != 0 )
      {
        SepMaximumAccessCheckEx(v27, v74, v35, v73, a19, 0LL, v30, a6, a7, 0, 0, a16, a17, a18);
        AuthzBasepSetTypeListAccessReasons(-1, 0x800000, 0, (__int64)a6, v30, 0);
        v40 = v27;
        v41 = *(_DWORD *)(v27 + 200);
        if ( (v41 & 0x10) != 0 )
        {
          if ( (v41 & 8) != 0 )
          {
            v57 = a8[1] & ~(*a8 | a8[2]) | 0x10D0000;
          }
          else
          {
            v57 = a8[3] | 0x1FFFFF;
          }
          LOBYTE(v67) = a17;
          LOBYTE(v66) = a16;
          LOBYTE(v65) = 1;
          LODWORD(v64) = v57;
          LODWORD(v63) = a7;
          LODWORD(v62) = v30;
          SepMaximumAccessCheckEx(v27, v74, *(_QWORD *)&v75, v73, a19, 0LL, v62, a6, v63, v64, v65, v66, v67, a18);
          v40 = v27;
        }
        v42 = *(_DWORD *)(v40 + 200);
        v43 = *((_DWORD *)a6 + 7);
        if ( (v42 & 0x2000) == 0 )
        {
          if ( (v42 & 0x4000) != 0 )
          {
            v43 &= *(_DWORD *)(a18 + 4) | *(_DWORD *)(a18 + 8);
            if ( v43 == *((_DWORD *)a6 + 7) || (v42 & 0x3000000) != 0x3000000 || v43 )
            {
              v21 &= ~*(_DWORD *)a18;
            }
            else
            {
              *(_BYTE *)(a18 + 23) = 1;
              v43 = *((_DWORD *)a6 + 7);
            }
          }
          else if ( *(_BYTE *)(a18 + 20) )
          {
            v43 &= *(_DWORD *)(a18 + 4);
            v21 &= ~*(_DWORD *)a18;
          }
        }
        if ( (~(v43 | 0x2000000) & v29) == 0 )
        {
          v21 |= v43;
LABEL_25:
          v37 = v71;
          v44 = 0;
          v38 = v68;
          v39 = v69;
          goto LABEL_26;
        }
LABEL_44:
        v44 = -1073741790;
        v21 = 0;
        goto LABEL_29;
      }
      SepNormalAccessCheckEx(v29, v27, v74, v35, v73, a19, 0, v30, (__int64)a6, a7, 0, a16, a17, a18);
      *(_DWORD *)(a18 + 12) = *((_DWORD *)a6 + 6);
      if ( *((_DWORD *)a6 + 6) )
      {
        goto LABEL_44;
      }
      v46 = *(_DWORD *)(v27 + 200);
      if ( (v46 & 0x10) != 0 )
      {
        if ( (v46 & 8) != 0 )
        {
          v55 = a8[1] & ~(*a8 | a8[2]) | 0x10D0000;
        }
        else
        {
          v55 = a8[3] | 0x1FFFFF;
        }
        v47 = a5;
        if ( (v55 & a5) == 0 )
        {
LABEL_35:
          v48 = *((_DWORD *)a6 + 6);
          *(_DWORD *)(a18 + 12) = v48;
          if ( *((_DWORD *)a6 + 6) )
          {
            goto LABEL_44;
          }
          v49 = *(_DWORD *)(v27 + 200);
          if ( (v49 & 0x2000) == 0 )
          {
            v50 = v47 | v29;
            if ( (v49 & 0x4000) != 0 )
            {
              v56 = (*(_DWORD *)a18 | v50) & ~(*(_DWORD *)(a18 + 4) | *(_DWORD *)(a18 + 8));
              if ( !v56 || v48 )
              {
                v47 = a5;
              }
              else
              {
                v47 = a5;
                if ( (v49 & 0x3000000) == 0x3000000 )
                {
                  *(_BYTE *)(a18 + 23) = 1;
                  v56 = 0;
                }
              }
            }
            else
            {
              if ( !*(_BYTE *)(a18 + 20) )
              {
                *((_DWORD *)a6 + 6) = 0;
                goto LABEL_40;
              }
              v56 = (*(_DWORD *)a18 | v50) & ~*(_DWORD *)(a18 + 4);
            }
            *((_DWORD *)a6 + 6) = v56;
            if ( v56 )
            {
              goto LABEL_44;
            }
          }
LABEL_40:
          v21 |= v47;
          goto LABEL_25;
        }
        SepNormalAccessCheckEx(
          v29 & v55,
          v27,
          v74,
          *(_QWORD *)&v75,
          v73,
          a19,
          0,
          v30,
          (__int64)a6,
          a7,
          1,
          a16,
          a17,
          a18);
      }
      v47 = a5;
      goto LABEL_35;
    }
    *(_DWORD *)(a18 + 12) = v29;
    v54 = *(_DWORD *)(v27 + 200);
    if ( (v54 & 0x4000) != 0 )
    {
      v21 &= ~*(_DWORD *)a18;
    }
    if ( v29 == 0x2000000 )
    {
      if ( v21 )
      {
LABEL_71:
        v44 = 0;
        goto LABEL_27;
      }
    }
    else if ( !v29 && *(_DWORD *)a18 && v21 && (v54 & 0x6000) == 0 )
    {
      goto LABEL_71;
    }
    v21 = 0;
    v44 = -1073741790;
    AuthzBasepSetTypeListAccessReasons(-33554433, 6291456, 0, (__int64)a6, v30, 0);
    goto LABEL_29;
  }
  v77 = SeRelabelPrivilege;
  v78 = 0;
  if ( !SepPrivilegeCheck(v27, (__int64)&v77, v53, 1, a10) )
  {
    v35 = (__int64)v75;
    goto LABEL_18;
  }
  v21 |= 0x80000u;
  AuthzBasepSetTypeListAccessReasons(0x80000, 0x200000, 32, (__int64)a6, v30, 0);
  v37 = v71 + 1;
  v69 = 1;
  ++v71;
  v39 = 1;
  v29 &= ~0x80000u;
  if ( v29 )
  {
    v35 = (__int64)v75;
    v38 = 0;
    goto LABEL_19;
  }
  v44 = 0;
  v38 = 0;
LABEL_26:
  if ( !v21 )
  {
LABEL_105:
    v44 = -1073741790;
    goto LABEL_29;
  }
LABEL_27:
  if ( KeGetCurrentIrql() < 2u )
  {
    if ( v37 )
    {
      SepAssemblePrivileges(v37, v70, v38, v39, a12);
      if ( a12 )
      {
        if ( !*a12 )
        {
          v28 = 0;
          v44 = -1073741801;
          v21 = 0;
        }
      }
    }
  }
LABEL_29:
  *a13 = v44;
  *a11 = v21;
  if ( a20 )
  {
    *a20 = v44 >= 0;
  }
  return v28;
}
