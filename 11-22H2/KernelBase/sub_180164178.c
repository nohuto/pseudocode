/*
 * XREFs of sub_180164178 @ 0x180164178
 * Callers:
 *     sub_180164620 @ 0x180164620 (sub_180164620.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_180163A38 @ 0x180163A38 (sub_180163A38.c)
 *     sub_180163B1C @ 0x180163B1C (sub_180163B1C.c)
 *     sub_180163BFC @ 0x180163BFC (sub_180163BFC.c)
 *     sub_180163D5C @ 0x180163D5C (sub_180163D5C.c)
 *     sub_180163ED4 @ 0x180163ED4 (sub_180163ED4.c)
 *     sub_180163FEC @ 0x180163FEC (sub_180163FEC.c)
 *     sub_180164054 @ 0x180164054 (sub_180164054.c)
 */

__int64 __fastcall sub_180164178(_QWORD **a1, __int64 a2, int a3)
{
  unsigned int v5; // r14d
  unsigned int v6; // ebx
  int v8; // eax
  __int64 *v9; // rdi
  _QWORD *v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // edi
  PVOID v14; // rcx
  __int64 v15; // r13
  _DWORD *v16; // rbx
  bool v17; // al
  unsigned int v18; // eax
  __int64 v19; // rax
  int v20; // r15d
  _DWORD *v21; // rbx
  _QWORD *v22; // rcx
  __int64 *v23; // r12
  void *v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  PVOID P; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v29; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v30[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v31; // [rsp+58h] [rbp-A8h]
  int v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v34; // [rsp+70h] [rbp-90h]
  _QWORD *v35; // [rsp+78h] [rbp-88h]
  unsigned int v36; // [rsp+80h] [rbp-80h] BYREF
  int v37; // [rsp+84h] [rbp-7Ch]
  unsigned int v38; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v39[148]; // [rsp+90h] [rbp-70h] BYREF

  v30[1] = (__int64)a1[9];
  v30[2] = (__int64)a1[6];
  v32 = a3;
  v5 = 0;
  v30[0] = 0LL;
  P = 0LL;
  v6 = sub_180163D5C(a1, a2);
  if ( v6 )
    goto LABEL_2;
  *((_DWORD *)a1 + 8) = a3;
  v8 = a3 & 3;
  v9 = (__int64 *)(a1 + 1);
  v37 = v8;
  v31 = (__int64 *)(a1 + 1);
  if ( v8 == 2 )
  {
    v10 = a1[6];
    v34 = a1[9];
    v35 = v10;
    v33 = 0LL;
    v11 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64 *, _DWORD *))a1[7])(v10, *v9, &v33, v39);
    v6 = v11;
    if ( v11 - 2 > 1 )
    {
      if ( v11 || (v6 = sub_180164054((__int64)a1, (unsigned __int64)a1[2], *v9, v39, &v29)) != 0 )
      {
        sub_180163B1C((__int64)&v33);
LABEL_2:
        AppXFreeMemory_0(0LL);
        sub_180163B1C((__int64)v30);
        return v6;
      }
      if ( v29 )
        v5 = v29;
    }
    sub_180163B1C((__int64)&v33);
  }
  else
  {
    v31 = (__int64 *)(a1 + 1);
  }
  v13 = sub_180163BFC((__int64)a1, v30, &P);
  if ( !v13 )
  {
    do
    {
      v15 = v30[0];
      v16 = P;
LABEL_16:
      v17 = sub_180163ED4(v12, v16);
      v12 = 0LL;
      if ( !v17 )
      {
        v18 = sub_180164054((__int64)a1, (unsigned __int64)a1[2], *v31, v16, &v36);
        v12 = 0LL;
        v13 = v18;
        if ( v18 )
        {
LABEL_80:
          v14 = v16;
        }
        else
        {
          v13 = v36;
LABEL_37:
          if ( v13 )
          {
            if ( v13 == 18 )
              goto LABEL_42;
            if ( v13 == 3 )
              goto LABEL_15;
            if ( !v5 )
              v5 = v13;
LABEL_73:
            if ( v13 != 3 )
            {
              v13 = ((__int64 (__fastcall *)(_QWORD *, __int64, _DWORD *))a1[8])(a1[6], v15, v16);
              v12 = 0LL;
            }
            goto LABEL_15;
          }
          while ( 1 )
          {
            if ( v13 != 18 )
              goto LABEL_73;
LABEL_15:
            if ( !v13 )
              goto LABEL_16;
LABEL_42:
            AppXFreeMemory_0(v16);
            sub_180163B1C((__int64)v30);
            if ( v13 != 18 && v13 != 3 )
              goto LABEL_76;
            v19 = (__int64)*a1;
            if ( *a1 )
            {
              v20 = 0;
            }
            else
            {
              v20 = 1;
              if ( v37 )
                break;
            }
            v21 = 0LL;
            if ( v20 )
            {
              v22 = a1[6];
              v34 = a1[9];
              v35 = v22;
              v33 = 0LL;
              v23 = v31;
              v13 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64 *, _DWORD *))a1[7])(v22, *v31, &v33, v39);
              if ( v13 - 2 > 1 )
              {
                if ( v13 )
                {
                  sub_180163B1C((__int64)&v33);
                  goto LABEL_76;
                }
                v21 = v39;
              }
              sub_180163B1C((__int64)&v33);
            }
            else
            {
              v23 = v31;
              if ( v19 )
                v21 = *(_DWORD **)(v19 + 16);
            }
            if ( v13 - 2 <= 1 || (v32 & 2) != 0 )
            {
              v13 = 0;
            }
            else
            {
              v6 = sub_180164054((__int64)a1, (unsigned __int64)a1[2], *v23, v21, &v38);
              if ( v6 )
                goto LABEL_2;
              v13 = v38;
              if ( v38 && v38 != 3 && !v5 )
                v5 = v38;
            }
            if ( v20 )
              break;
            v24 = *a1;
            v15 = (*a1)[1];
            v25 = (_QWORD *)**a1;
            v16 = (_DWORD *)(*a1)[2];
            v30[0] = v15;
            *a1 = v25;
            AppXFreeMemory_0(v24);
            v26 = (__int64)a1[2] - 1;
            if ( a1[2] != (_QWORD *)1 )
            {
              v27 = *v23;
              while ( *(_WORD *)(v27 + 2 * v26) != 92 )
              {
                if ( !--v26 )
                  goto LABEL_71;
              }
              *(_WORD *)(v27 + 2 * v26) = 0;
            }
LABEL_71:
            a1[2] = (_QWORD *)v26;
            v12 = 0LL;
          }
          if ( v5 )
          {
            v6 = v5;
            goto LABEL_2;
          }
          if ( v13 == 18 || v13 == 3 )
            v13 = 0;
LABEL_76:
          v14 = 0LL;
        }
        goto LABEL_81;
      }
      if ( *((_WORD *)v16 + 22) == 46 && (!*((_WORD *)v16 + 23) || *((_WORD *)v16 + 23) == 46 && !*((_WORD *)v16 + 24)) )
        goto LABEL_37;
      v13 = sub_180163A38((__int64)a1, (_WORD *)v16 + 22);
      if ( v13 )
        goto LABEL_80;
      if ( (v32 & 2) != 0 )
      {
        v13 = sub_180164054((__int64)a1, (unsigned __int64)a1[2], *v31, v16, &v29);
        if ( v13 )
          goto LABEL_80;
        if ( v29 && v29 != 3 && !v5 )
          v5 = v29;
      }
      v13 = sub_180163FEC(a1, v15, (__int64)v16);
      if ( v13 )
        goto LABEL_80;
      P = 0LL;
      v30[0] = 0LL;
      v13 = sub_180163BFC((__int64)a1, v30, &P);
      if ( v13 == 2 )
      {
        v13 = 18;
LABEL_31:
        v16 = P;
        goto LABEL_42;
      }
    }
    while ( !v13 );
    if ( v13 == 3 )
      goto LABEL_31;
  }
  v14 = P;
LABEL_81:
  AppXFreeMemory_0(v14);
  sub_180163B1C((__int64)v30);
  return v13;
}
