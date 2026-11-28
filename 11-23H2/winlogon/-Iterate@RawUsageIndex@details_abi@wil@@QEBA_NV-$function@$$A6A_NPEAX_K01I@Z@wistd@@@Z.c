/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x140032710
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x14003208C (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x140032888 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ??1?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ @ 0x140032938 (--1-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  int v4; // ebx
  char *v5; // rdi
  char *v6; // rsi
  unsigned __int64 v7; // r14
  unsigned __int16 v8; // ax
  __int64 v9; // rcx
  __int64 v11; // [rsp+40h] [rbp-39h] BYREF
  char *v12; // [rsp+48h] [rbp-31h] BYREF
  __int64 v13; // [rsp+50h] [rbp-29h] BYREF
  __int64 v14; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int16 v15; // [rsp+60h] [rbp-19h]
  char v16; // [rsp+62h] [rbp-17h]
  int v17; // [rsp+64h] [rbp-15h] BYREF
  unsigned __int16 v18; // [rsp+68h] [rbp-11h] BYREF
  __int128 v19; // [rsp+70h] [rbp-9h]
  __int16 v20; // [rsp+80h] [rbp+7h] BYREF
  char v21; // [rsp+82h] [rbp+9h]
  unsigned int v22; // [rsp+84h] [rbp+Bh]
  unsigned __int16 v23; // [rsp+88h] [rbp+Fh]
  __int128 v24; // [rsp+90h] [rbp+17h]
  unsigned __int16 Destination; // [rsp+E0h] [rbp+67h] BYREF
  int v26; // [rsp+F0h] [rbp+77h] BYREF
  void *Source; // [rsp+F8h] [rbp+7Fh] BYREF

  Source = (void *)(*(_QWORD *)(a1 + 24) + 10LL);
  v20 = *(_WORD *)(a1 + 2);
  v21 = *(_BYTE *)(a1 + 4);
  v15 = *(_WORD *)(a1 + 6);
  v16 = *(_BYTE *)(a1 + 8);
  v22 = 0;
  v23 = 0;
  v24 = 0LL;
  v17 = 0;
  v18 = 0;
  v19 = 0LL;
  do
  {
LABEL_2:
    if ( !wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v20,
            (unsigned __int8 **)&Source,
            *(unsigned __int8 **)(a1 + 32)) )
    {
      wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
      return 1;
    }
    v4 = 0;
  }
  while ( !v22 );
  v5 = (char *)Source;
  while ( 1 )
  {
    v6 = v5;
    v7 = *(_QWORD *)(a1 + 32);
    if ( v16 == 1 )
    {
      v6 = v5 + 2;
      if ( (unsigned __int64)(v5 + 2) > v7 )
        goto LABEL_2;
      *(_QWORD *)&v19 = v5;
      memcpy_s(&Destination, 2uLL, v5, 2uLL);
      v17 = Destination;
    }
    else if ( v16 == 2 )
    {
      v6 = v5 + 4;
      if ( (unsigned __int64)(v5 + 4) > v7 )
        goto LABEL_2;
      *(_QWORD *)&v19 = v5;
      memcpy_s(&v17, 4uLL, v5, 4uLL);
    }
    v8 = v15;
    v18 = v15;
    if ( !v15 )
    {
      if ( (unsigned __int64)(v6 + 2) > v7 )
        goto LABEL_2;
      memcpy_s(&v18, 2uLL, v6, 2uLL);
      v8 = v18;
      v6 += 2;
    }
    v5 = &v6[v8];
    if ( (unsigned __int64)v5 > v7 )
      goto LABEL_2;
    v26 = v17;
    v11 = v8;
    v9 = *(_QWORD *)(a2 + 112);
    v13 = v23;
    v14 = *((_QWORD *)&v24 + 1);
    *((_QWORD *)&v19 + 1) = v6;
    Source = &v6[v8];
    v12 = v6;
    if ( !v9 )
      __fastfail(7u);
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, char **, __int64 *, int *))(*(_QWORD *)v9 + 32LL))(
            v9,
            &v14,
            &v13,
            &v12,
            &v11,
            &v26) )
      break;
    if ( ++v4 >= v22 )
      goto LABEL_2;
  }
  wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
  return 0;
}
