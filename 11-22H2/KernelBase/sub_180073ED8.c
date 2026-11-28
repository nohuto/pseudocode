/*
 * XREFs of sub_180073ED8 @ 0x180073ED8
 * Callers:
 *     sub_180073464 @ 0x180073464 (sub_180073464.c)
 * Callees:
 *     sub_180003074 @ 0x180003074 (sub_180003074.c)
 *     sub_180074384 @ 0x180074384 (sub_180074384.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall sub_180073ED8(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // [rsp+40h] [rbp-39h] BYREF
  __int16 v8; // [rsp+48h] [rbp-31h] BYREF
  char v9; // [rsp+4Ah] [rbp-2Fh]
  unsigned int v10; // [rsp+4Ch] [rbp-2Dh]
  unsigned __int16 v11; // [rsp+50h] [rbp-29h]
  __int128 v12; // [rsp+58h] [rbp-21h]
  __int16 v13; // [rsp+68h] [rbp-11h] BYREF
  char v14; // [rsp+6Ah] [rbp-Fh]
  int v15; // [rsp+6Ch] [rbp-Dh]
  unsigned __int16 v16; // [rsp+70h] [rbp-9h]
  __int128 v17; // [rsp+78h] [rbp-1h]
  __int64 v18; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v19; // [rsp+90h] [rbp+17h] BYREF
  int v20; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+A0h] [rbp+27h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+2Fh] BYREF

  v7 = *(_QWORD *)(a1 + 24) + 10LL;
  v8 = *(_WORD *)(a1 + 2);
  v9 = *(_BYTE *)(a1 + 4);
  v13 = *(_WORD *)(a1 + 6);
  v14 = *(_BYTE *)(a1 + 8);
  v10 = 0;
  v11 = 0;
  v12 = 0LL;
  v15 = 0;
  v16 = 0;
  v17 = 0LL;
LABEL_2:
  while ( (unsigned __int8)sub_180074384(&v8, &v7, *(_QWORD *)(a1 + 32)) )
  {
    v4 = 0;
    if ( v10 )
    {
      while ( (unsigned __int8)sub_180074384(&v13, &v7, *(_QWORD *)(a1 + 32)) )
      {
        v5 = *(_QWORD *)(a2 + 112);
        v20 = v15;
        v21 = v16;
        v18 = *((_QWORD *)&v17 + 1);
        v22 = v11;
        v19 = *((_QWORD *)&v12 + 1);
        if ( !v5 )
          __fastfail(7u);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *, __int64 *, int *))(*(_QWORD *)v5 + 32LL))(
                v5,
                &v19,
                &v22,
                &v18,
                &v21,
                &v20) )
        {
          sub_180003074(a2);
          return 0;
        }
        if ( ++v4 >= v10 )
          goto LABEL_2;
      }
    }
  }
  sub_180003074(a2);
  return 1;
}
