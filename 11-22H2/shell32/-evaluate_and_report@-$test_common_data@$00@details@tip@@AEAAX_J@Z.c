/*
 * XREFs of ?evaluate_and_report@?$test_common_data@$00@details@tip@@AEAAX_J@Z @ 0x18004C364
 * Callers:
 *     ??1?$test_common_data@$00@details@tip@@QEAA@XZ @ 0x18006917C (--1-$test_common_data@$00@details@tip@@QEAA@XZ.c)
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800DDD68 (-complete@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 * Callees:
 *     ?data@?$test_common_data@$00@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z @ 0x18004C500 (-data@-$test_common_data@$00@details@tip@@AEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 *     TestReport @ 0x18004D1F0 (TestReport.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DDFF4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall tip::details::test_common_data<1>::evaluate_and_report(_QWORD *a1, __int64 a2)
{
  char v5; // al
  unsigned __int8 v6; // al
  unsigned int v7; // edx
  unsigned int v8; // eax
  __int64 v9; // r8
  int v10; // edx
  int *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // eax
  __int64 result; // rax
  int v18; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B0h]
  int v20; // [rsp+50h] [rbp-A8h]
  __int128 v21; // [rsp+54h] [rbp-A4h]
  int v22; // [rsp+64h] [rbp-94h]
  char v23; // [rsp+68h] [rbp-90h]
  __int16 v24; // [rsp+6Ah] [rbp-8Eh]
  __int64 v25; // [rsp+70h] [rbp-88h]
  __int64 v26; // [rsp+78h] [rbp-80h]
  _QWORD *v27; // [rsp+88h] [rbp-70h]
  int v28; // [rsp+90h] [rbp-68h]
  __int64 v29; // [rsp+98h] [rbp-60h]
  __int16 v30; // [rsp+A0h] [rbp-58h]
  int v31; // [rsp+ACh] [rbp-4Ch]
  int v32; // [rsp+B0h] [rbp-48h]
  _QWORD v33[3]; // [rsp+C0h] [rbp-38h] BYREF
  unsigned __int64 v34; // [rsp+D8h] [rbp-20h]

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
      goto LABEL_24;
  }
  if ( (*(_DWORD *)(a1[1] + 4LL) & 0x1000) == 0 )
    goto LABEL_5;
LABEL_24:
  v6 = 1;
LABEL_6:
  v7 = v6;
  v8 = v6 | 2;
  if ( (*(_DWORD *)(a1[1] + 4LL) & 0x200) != 0 )
    LOBYTE(v7) = 1;
  else
    v8 = v7;
  v9 = v8 | 4;
  if ( !(_BYTE)v7 )
    v9 = v8;
  tip::details::test_common_data<1>::data(a1, v33, v9);
  memset_0(&v18, 0, 0x78uLL);
  v10 = *((_DWORD *)a1 + 37);
  if ( v10 )
    v18 = *((_DWORD *)a1 + 37);
  else
    v18 = *(_DWORD *)a1[1];
  v11 = (int *)a1[1];
  v19 = *((_QWORD *)v11 + 1);
  v20 = v11[1];
  v21 = *((_OWORD *)a1 + 7);
  v22 = *((_DWORD *)a1 + 14) | 0x200000;
  v23 = *((_BYTE *)a1 + 128);
  v24 = *((_WORD *)a1 + 65);
  v25 = a1[17];
  v26 = a2;
  if ( v33[2] )
  {
    v12 = v33;
    if ( v34 >= 0x10 )
      v12 = (_QWORD *)v33[0];
  }
  else
  {
    v12 = 0LL;
  }
  v27 = v12;
  v31 = *((_DWORD *)a1 + 36);
  if ( v10 )
    v32 = *v11;
  else
    v32 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = a1[8];
  if ( v15 != a1[9] )
  {
    do
    {
      v16 = *(_DWORD *)(v15 + 8);
      if ( v16 != (_DWORD)v13 )
        v14 = v15;
      v15 += 168LL;
      if ( v16 == (_DWORD)v13 )
        v16 = v13;
      v13 = v16;
    }
    while ( v15 != a1[9] );
    if ( v14 )
    {
      v28 = *(_DWORD *)(v14 + 8);
      v29 = *(_QWORD *)(v14 + 56);
      v30 = *(_WORD *)(v14 + 64);
    }
  }
  TestReport(&v18, v15, v13);
  result = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a1 + 24LL))(*a1, &v18);
  if ( v34 >= 0x10 )
    return std::_Deallocate<16,0>(v33[0], v34 + 1);
  return result;
}
