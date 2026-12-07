/*
 * XREFs of ?evaluate_and_report@?$test_common_data@$00@details@tip@@AEAAX_J@Z
 * Callers:
 *     ??1?$test_common_data@$00@details@tip@@QEAA@XZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?data@?$test_common_data@$00@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     TestReport
 */

void __fastcall tip::details::test_common_data<1>::evaluate_and_report(_QWORD *a1, __int64 a2)
{
  char v5; // al
  unsigned __int8 v6; // al
  int v7; // edx
  int v8; // eax
  unsigned int v9; // r8d
  int v10; // edx
  int *v11; // rcx
  void **v12; // rax
  int v13; // r8d
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  int v17; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B0h]
  int v19; // [rsp+50h] [rbp-A8h]
  __int128 v20; // [rsp+54h] [rbp-A4h]
  int v21; // [rsp+64h] [rbp-94h]
  char v22; // [rsp+68h] [rbp-90h]
  __int16 v23; // [rsp+6Ah] [rbp-8Eh]
  __int64 v24; // [rsp+70h] [rbp-88h]
  __int64 v25; // [rsp+78h] [rbp-80h]
  void **v26; // [rsp+88h] [rbp-70h]
  int v27; // [rsp+90h] [rbp-68h]
  __int64 v28; // [rsp+98h] [rbp-60h]
  __int16 v29; // [rsp+A0h] [rbp-58h]
  int v30; // [rsp+ACh] [rbp-4Ch]
  int v31; // [rsp+B0h] [rbp-48h]
  void *v32[3]; // [rsp+C0h] [rbp-38h] BYREF
  unsigned __int64 v33; // [rsp+D8h] [rbp-20h]

  (**(void (__fastcall ***)(_QWORD))*a1)(*a1);
  v5 = *((_BYTE *)a1 + 128);
  if ( !v5 )
  {
    *((_BYTE *)a1 + 128) = 3;
    *((_WORD *)a1 + 65) = 16394;
    a1[17] = 0LL;
    goto LABEL_23;
  }
  if ( v5 == 4 )
  {
LABEL_5:
    v6 = 0;
    goto LABEL_6;
  }
  if ( v5 != 1 )
  {
LABEL_23:
    if ( (a1[7] & 0x800) != 0 )
    {
      goto LABEL_24;
    }
  }
  if ( (*(_DWORD *)(a1[1] + 4LL) & 0x1000) == 0 )
  {
    goto LABEL_5;
  }
LABEL_24:
  v6 = 1;
LABEL_6:
  v7 = v6;
  v8 = v6 | 2;
  if ( (*(_DWORD *)(a1[1] + 4LL) & 0x200) != 0 )
  {
    LOBYTE(v7) = 1;
  }
  else
  {
    v8 = v7;
  }
  v9 = v8 | 4;
  if ( !(_BYTE)v7 )
  {
    v9 = v8;
  }
  tip::details::test_common_data<1>::data((int **)a1, v32, v9);
  memset_0(&v17, 0, 0x78uLL);
  v10 = *((_DWORD *)a1 + 37);
  if ( v10 )
  {
    v17 = *((_DWORD *)a1 + 37);
  }
  else
  {
    v17 = *(_DWORD *)a1[1];
  }
  v11 = (int *)a1[1];
  v18 = *((_QWORD *)v11 + 1);
  v19 = v11[1];
  v20 = *((_OWORD *)a1 + 7);
  v21 = *((_DWORD *)a1 + 14) | 0x200000;
  v22 = *((_BYTE *)a1 + 128);
  v23 = *((_WORD *)a1 + 65);
  v24 = a1[17];
  v25 = a2;
  if ( v32[2] )
  {
    v12 = v32;
    if ( v33 >= 0x10 )
    {
      v12 = (void **)v32[0];
    }
  }
  else
  {
    v12 = 0LL;
  }
  v26 = v12;
  v30 = *((_DWORD *)a1 + 36);
  if ( v10 )
  {
    v31 = *v11;
  }
  else
  {
    v31 = 0;
  }
  v13 = 0;
  v14 = 0LL;
  v15 = a1[8];
  if ( v15 != a1[9] )
  {
    do
    {
      v16 = *(_DWORD *)(v15 + 8);
      if ( v16 != v13 )
      {
        v14 = v15;
      }
      v15 += 168LL;
      if ( v16 == v13 )
      {
        v16 = v13;
      }
      v13 = v16;
    }
    while ( v15 != a1[9] );
    if ( v14 )
    {
      v27 = *(_DWORD *)(v14 + 8);
      v28 = *(_QWORD *)(v14 + 56);
      v29 = *(_WORD *)(v14 + 64);
    }
  }
  TestReport((__int64)&v17);
  (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a1 + 24LL))(*a1, &v17);
  if ( v33 >= 0x10 )
  {
    std::_Deallocate<16,0>(v32[0], v33 + 1);
  }
}
