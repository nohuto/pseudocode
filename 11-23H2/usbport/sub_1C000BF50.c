/*
 * XREFs of sub_1C000BF50 @ 0x1C000BF50
 * Callers:
 *     sub_1C0001440 @ 0x1C0001440 (sub_1C0001440.c)
 *     sub_1C0006108 @ 0x1C0006108 (sub_1C0006108.c)
 *     sub_1C0007B80 @ 0x1C0007B80 (sub_1C0007B80.c)
 *     sub_1C0009A00 @ 0x1C0009A00 (sub_1C0009A00.c)
 *     sub_1C000ACD0 @ 0x1C000ACD0 (sub_1C000ACD0.c)
 *     sub_1C000B980 @ 0x1C000B980 (sub_1C000B980.c)
 *     sub_1C00112F0 @ 0x1C00112F0 (sub_1C00112F0.c)
 *     sub_1C00157A4 @ 0x1C00157A4 (sub_1C00157A4.c)
 *     sub_1C001EE50 @ 0x1C001EE50 (sub_1C001EE50.c)
 *     sub_1C001F230 @ 0x1C001F230 (sub_1C001F230.c)
 *     sub_1C0033460 @ 0x1C0033460 (sub_1C0033460.c)
 * Callees:
 *     sub_1C0006108 @ 0x1C0006108 (sub_1C0006108.c)
 *     sub_1C0011D00 @ 0x1C0011D00 (sub_1C0011D00.c)
 *     sub_1C0012EB4 @ 0x1C0012EB4 (sub_1C0012EB4.c)
 *     sub_1C0012F58 @ 0x1C0012F58 (sub_1C0012F58.c)
 *     sub_1C0014C54 @ 0x1C0014C54 (sub_1C0014C54.c)
 *     sub_1C001952C @ 0x1C001952C (sub_1C001952C.c)
 *     sub_1C001E60C @ 0x1C001E60C (sub_1C001E60C.c)
 *     sub_1C001E860 @ 0x1C001E860 (sub_1C001E860.c)
 *     sub_1C001E8B0 @ 0x1C001E8B0 (sub_1C001E8B0.c)
 *     sub_1C001EB08 @ 0x1C001EB08 (sub_1C001EB08.c)
 *     sub_1C001EEDC @ 0x1C001EEDC (sub_1C001EEDC.c)
 *     sub_1C001EF98 @ 0x1C001EF98 (sub_1C001EF98.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 *     sub_1C0025E54 @ 0x1C0025E54 (sub_1C0025E54.c)
 *     sub_1C0026364 @ 0x1C0026364 (sub_1C0026364.c)
 *     sub_1C002685C @ 0x1C002685C (sub_1C002685C.c)
 *     sub_1C002A88C @ 0x1C002A88C (sub_1C002A88C.c)
 */

__int64 __fastcall sub_1C000BF50(__int64 a1, ULONG_PTR a2, __int64 a3, __int64 a4, int *a5, __int64 a6)
{
  ULONG_PTR v6; // r15
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rcx
  _DWORD *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // edx
  KIRQL v19; // r12
  KIRQL v20; // dl
  KSPIN_LOCK *v21; // rcx
  KIRQL v22; // bl
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  ULONG_PTR v27; // r15
  ULONG_PTR *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // eax
  int v36; // eax
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // rcx
  int v50; // eax
  __int64 v51; // rdx
  __int64 v52; // rcx
  int v53; // ebp
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 result; // rax
  int v57; // ebp
  __int64 v58; // rcx
  int v59; // ecx
  __int64 v60; // rcx
  __int64 v61; // rdx
  int v62; // eax
  __int64 v63; // rdx
  __int64 v64; // rcx
  int v65; // ecx
  int v66; // ecx
  int v67; // ecx
  __int64 v68; // rax
  _QWORD *v69; // rcx
  __int64 v70; // rax
  _QWORD *v71; // rcx
  __int64 v72; // rax
  _QWORD *v73; // rcx
  int v74; // eax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rcx
  int v79; // edi
  _DWORD *v80; // rbx
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rcx
  __int64 v94; // rdx
  int v95; // [rsp+60h] [rbp+8h]

  v6 = *(_QWORD *)(a1 + 64);
  v10 = 6;
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v11 = *(_QWORD *)(v6 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v11 = 826893683;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = a2;
    *(_QWORD *)(v11 + 24) = (int)a3;
  }
  LODWORD(v12) = *(_DWORD *)(a2 + 96);
  v13 = ((unsigned __int8)*(_DWORD *)(a2 + 152) + 1) & 7;
  *(_DWORD *)(a2 + 152) = v13;
  v14 = (_DWORD *)(16 * v13 + a2 + 156);
  *v14 = a3;
  v14[1] = v12;
  v15 = 0x1C0000000uLL;
  switch ( (int)a3 )
  {
    case 1:
      v25 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v25 + 40) )
      {
        v26 = *(_QWORD *)(v25 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
        *(_DWORD *)v26 = 843670899;
        *(_QWORD *)(v26 + 8) = 0LL;
        *(_QWORD *)(v26 + 16) = a2;
        *(_QWORD *)(v26 + 24) = *(int *)(a2 + 96);
      }
      if ( *(_DWORD *)(a2 + 96) )
        goto LABEL_42;
      v27 = v6 + 4592;
      v28 = *(ULONG_PTR **)(v27 + 8);
      if ( *v28 != v27 )
        goto LABEL_137;
      *(_QWORD *)a2 = v27;
      *(_QWORD *)(a2 + 8) = v28;
      *v28 = a2;
      *(_QWORD *)(v27 + 8) = a2;
LABEL_40:
      *(_DWORD *)(a2 + 80) = 2;
      *(_DWORD *)(a2 + 76) = 2;
LABEL_41:
      LODWORD(v12) = 6;
      *(_DWORD *)(a2 + 96) = 6;
      goto LABEL_42;
    case 2:
      v61 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v61 + 40) )
      {
        v15 = *(_QWORD *)(v61 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v61 + 24)) & *(_DWORD *)(v61 + 32));
        *(_DWORD *)v15 = 842098035;
        *(_QWORD *)(v15 + 8) = 0LL;
        *(_QWORD *)(v15 + 16) = a2;
        *(_QWORD *)(v15 + 24) = *(int *)(a2 + 96);
      }
      LODWORD(v12) = *(_DWORD *)(a2 + 96);
      if ( (((_DWORD)v12 - 4) & 0xFFFFFFF9) == 0 && (_DWORD)v12 != 10 )
      {
        v62 = sub_1C001EF98(a1, a2, a3, 6LL);
        v10 = 6;
        LODWORD(v12) = v62;
        *(_DWORD *)(a2 + 96) = v62;
        v14[2] = v62;
        v14[3] = *(_DWORD *)(a2 + 76);
        goto LABEL_182;
      }
      if ( (_DWORD)v12 != 11 )
        goto LABEL_42;
      sub_1C001E860(v15, a2, 4LL);
      v10 = 6;
      v14[2] = 11;
      v14[3] = *(_DWORD *)(a2 + 76);
      goto LABEL_182;
    case 3:
      v63 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v63 + 40) )
      {
        v64 = *(_QWORD *)(v63 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v63 + 24)) & *(_DWORD *)(v63 + 32));
        *(_DWORD *)v64 = 858875251;
        *(_QWORD *)(v64 + 8) = 0LL;
        *(_QWORD *)(v64 + 16) = a2;
        *(_QWORD *)(v64 + 24) = *(int *)(a2 + 96);
      }
      v65 = *(_DWORD *)(a2 + 96);
      if ( !v65 )
      {
        *(_DWORD *)(a2 + 76) = 5;
        *(_DWORD *)(a2 + 80) = 5;
        *(_DWORD *)(a2 + 96) = 3;
        goto LABEL_139;
      }
      v66 = v65 - 7;
      if ( !v66 )
      {
        v72 = *(_QWORD *)a2;
        if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 )
        {
          v73 = *(_QWORD **)(a2 + 8);
          if ( *v73 == a2 )
          {
            *v73 = v72;
            *(_QWORD *)(v72 + 8) = v73;
            *(_QWORD *)(a2 + 8) = a2;
            *(_QWORD *)a2 = a2;
            v74 = sub_1C002A88C(a1, a2, a3, 6LL);
            v10 = 6;
            LODWORD(v12) = 9;
            *(_DWORD *)(a2 + 96) = v74;
            v14[2] = 9;
            v14[3] = *(_DWORD *)(a2 + 76);
            goto LABEL_182;
          }
        }
        goto LABEL_137;
      }
      v67 = v66 - 3;
      if ( !v67 )
      {
        v70 = *(_QWORD *)a2;
        if ( !*(_QWORD *)a2 )
          goto LABEL_139;
        v71 = *(_QWORD **)(a2 + 8);
        if ( !v71 )
          goto LABEL_139;
        if ( *(_QWORD *)(v70 + 8) == a2 && *v71 == a2 )
        {
          *v71 = v70;
          LODWORD(v12) = 9;
          *(_QWORD *)(v70 + 8) = v71;
          *(_QWORD *)(a2 + 8) = a2;
          *(_QWORD *)a2 = a2;
          v14[2] = 9;
          v14[3] = *(_DWORD *)(a2 + 76);
          goto LABEL_182;
        }
LABEL_137:
        __fastfail(3u);
      }
      if ( v67 != 1 )
      {
LABEL_139:
        LODWORD(v12) = 9;
        v14[2] = 9;
        v14[3] = *(_DWORD *)(a2 + 76);
        goto LABEL_182;
      }
      v68 = *(_QWORD *)a2;
      if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 )
        goto LABEL_137;
      v69 = *(_QWORD **)(a2 + 8);
      if ( *v69 != a2 )
        goto LABEL_137;
      *v69 = v68;
      LODWORD(v12) = 9;
      *(_QWORD *)(v68 + 8) = v69;
      *(_QWORD *)(a2 + 8) = a2;
      *(_QWORD *)a2 = a2;
      *(_DWORD *)(a2 + 96) = 3;
      v14[2] = 9;
      v14[3] = *(_DWORD *)(a2 + 76);
LABEL_182:
      if ( a5 )
        *a5 = v10;
      return (unsigned int)v12;
    case 4:
    case 9:
      v12 = *(int *)(a2 + 96);
      v38 = *(_QWORD *)(a1 + 64);
      a3 = v12;
      if ( *(_QWORD *)(v38 + 40) )
      {
        v39 = *(_QWORD *)(v38 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
        *(_DWORD *)v39 = 910779763;
        *(_QWORD *)(v39 + 8) = 0LL;
        *(_QWORD *)(v39 + 16) = a2;
        *(_QWORD *)(v39 + 24) = v12;
      }
      switch ( (int)v12 )
      {
        case 2:
        case 7:
        case 11:
          v43 = *(_QWORD *)(a1 + 64);
          if ( !*(_QWORD *)(v43 + 40) )
            goto LABEL_42;
          v44 = *(_QWORD *)(v43 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
          *(_DWORD *)v44 = 944334195;
          *(_QWORD *)(v44 + 8) = 0LL;
          *(_QWORD *)(v44 + 16) = a2;
          *(_QWORD *)(v44 + 24) = v12;
          v14[2] = v12;
          v14[3] = *(_DWORD *)(a2 + 76);
          break;
        case 6:
          v40 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v40 + 40) )
          {
            v41 = *(_QWORD *)(v40 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
            *(_DWORD *)v41 = 927556979;
            *(_QWORD *)(v41 + 8) = 0LL;
            *(_QWORD *)(v41 + 16) = a2;
            *(_QWORD *)(v41 + 24) = v12;
          }
          goto LABEL_72;
        case 12:
          LODWORD(v12) = 14;
          *(_DWORD *)(a2 + 96) = 14;
          v14[2] = 14;
          v14[3] = *(_DWORD *)(a2 + 76);
          break;
        case 13:
          LODWORD(v12) = 15;
          *(_DWORD *)(a2 + 96) = 15;
          v14[2] = 15;
          v14[3] = *(_DWORD *)(a2 + 76);
          break;
        default:
          goto LABEL_42;
      }
      goto LABEL_182;
    case 5:
    case 8:
      v12 = *(int *)(a2 + 96);
      v45 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v45 + 40) )
      {
        v46 = *(_QWORD *)(v45 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
        *(_DWORD *)v46 = 961111411;
        *(_QWORD *)(v46 + 8) = 0LL;
        *(_QWORD *)(v46 + 16) = a2;
        *(_QWORD *)(v46 + 24) = v12;
      }
      switch ( (int)v12 )
      {
        case 4:
          v47 = sub_1C0011D00(a1, (unsigned int)a3, a2, 6LL);
          v10 = 6;
          LODWORD(v12) = v47;
          *(_DWORD *)(a2 + 96) = v47;
          v14[2] = v47;
          v14[3] = *(_DWORD *)(a2 + 76);
          break;
        case 5:
        case 8:
          *(_DWORD *)(a2 + 96) = 5;
          LODWORD(v12) = 5;
          v14[2] = 5;
          v14[3] = *(_DWORD *)(a2 + 76);
          break;
        case 6:
          if ( (_DWORD)a3 != 8 )
            goto LABEL_42;
          sub_1C0014C54(a1, a2, a3, 6LL);
          v10 = 6;
          v14[2] = v12;
          v14[3] = *(_DWORD *)(a2 + 76);
          break;
        case 7:
          sub_1C001E860(0x1C0000000uLL, a2, 2LL);
          LODWORD(v12) = *(_DWORD *)(a2 + 96);
          v10 = 6;
          v14[2] = v12;
          v14[3] = *(_DWORD *)(a2 + 76);
          break;
        case 11:
          LODWORD(v12) = *(_DWORD *)(a2 + 96);
          sub_1C001E860(0x1C0000000uLL, a2, 2LL);
          v10 = 6;
          v14[2] = v12;
          v14[3] = *(_DWORD *)(a2 + 76);
          break;
        case 14:
          goto LABEL_169;
        case 15:
          goto LABEL_82;
        default:
          goto LABEL_42;
      }
      goto LABEL_182;
    case 6:
    case 10:
      v48 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v48 + 40) )
      {
        v49 = *(_QWORD *)(v48 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
        *(_DWORD *)v49 = 808543603;
        *(_QWORD *)(v49 + 8) = 0LL;
        *(_QWORD *)(v49 + 16) = a2;
        *(_QWORD *)(v49 + 24) = *(int *)(a2 + 96);
      }
      v50 = *(_DWORD *)(a2 + 96);
      switch ( v50 )
      {
        case 2:
          v59 = 10;
          if ( (_DWORD)a3 != 10 )
            v59 = 7;
          *(_DWORD *)(a2 + 96) = v59;
          *(_DWORD *)(a2 + 76) = *(_DWORD *)(a2 + 80);
          v14[2] = v59;
          v14[3] = *(_DWORD *)(a2 + 76);
          if ( a5 )
            *a5 = 6;
          sub_1C0014C54(a1, a2, a3, 6LL);
          sub_1C001E860(v60, a2, 4LL);
          return *(unsigned int *)(a2 + 96);
        case 5:
          v57 = 10;
          if ( (_DWORD)a3 != 10 )
            v57 = 6;
          *(_DWORD *)(a2 + 96) = v57;
          *(_DWORD *)(a2 + 76) = *(_DWORD *)(a2 + 80);
          v14[2] = v57;
          v14[3] = *(_DWORD *)(a2 + 76);
          if ( a5 )
            *a5 = 6;
          sub_1C0014C54(a1, a2, a3, 6LL);
          sub_1C001E860(v58, a2, 2LL);
          return *(unsigned int *)(a2 + 96);
        case 8:
          v53 = 10;
          if ( (_DWORD)a3 != 10 )
            v53 = 6;
          *(_DWORD *)(a2 + 96) = v53;
          *(_DWORD *)(a2 + 76) = *(_DWORD *)(a2 + 80);
          v14[2] = v53;
          v14[3] = *(_DWORD *)(a2 + 76);
          if ( a5 )
            *a5 = 6;
          sub_1C0014C54(a1, a2, a3, 6LL);
          v54 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v54 + 40) )
          {
            v55 = *(_QWORD *)(v54 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v54 + 24)) & *(_DWORD *)(v54 + 32));
            *(_DWORD *)v55 = 892429683;
            *(_QWORD *)(v55 + 8) = 0LL;
            *(_QWORD *)(v55 + 16) = a2;
            *(_QWORD *)(v55 + 24) = *(int *)(a2 + 96);
          }
          result = sub_1C0006108(a1, a2, 9LL);
          *(_DWORD *)(a2 + 96) = result;
          return result;
      }
      if ( (_DWORD)a3 != 10 )
        goto LABEL_42;
      v51 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v51 + 40) )
      {
        v52 = *(_QWORD *)(v51 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v51 + 24)) & *(_DWORD *)(v51 + 32));
        *(_DWORD *)v52 = 825320819;
        *(_QWORD *)(v52 + 8) = 0LL;
        *(_QWORD *)(v52 + 16) = a2;
        *(_QWORD *)(v52 + 24) = *(int *)(a2 + 96);
      }
      LODWORD(v12) = 10;
      *(_DWORD *)(a2 + 96) = 10;
      v14[2] = 10;
      v14[3] = *(_DWORD *)(a2 + 76);
      goto LABEL_182;
    case 7:
      *(_DWORD *)(a2 + 32) &= ~8u;
      LODWORD(v12) = 6;
      *(_DWORD *)(a2 + 76) = 2;
      *(_DWORD *)(a2 + 96) = 6;
      *(_DWORD *)(a2 + 80) = 2;
      v14[2] = 6;
      v14[3] = *(_DWORD *)(a2 + 76);
      goto LABEL_182;
    case 11:
      v29 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v29 + 40) )
      {
        v30 = *(_QWORD *)(v29 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
        *(_DWORD *)v30 = 860448115;
        *(_QWORD *)(v30 + 8) = *(int *)(a2 + 76);
        *(_QWORD *)(v30 + 16) = a2;
        *(_QWORD *)(v30 + 24) = *(int *)(a2 + 96);
      }
      v31 = *(_QWORD *)(a1 + 64);
      if ( (_DWORD)v12 == 10 )
      {
        if ( *(_QWORD *)(v31 + 40) )
        {
          v34 = *(_QWORD *)(v31 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
          *(_DWORD *)v34 = 877225331;
          *(_QWORD *)(v34 + 8) = 0LL;
          *(_QWORD *)(v34 + 16) = a2;
          *(_QWORD *)(v34 + 24) = *(int *)(a2 + 96);
        }
        v35 = sub_1C0025E54(v6, a2, a3, 6LL);
        *(_DWORD *)(a2 + 76) = v35;
        v36 = v35 - 2;
        if ( v36 )
        {
          v37 = v36 - 1;
          if ( !v37 )
          {
            *(_DWORD *)(a2 + 96) = 4;
            LODWORD(v12) = 4;
            sub_1C001EB08(v6, a2);
            v10 = 6;
            v14[2] = 4;
            v14[3] = *(_DWORD *)(a2 + 76);
            goto LABEL_182;
          }
          if ( v37 == 1 )
          {
            LODWORD(v12) = 7;
            *(_DWORD *)(a2 + 96) = 7;
            sub_1C001EB08(v6, a2);
            v10 = 6;
            v14[2] = 7;
            v14[3] = *(_DWORD *)(a2 + 76);
            goto LABEL_182;
          }
        }
        else
        {
          *(_DWORD *)(a2 + 96) = 6;
          LODWORD(v12) = 6;
        }
        sub_1C001EB08(v6, a2);
        v10 = 6;
        v14[2] = v12;
        v14[3] = *(_DWORD *)(a2 + 76);
      }
      else if ( (_DWORD)v12 == 11 )
      {
        if ( *(_QWORD *)(v31 + 40) )
        {
          v33 = *(_QWORD *)(v31 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
          *(_DWORD *)v33 = 2016765299;
          *(_QWORD *)(v33 + 8) = *(int *)(a2 + 76);
          *(_QWORD *)(v33 + 16) = a2;
          *(_QWORD *)(v33 + 24) = *(int *)(a2 + 96);
        }
        LODWORD(v12) = *(_DWORD *)(a2 + 96);
        v14[2] = v12;
        v14[3] = *(_DWORD *)(a2 + 76);
      }
      else
      {
        if ( *(_QWORD *)(v31 + 40) )
        {
          v32 = *(_QWORD *)(v31 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
          *(_DWORD *)v32 = 894002547;
          *(_QWORD *)(v32 + 8) = *(int *)(a2 + 76);
          *(_QWORD *)(v32 + 16) = a2;
          *(_QWORD *)(v32 + 24) = *(int *)(a2 + 96);
        }
        LODWORD(v12) = *(_DWORD *)(a2 + 96);
        sub_1C001EB08(v6, a2);
        v10 = 6;
        v14[2] = v12;
        v14[3] = *(_DWORD *)(a2 + 76);
      }
      goto LABEL_182;
    case 13:
      v77 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v77 + 40) )
      {
        v78 = *(_QWORD *)(v77 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v77 + 24)) & *(_DWORD *)(v77 + 32));
        *(_DWORD *)v78 = 909206899;
        *(_QWORD *)(v78 + 8) = 0LL;
        *(_QWORD *)(v78 + 16) = a2;
        *(_QWORD *)(v78 + 24) = *(int *)(a2 + 96);
      }
      v79 = *(_DWORD *)(a2 + 96);
      if ( v79 )
      {
        if ( v79 != 11 )
        {
          sub_1C0012F58(v6, a2, 4LL, 6LL);
          v80 = (_DWORD *)(a2 + 76);
          *(_DWORD *)(a2 + 76) = 4;
          *(_DWORD *)(a2 + 80) = 4;
          sub_1C001E8B0(v6, a2);
          *(_DWORD *)(a2 + 76) = 5;
          *(_DWORD *)(a2 + 80) = 5;
          sub_1C001952C(v6, a2);
          if ( v79 == 5 )
          {
            v82 = 2LL;
          }
          else
          {
            if ( v79 != 2 )
              goto LABEL_152;
            v82 = 4LL;
          }
          sub_1C001E860(v81, a2, v82);
LABEL_152:
          v10 = 6;
          goto LABEL_153;
        }
        v80 = (_DWORD *)(a2 + 76);
      }
      else
      {
        v80 = (_DWORD *)(a2 + 76);
        *(_DWORD *)(a2 + 80) = 5;
        *(_DWORD *)(a2 + 76) = 5;
      }
LABEL_153:
      LODWORD(v12) = 11;
      *(_DWORD *)(a2 + 96) = 11;
      v14[2] = 11;
      v14[3] = *v80;
      goto LABEL_182;
    case 14:
    case 15:
    case 16:
      v16 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v16 + 40) )
      {
        v17 = *(_QWORD *)(v16 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
        *(_DWORD *)v17 = 944334195;
        *(_QWORD *)(v17 + 8) = *(int *)(a2 + 76);
        *(_QWORD *)(v17 + 16) = a2;
        *(_QWORD *)(v17 + 24) = *(int *)(a2 + 96);
      }
      v18 = *(_DWORD *)(a2 + 96);
      if ( !v18 || v18 == 3 || v18 == 10 )
        goto LABEL_35;
      if ( v18 == 11 )
        goto LABEL_34;
      if ( (_DWORD)a3 == 14 )
      {
        v10 = 0;
        if ( *(_DWORD *)(a2 + 16) != 1346724712 )
          KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
        if ( (*(_DWORD *)(a2 + 32) & 2) == 0
          && *(_QWORD *)(*(_QWORD *)(v6 + 1096) + 216LL)
          && (*(_DWORD *)(v6 + 1676) & 0x40) == 0 )
        {
          v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
          v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 2336));
          v21 = (KSPIN_LOCK *)(v6 + 2336);
          if ( (*(_DWORD *)(v6 + 1332) & 2) != 0 )
          {
            KeReleaseSpinLock(v21, v20);
          }
          else
          {
            KeReleaseSpinLock(v21, v20);
            (*(void (__fastcall **)(_QWORD, ULONG_PTR))(*(_QWORD *)(v6 + 1096) + 216LL))(
              *(_QWORD *)(v6 + 1088),
              a2 + 712);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v19);
          v10 = 0;
          v14[2] = v12;
          v14[3] = *(_DWORD *)(a2 + 76);
          goto LABEL_182;
        }
      }
      else if ( (_DWORD)a3 == 16 )
      {
        if ( a4 && (*(_DWORD *)(v6 + 1320) & 0x400) == 0 )
        {
          if ( (*(_DWORD *)(a4 + 108) & 0x20) != 0 )
          {
            v10 = sub_1C002685C(v6, a2, a4, 6LL);
          }
          else
          {
            v10 = 5;
            if ( *(_QWORD *)(*(_QWORD *)(v6 + 1096) + 176LL) )
            {
              v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
              v95 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, __int64, _QWORD, __int64))(*(_QWORD *)(v6 + 1096)
                                                                                           + 176LL))(
                      *(_QWORD *)(v6 + 1088),
                      a2 + 712,
                      a4 + 352,
                      *(_QWORD *)(a4 + 448),
                      a4 + 896);
              KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v22);
              v10 = v95;
            }
          }
          if ( !v10 )
          {
            *(_DWORD *)(a2 + 600) = *(_DWORD *)(a4 + 360);
            v14[2] = v12;
            v14[3] = *(_DWORD *)(a2 + 76);
            goto LABEL_182;
          }
        }
      }
      else if ( (_DWORD)a3 == 15 && a4 )
      {
        sub_1C001EEDC(v6, a2, a4, a6);
LABEL_34:
        v10 = 0;
      }
LABEL_35:
      v14[2] = v12;
      v14[3] = *(_DWORD *)(a2 + 76);
      goto LABEL_182;
    case 17:
      v83 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v83 + 40) )
      {
        v84 = *(_QWORD *)(v83 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v83 + 24)) & *(_DWORD *)(v83 + 32));
        *(_DWORD *)v84 = 925984115;
        *(_QWORD *)(v84 + 8) = 0LL;
        *(_QWORD *)(v84 + 16) = a2;
        *(_QWORD *)(v84 + 24) = *(int *)(a2 + 96);
      }
      LODWORD(v12) = *(_DWORD *)(a2 + 96);
      v14[2] = v12;
      v14[3] = *(_DWORD *)(a2 + 76);
      goto LABEL_182;
    case 18:
      v75 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v75 + 40) )
      {
        v76 = *(_QWORD *)(v75 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v75 + 24)) & *(_DWORD *)(v75 + 32));
        *(_DWORD *)v76 = 942761331;
        *(_QWORD *)(v76 + 8) = 0LL;
        *(_QWORD *)(v76 + 16) = a2;
        *(_QWORD *)(v76 + 24) = *(int *)(a2 + 96);
      }
      LODWORD(v12) = *(_DWORD *)(a2 + 96);
      if ( (_DWORD)v12 == 7 )
      {
        sub_1C001E8B0(v6, a2);
        *(_DWORD *)(a2 + 76) = 5;
        *(_DWORD *)(a2 + 80) = 5;
        sub_1C001952C(v6, a2);
        sub_1C001FA40(a2 + 712, 0LL, *(unsigned int *)(a2 + 704));
        v10 = 6;
        LODWORD(v12) = 11;
      }
      *(_DWORD *)(a2 + 96) = v12;
      v14[2] = v12;
      v14[3] = *(_DWORD *)(a2 + 76);
      goto LABEL_182;
    case 19:
      v85 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v85 + 40) )
      {
        v86 = *(_QWORD *)(v85 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v85 + 24)) & *(_DWORD *)(v85 + 32));
        *(_DWORD *)v86 = 942761331;
        *(_QWORD *)(v86 + 8) = 0LL;
        *(_QWORD *)(v86 + 16) = a2;
        *(_QWORD *)(v86 + 24) = *(int *)(a2 + 96);
      }
      LODWORD(v12) = *(_DWORD *)(a2 + 96);
      if ( (_DWORD)v12 == 11 || (*(_DWORD *)(v6 + 1320) & 0x400) != 0 )
        goto LABEL_42;
      sub_1C0026364(v6, a2, a3, 6LL);
      v10 = 6;
      v14[2] = v12;
      v14[3] = *(_DWORD *)(a2 + 76);
      goto LABEL_182;
    case 20:
      v23 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v23 + 40) )
      {
        v24 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v24 = 843670899;
        *(_QWORD *)(v24 + 8) = 0LL;
        *(_QWORD *)(v24 + 16) = a2;
        *(_QWORD *)(v24 + 24) = *(int *)(a2 + 96);
      }
      if ( *(_DWORD *)(a2 + 96) == 11 )
        goto LABEL_40;
      goto LABEL_42;
    case 21:
      v12 = *(int *)(a2 + 96);
      v87 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v87 + 40) )
      {
        v88 = *(_QWORD *)(v87 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v87 + 24)) & *(_DWORD *)(v87 + 32));
        *(_DWORD *)v88 = 825386355;
        *(_QWORD *)(v88 + 8) = 0LL;
        *(_QWORD *)(v88 + 16) = a2;
        *(_QWORD *)(v88 + 24) = v12;
      }
      if ( (_DWORD)v12 != 6 )
        goto LABEL_42;
LABEL_169:
      LODWORD(v12) = 12;
      *(_DWORD *)(a2 + 96) = 12;
      v14[2] = 12;
      v14[3] = *(_DWORD *)(a2 + 76);
      goto LABEL_182;
    case 22:
      v12 = *(int *)(a2 + 96);
      v89 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v89 + 40) )
      {
        v90 = *(_QWORD *)(v89 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v89 + 24)) & *(_DWORD *)(v89 + 32));
        *(_DWORD *)v90 = 842163571;
        *(_QWORD *)(v90 + 8) = 0LL;
        *(_QWORD *)(v90 + 16) = a2;
        *(_QWORD *)(v90 + 24) = v12;
      }
      if ( (_DWORD)v12 == 12 )
      {
LABEL_82:
        LODWORD(v12) = 13;
        *(_DWORD *)(a2 + 96) = 13;
        v14[2] = 13;
        v14[3] = *(_DWORD *)(a2 + 76);
      }
      else if ( (_DWORD)v12 == 14 )
      {
        LODWORD(v12) = 15;
        *(_DWORD *)(a2 + 96) = 15;
        v14[2] = 15;
        v14[3] = *(_DWORD *)(a2 + 76);
      }
      else
      {
LABEL_42:
        v14[2] = v12;
        v14[3] = *(_DWORD *)(a2 + 76);
      }
      goto LABEL_182;
    case 23:
      v12 = *(int *)(a2 + 96);
      v91 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v91 + 40) )
      {
        v92 = *(_QWORD *)(v91 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v91 + 24)) & *(_DWORD *)(v91 + 32));
        *(_DWORD *)v92 = 858940787;
        *(_QWORD *)(v92 + 8) = 0LL;
        *(_QWORD *)(v92 + 16) = a2;
        *(_QWORD *)(v92 + 24) = v12;
      }
      if ( (_DWORD)v12 == 13 )
        goto LABEL_41;
      if ( (_DWORD)v12 != 15 )
        goto LABEL_42;
LABEL_72:
      v42 = sub_1C0012EB4(a1, a2, a3, 6LL);
      *(_DWORD *)(a2 + 96) = v42;
      LODWORD(v12) = v42;
      sub_1C001E60C(a1, a2);
      v10 = 6;
      v14[2] = v12;
      v14[3] = *(_DWORD *)(a2 + 76);
      goto LABEL_182;
    default:
      v93 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v93 + 40) )
      {
        v94 = *(_QWORD *)(v93 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v93 + 24)) & *(_DWORD *)(v93 + 32));
        *(_DWORD *)v94 = 1482188147;
        *(_QWORD *)(v94 + 8) = 0LL;
        *(_QWORD *)(v94 + 16) = a2;
        *(_QWORD *)(v94 + 24) = *(int *)(a2 + 96);
      }
      goto LABEL_182;
  }
}
