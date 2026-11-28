/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800850D4
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180084E78 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     memcpy_s @ 0x180083970 (memcpy_s.c)
 *     ??1?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ @ 0x1800ED240 (--1-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x18010A97A (_invalid_parameter_noinfo.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // r9
  char *v4; // rbx
  __int64 v5; // r8
  int v6; // r12d
  unsigned int v7; // r14d
  char v8; // r13
  unsigned __int64 v9; // r15
  char *v10; // rsi
  unsigned __int16 v11; // r10
  unsigned __int16 v12; // ax
  char *v13; // rax
  bool v14; // cc
  __int64 v15; // rcx
  unsigned __int64 v16; // rsi
  char *v17; // rdi
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  __int64 v20; // rcx
  char v22; // [rsp+40h] [rbp-79h]
  unsigned __int16 v23; // [rsp+42h] [rbp-77h]
  char v24; // [rsp+44h] [rbp-75h]
  unsigned __int16 v25; // [rsp+46h] [rbp-73h]
  __int64 v26; // [rsp+48h] [rbp-71h]
  __int64 v27; // [rsp+50h] [rbp-69h]
  __int64 v28; // [rsp+58h] [rbp-61h]
  unsigned __int16 v29; // [rsp+68h] [rbp-51h]
  char v30; // [rsp+6Ah] [rbp-4Fh]
  unsigned int v31; // [rsp+6Ch] [rbp-4Dh] BYREF
  unsigned __int16 v32; // [rsp+70h] [rbp-49h] BYREF
  __int128 v33; // [rsp+78h] [rbp-41h]
  unsigned __int16 v34; // [rsp+88h] [rbp-31h]
  char v35; // [rsp+8Ah] [rbp-2Fh]
  int Destination; // [rsp+8Ch] [rbp-2Dh] BYREF
  unsigned __int16 v37; // [rsp+90h] [rbp-29h] BYREF
  __int128 v38; // [rsp+98h] [rbp-21h]
  char *v39; // [rsp+A8h] [rbp-11h] BYREF
  char *v40; // [rsp+B0h] [rbp-9h] BYREF
  unsigned __int16 v41; // [rsp+B8h] [rbp-1h] BYREF
  int v42; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v43; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v44; // [rsp+D0h] [rbp+17h] BYREF

  v2 = a2;
  v27 = a2;
  v3 = a1;
  v26 = a1;
  v4 = (char *)(*(_QWORD *)(a1 + 24) + 10LL);
  LOBYTE(a2) = *(_BYTE *)(a1 + 4);
  v22 = a2;
  v5 = *(unsigned __int16 *)(a1 + 2);
  v23 = *(_WORD *)(a1 + 2);
  v29 = v23;
  v30 = a2;
  v6 = 0;
  v7 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0LL;
  v8 = *(_BYTE *)(a1 + 8);
  v24 = v8;
  v25 = *(_WORD *)(a1 + 6);
  v34 = v25;
  v35 = v8;
  Destination = 0;
  v37 = 0;
  v38 = 0LL;
  while ( 1 )
  {
    v16 = *(_QWORD *)(v3 + 32);
    v17 = v4;
    if ( (_BYTE)a2 == 1 )
    {
      v17 = v4 + 2;
      if ( (unsigned __int64)(v4 + 2) > v16 )
        goto LABEL_21;
      *(_QWORD *)&v33 = v4;
      if ( v4 )
      {
        v18 = *(_WORD *)v4;
      }
      else
      {
        *(_DWORD *)_o__errno(a1, a2, v5) = 22;
        invalid_parameter_noinfo();
        v18 = 0;
        LOBYTE(a2) = v22;
        v5 = v23;
      }
      v7 = v18;
      v31 = v18;
    }
    else if ( (_BYTE)a2 == 2 )
    {
      v17 = v4 + 4;
      if ( (unsigned __int64)(v4 + 4) > v16 )
        goto LABEL_21;
      *(_QWORD *)&v33 = v4;
      memcpy_s(&v31, 4uLL, v4, 4uLL);
      v7 = v31;
      LOBYTE(a2) = v30;
      v22 = v30;
      v5 = v29;
      v23 = v29;
    }
    v19 = v5;
    v32 = v5;
    if ( !(_WORD)v5 )
      break;
LABEL_18:
    v28 = v19;
    v4 = &v17[v19];
    if ( (unsigned __int64)v4 > v16 )
      goto LABEL_21;
    *((_QWORD *)&v33 + 1) = v17;
    v3 = v26;
    if ( v7 )
    {
      while ( 1 )
      {
        v3 = v26;
        v9 = *(_QWORD *)(v26 + 32);
        v10 = v4;
        if ( v8 == 1 )
          break;
        if ( v8 != 2 )
          goto LABEL_4;
        v10 = v4 + 4;
        LOBYTE(a2) = v22;
        v5 = v23;
        if ( (unsigned __int64)(v4 + 4) > v9 )
          goto LABEL_26;
        *(_QWORD *)&v38 = v4;
        memcpy_s(&Destination, 4uLL, v4, 4uLL);
        v8 = v35;
        v24 = v35;
        v11 = v34;
        v25 = v34;
        v3 = v26;
LABEL_5:
        v12 = v11;
        v37 = v11;
        if ( !v11 )
        {
          LOBYTE(a2) = v22;
          v5 = v23;
          if ( (unsigned __int64)(v10 + 2) > v9 )
          {
            v8 = v24;
LABEL_26:
            v2 = v27;
            goto LABEL_11;
          }
          memcpy_s(&v37, 2uLL, v10, 2uLL);
          v10 += 2;
          v12 = v37;
          v8 = v35;
          v24 = v35;
          v25 = v34;
        }
        a1 = v12;
        v13 = &v10[v12];
        v14 = (unsigned __int64)v13 <= v9;
        v2 = v27;
        LOBYTE(a2) = v22;
        v5 = v23;
        v3 = v26;
        if ( !v14 )
          goto LABEL_11;
        *((_QWORD *)&v38 + 1) = v10;
        v4 = v13;
        v42 = Destination;
        v43 = a1;
        v39 = v10;
        v44 = v28;
        v40 = v17;
        v15 = *(_QWORD *)(v27 + 112);
        if ( !v15 )
          __fastfail(7u);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, char **, __int64 *, char **, __int64 *, int *))(*(_QWORD *)v15 + 32LL))(
                v15,
                &v40,
                &v44,
                &v39,
                &v43,
                &v42) )
        {
          wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(v27);
          return 0;
        }
        if ( ++v6 >= v7 )
        {
          LOBYTE(a2) = v22;
          v5 = v23;
          v3 = v26;
          goto LABEL_11;
        }
      }
      v10 = v4 + 2;
      LOBYTE(a2) = v22;
      v5 = v23;
      if ( (unsigned __int64)(v4 + 2) > v9 )
        goto LABEL_26;
      *(_QWORD *)&v38 = v4;
      memcpy_s(&v41, 2uLL, v4, 2uLL);
      Destination = v41;
      v3 = v26;
LABEL_4:
      v11 = v25;
      goto LABEL_5;
    }
LABEL_11:
    v6 = 0;
  }
  if ( (unsigned __int64)(v17 + 2) <= v16 )
  {
    memcpy_s(&v32, 2uLL, v17, 2uLL);
    v17 += 2;
    v19 = v32;
    v7 = v31;
    LOBYTE(a2) = v30;
    v22 = v30;
    v5 = v29;
    v23 = v29;
    goto LABEL_18;
  }
LABEL_21:
  v20 = *(_QWORD *)(v2 + 112);
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
  return 1;
}
