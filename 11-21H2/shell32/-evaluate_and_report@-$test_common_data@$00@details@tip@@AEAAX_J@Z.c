/*
 * XREFs of ?evaluate_and_report@?$test_common_data@$00@details@tip@@AEAAX_J@Z @ 0x1802448A8
 * Callers:
 *     ??1?$test_common_data@$00@details@tip@@QEAA@XZ @ 0x18021FFCC (--1-$test_common_data@$00@details@tip@@QEAA@XZ.c)
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x180243A7C (-complete@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 * Callees:
 *     TestReport @ 0x18006BF6C (TestReport.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?data@?$test_common_data@$00@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z @ 0x180243B54 (-data@-$test_common_data@$00@details@tip@@AEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 */

void __fastcall tip::details::test_common_data<1>::evaluate_and_report(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v3; // r14
  _QWORD *v4; // rsi
  _QWORD *v5; // rdi
  char v6; // cl
  unsigned __int8 v7; // al
  unsigned int v8; // r8d
  int v9; // edx
  int *v10; // rcx
  void **v11; // rax
  int v12; // r9d
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // ecx
  int v16; // eax
  int v19; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h]
  int v21; // [rsp+50h] [rbp-B8h]
  __int128 v22; // [rsp+54h] [rbp-B4h]
  int v23; // [rsp+64h] [rbp-A4h]
  char v24; // [rsp+68h] [rbp-A0h]
  __int16 v25; // [rsp+6Ah] [rbp-9Eh]
  __int64 v26; // [rsp+70h] [rbp-98h]
  __int64 v27; // [rsp+78h] [rbp-90h]
  void **v28; // [rsp+88h] [rbp-80h]
  int v29; // [rsp+90h] [rbp-78h]
  __int64 v30; // [rsp+98h] [rbp-70h]
  __int16 v31; // [rsp+A0h] [rbp-68h]
  int v32; // [rsp+ACh] [rbp-5Ch]
  int v33; // [rsp+B0h] [rbp-58h]
  void *v34[3]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v35; // [rsp+D8h] [rbp-30h]

  try
  {
    v3 = a2;
    v4 = a1;
    v2 = a1;
    v5 = a1;
    (**(void (__fastcall ***)(_QWORD))*a1)(*a1);
  }
  catch ( ... )
  {
    if ( !*((_BYTE *)a1 + 96) )
    {
      *((_BYTE *)a1 + 96) = 3;
      *((_WORD *)a1 + 49) = 16395;
      a1[13] = 0LL;
    }
    v2 = a1;
    v3 = a2;
    v4 = a1;
    v5 = a1;
  }
  v6 = *((_BYTE *)v2 + 96);
  if ( !v6 )
  {
    *((_BYTE *)v5 + 96) = 3;
    v7 = 1;
    *((_WORD *)v5 + 49) = 16394;
    v5[13] = 0LL;
    goto LABEL_6;
  }
  v7 = 1;
  if ( v6 != 1 && v6 != 4 )
  {
LABEL_6:
    if ( (v2[3] & 0x800) != 0 )
      goto LABEL_8;
  }
  v7 = 0;
LABEL_8:
  v8 = v7 | 2;
  if ( (*(_DWORD *)(v2[1] + 4LL) & 0x200) == 0 )
    v8 = v7;
  tip::details::test_common_data<1>::data(v2, v34, v8);
  memset_0(&v19, 0, 0x78uLL);
  v9 = *((_DWORD *)v2 + 29);
  if ( v9 )
  {
    v19 = *((_DWORD *)v2 + 29);
    v10 = (int *)v4[1];
  }
  else
  {
    v10 = (int *)v2[1];
    v19 = *v10;
  }
  v20 = *((_QWORD *)v10 + 1);
  v21 = v10[1];
  v22 = *((_OWORD *)v2 + 5);
  v23 = *((_DWORD *)v2 + 6) | 0x200000;
  v24 = *((_BYTE *)v2 + 96);
  v25 = *((_WORD *)v2 + 49);
  v26 = v2[13];
  v27 = v3;
  if ( v34[2] )
  {
    v11 = v34;
    if ( v35 >= 0x10 )
      v11 = (void **)v34[0];
  }
  else
  {
    v11 = 0LL;
  }
  v28 = v11;
  v32 = *((_DWORD *)v2 + 28);
  if ( v9 )
    v33 = *v10;
  else
    v33 = 0;
  v12 = 0;
  v13 = 0LL;
  v14 = v2[4];
  if ( v14 != v2[5] )
  {
    do
    {
      v15 = v12;
      v16 = *(_DWORD *)(v14 + 8);
      if ( v16 != v12 )
        v13 = v14;
      v14 += 168LL;
      v12 = v16;
      if ( v16 == v15 )
        v12 = v15;
    }
    while ( v14 != v2[5] );
    if ( v13 )
    {
      v29 = *(_DWORD *)(v13 + 8);
      v30 = *(_QWORD *)(v13 + 56);
      v31 = *(_WORD *)(v13 + 64);
    }
  }
  TestReport((__int64)&v19);
  (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v2 + 24LL))(*v2, &v19);
  if ( v35 >= 0x10 )
    std::_Deallocate<16,0>(v34[0], v35 + 1);
}
