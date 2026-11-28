/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x140017EC0
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x140016E2C (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ @ 0x140060490 (--1-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  char *v4; // rsi
  char *v6; // rbx
  unsigned __int64 v7; // rdi
  int v8; // edi
  char *v9; // rbx
  unsigned __int64 v10; // r14
  unsigned __int16 v11; // ax
  __int64 v12; // rcx
  char *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+40h] [rbp-39h] BYREF
  char *v18; // [rsp+48h] [rbp-31h] BYREF
  __int64 v19; // [rsp+50h] [rbp-29h] BYREF
  __int64 v20; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int16 v21; // [rsp+60h] [rbp-19h]
  char v22; // [rsp+62h] [rbp-17h]
  unsigned int v23; // [rsp+64h] [rbp-15h] BYREF
  unsigned __int16 v24; // [rsp+68h] [rbp-11h] BYREF
  __int128 v25; // [rsp+70h] [rbp-9h]
  unsigned __int16 v26; // [rsp+80h] [rbp+7h]
  char v27; // [rsp+82h] [rbp+9h]
  int v28; // [rsp+84h] [rbp+Bh] BYREF
  unsigned __int16 v29; // [rsp+88h] [rbp+Fh] BYREF
  __int128 v30; // [rsp+90h] [rbp+17h]
  unsigned __int16 Destination; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int16 v32; // [rsp+F0h] [rbp+77h] BYREF
  int v33; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)(a1 + 24);
  v21 = *(_WORD *)(a1 + 2);
  v4 = (char *)(v3 + 10);
  v22 = *(_BYTE *)(a1 + 4);
  v26 = *(_WORD *)(a1 + 6);
  v27 = *(_BYTE *)(a1 + 8);
  v23 = 0;
  v24 = 0;
  v25 = 0LL;
  v28 = 0;
  v29 = 0;
  v30 = 0LL;
  do
  {
LABEL_2:
    v6 = v4;
    v7 = *(_QWORD *)(a1 + 32);
    if ( v22 == 1 )
    {
      v6 = v4 + 2;
      if ( (unsigned __int64)(v4 + 2) > v7 )
        goto LABEL_16;
      *(_QWORD *)&v25 = v4;
      memcpy_s(&Destination, 2uLL, v4, 2uLL);
      v23 = Destination;
    }
    else if ( v22 == 2 )
    {
      v6 = v4 + 4;
      if ( (unsigned __int64)(v4 + 4) > v7 )
        goto LABEL_16;
      *(_QWORD *)&v25 = v4;
      memcpy_s(&v23, 4uLL, v4, 4uLL);
    }
    v24 = v21;
    if ( !v21 )
    {
      if ( (unsigned __int64)(v6 + 2) > v7 )
      {
LABEL_16:
        v15 = *(_QWORD *)(a2 + 112);
        if ( v15 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
        return 1;
      }
      memcpy_s(&v24, 2uLL, v6, 2uLL);
      v6 += 2;
    }
    v4 = &v6[v24];
    if ( (unsigned __int64)v4 > v7 )
      goto LABEL_16;
    v8 = 0;
    *((_QWORD *)&v25 + 1) = v6;
  }
  while ( !v23 );
  while ( 1 )
  {
    v9 = v4;
    v10 = *(_QWORD *)(a1 + 32);
    if ( v27 == 1 )
    {
      v9 = v4 + 2;
      if ( (unsigned __int64)(v4 + 2) > v10 )
        goto LABEL_2;
      *(_QWORD *)&v30 = v4;
      memcpy_s(&v32, 2uLL, v4, 2uLL);
      v28 = v32;
    }
    else if ( v27 == 2 )
    {
      v9 = v4 + 4;
      if ( (unsigned __int64)(v4 + 4) > v10 )
        goto LABEL_2;
      *(_QWORD *)&v30 = v4;
      memcpy_s(&v28, 4uLL, v4, 4uLL);
    }
    v11 = v26;
    v29 = v26;
    if ( !v26 )
    {
      if ( (unsigned __int64)(v9 + 2) > v10 )
        goto LABEL_2;
      memcpy_s(&v29, 2uLL, v9, 2uLL);
      v11 = v29;
      v9 += 2;
    }
    v12 = v11;
    v13 = &v9[v11];
    if ( (unsigned __int64)v13 > v10 )
      goto LABEL_2;
    v4 = v13;
    v17 = v12;
    v14 = *(_QWORD *)(a2 + 112);
    v33 = v28;
    v19 = v24;
    v20 = *((_QWORD *)&v25 + 1);
    *((_QWORD *)&v30 + 1) = v9;
    v18 = v9;
    if ( !v14 )
      __fastfail(7u);
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, char **, __int64 *, int *))(*(_QWORD *)v14 + 32LL))(
            v14,
            &v20,
            &v19,
            &v18,
            &v17,
            &v33) )
      break;
    if ( ++v8 >= v23 )
      goto LABEL_2;
  }
  wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
  return 0;
}
