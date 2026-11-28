/*
 * XREFs of sub_1C00324B0 @ 0x1C00324B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C0032950 @ 0x1C0032950 (sub_1C0032950.c)
 *     sub_1C0033338 @ 0x1C0033338 (sub_1C0033338.c)
 *     sub_1C003357C @ 0x1C003357C (sub_1C003357C.c)
 */

void __fastcall sub_1C00324B0(char *Csq, PIRP Irp)
{
  char *v2; // r14
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  ULONG_PTR v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  _QWORD **v20; // r8
  _QWORD *v21; // rax
  _QWORD *v22; // r10
  __int64 v23; // r9
  __int64 v24; // rcx
  ULONG_PTR v25; // rax
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rcx
  _QWORD *v31; // rdx
  __int64 v32; // rcx
  _QWORD *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  char *v36; // rbx
  char **v37; // rcx
  __int64 v38; // rcx

  v2 = Csq - 880;
  sub_1C00117B0((ULONG_PTR)(Csq - 880), *((_DWORD *)Csq - 220), 0x4F444648u);
  v4 = *((_QWORD *)v2 + 2);
  v5 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 810711105;
    *(_QWORD *)(v6 + 8) = Irp;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v7 = sub_1C0032950(*((_QWORD *)v2 + 2), Irp);
  v8 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 827488321;
    *(_QWORD *)(v9 + 8) = Irp;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = v7;
  }
  sub_1C00117B0(v7, *(_DWORD *)(v7 + 64), 0x58726261u);
  v10 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 844265537;
    *(_QWORD *)(v11 + 8) = Irp;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = v7;
  }
  sub_1C0033338(v4, v7);
  v12 = *(_QWORD *)v7;
  if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 )
    goto LABEL_38;
  v13 = *(_QWORD **)(v7 + 8);
  if ( *v13 != v7 )
    goto LABEL_38;
  *v13 = v12;
  *(_QWORD *)(v12 + 8) = v13;
  *(_QWORD *)v7 = 0LL;
  *(_QWORD *)(v7 + 8) = 0LL;
  *(_DWORD *)(v7 + 168) = 0;
  if ( (unsigned __int8)sub_1C003357C(v7 + 16) )
  {
    v15 = *(_QWORD *)(v4 + 64);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v16 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v16 = 861042753;
      *(_QWORD *)(v16 + 8) = Irp;
      *(_QWORD *)(v16 + 16) = 0LL;
      *(_QWORD *)(v16 + 24) = v7;
    }
    sub_1C0033338(v4, v14);
    v18 = *v17;
    if ( *(_QWORD **)(*v17 + 8LL) != v17 )
      goto LABEL_38;
    v19 = (_QWORD *)v17[1];
    if ( (_QWORD *)*v19 != v17 )
      goto LABEL_38;
    *v19 = v18;
    v20 = (_QWORD **)(v7 + 152);
    *(_QWORD *)(v18 + 8) = v19;
    while ( 1 )
    {
      v17[1] = 0LL;
      *v17 = 0LL;
      v17 = *v20;
      if ( *v20 == v20 )
        break;
      if ( (_QWORD **)v17[1] != v20 )
        goto LABEL_38;
      v21 = (_QWORD *)*v17;
      if ( *(_QWORD **)(*v17 + 8LL) != v17 )
        goto LABEL_38;
      *v20 = v21;
      v22 = v17 - 41;
      v21[1] = v20;
      v23 = *(_QWORD *)(v4 + 64);
      if ( *(_QWORD *)(v23 + 40) )
      {
        v24 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v24 = 877819969;
        *(_QWORD *)(v24 + 8) = v22;
        *(_QWORD *)(v24 + 16) = 0LL;
        *(_QWORD *)(v24 + 24) = v7;
      }
      v22[43] = 0LL;
    }
    v25 = sub_1C00117CC(*(_QWORD *)(v7 + 120));
    v26 = *(_QWORD *)(v4 + 64);
    if ( *(_QWORD *)(v26 + 40) )
    {
      v27 = *(_QWORD *)(v26 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
      *(_DWORD *)v27 = 894597185;
      *(_QWORD *)(v27 + 8) = v25;
      *(_QWORD *)(v27 + 16) = 0LL;
      *(_QWORD *)(v27 + 24) = v7;
    }
    *(_QWORD *)(v25 + 56) = 0LL;
    goto LABEL_33;
  }
  if ( (unsigned __int8)sub_1C003357C(v7 + 32) )
  {
    v29 = *(_QWORD *)(v4 + 64);
    if ( *(_QWORD *)(v29 + 40) )
    {
      v30 = *(_QWORD *)(v29 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
      *(_DWORD *)v30 = 911374401;
      *(_QWORD *)(v30 + 8) = Irp;
      *(_QWORD *)(v30 + 16) = 0LL;
      *(_QWORD *)(v30 + 24) = v7;
    }
    sub_1C0033338(v4, v28);
    v32 = *v31;
    if ( *(_QWORD **)(*v31 + 8LL) != v31 )
      goto LABEL_38;
    v33 = (_QWORD *)v31[1];
    if ( (_QWORD *)*v33 != v31 )
      goto LABEL_38;
    *v33 = v32;
    *(_QWORD *)(v32 + 8) = v33;
    *v31 = 0LL;
    v31[1] = 0LL;
    goto LABEL_33;
  }
  v34 = *(_QWORD *)(v4 + 64);
  if ( !*(_DWORD *)(v7 + 172) )
  {
    if ( *(_QWORD *)(v34 + 40) )
    {
      v35 = *(_QWORD *)(v34 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
      *(_DWORD *)v35 = 928151617;
      *(_QWORD *)(v35 + 8) = Irp;
      *(_QWORD *)(v35 + 16) = 0LL;
      *(_QWORD *)(v35 + 24) = v7;
    }
LABEL_33:
    v36 = (char *)(v7 + 48);
    v37 = (char **)*((_QWORD *)v2 + 570);
    if ( *v37 == v2 + 4552 )
    {
      *(_QWORD *)v36 = v2 + 4552;
      *((_QWORD *)v36 + 1) = v37;
      *v37 = v36;
      *((_QWORD *)v2 + 570) = v36;
      return;
    }
LABEL_38:
    __fastfail(3u);
  }
  if ( *(_QWORD *)(v34 + 40) )
  {
    v38 = *(_QWORD *)(v34 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
    *(_DWORD *)v38 = 944928833;
    *(_QWORD *)(v38 + 8) = Irp;
    *(_QWORD *)(v38 + 16) = 0LL;
    *(_QWORD *)(v38 + 24) = v7;
  }
}
