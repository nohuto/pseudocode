/*
 * XREFs of ?evaluate_and_report@?$test_common_data@$0A@@details@tip@@AEAAX_J@Z @ 0x1800B5668
 * Callers:
 *     ??1?$test_common_data@$00@details@tip@@QEAA@XZ @ 0x1800B0FB8 (--1-$test_common_data@$00@details@tip@@QEAA@XZ.c)
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800B503C (-complete@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ??1?$test_common_data@$0A@@details@tip@@QEAA@XZ @ 0x180105E84 (--1-$test_common_data@$0A@@details@tip@@QEAA@XZ.c)
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x180114BB8 (-complete@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18005F484 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z @ 0x1800B50F8 (-data@-$test_common_data@$0A@@details@tip@@AEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?last_error@details@tip@@YAPEBUFailureInfo@wil@@AEBV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x1800B5C2C (-last_error@details@tip@@YAPEBUFailureInfo@wil@@AEBV-$vector@VStoredFailureInfo@wil@@V-$allocato.c)
 *     TestReport @ 0x1800B74D4 (TestReport.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall tip::details::test_common_data<0>::evaluate_and_report(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v3; // rsi
  _QWORD *v4; // rdi
  char v5; // al
  unsigned __int8 v6; // al
  int v7; // edx
  int v8; // eax
  unsigned int v9; // r8d
  int v10; // edx
  int *v11; // rcx
  _QWORD *v12; // rax
  __int64 error; // rax
  int v16; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B0h]
  int v18; // [rsp+50h] [rbp-A8h]
  __int128 v19; // [rsp+54h] [rbp-A4h]
  int v20; // [rsp+64h] [rbp-94h]
  char v21; // [rsp+68h] [rbp-90h]
  __int16 v22; // [rsp+6Ah] [rbp-8Eh]
  __int64 v23; // [rsp+70h] [rbp-88h]
  __int64 v24; // [rsp+78h] [rbp-80h]
  _QWORD *v25; // [rsp+88h] [rbp-70h]
  int v26; // [rsp+90h] [rbp-68h]
  __int64 v27; // [rsp+98h] [rbp-60h]
  __int16 v28; // [rsp+A0h] [rbp-58h]
  int v29; // [rsp+ACh] [rbp-4Ch]
  int v30; // [rsp+B0h] [rbp-48h]
  _QWORD v31[4]; // [rsp+C0h] [rbp-38h] BYREF

  try
  {
    v3 = a2;
    v2 = a1;
    v4 = a1;
    (**(void (__fastcall ***)(_QWORD))*a1)(*a1);
  }
  catch ( ... )
  {
    if ( !*((_BYTE *)a1 + 128) )
    {
      *((_BYTE *)a1 + 128) = 3;
      *((_WORD *)a1 + 65) = 16395;
      a1[17] = 0LL;
    }
    v2 = a1;
    v3 = a2;
    v4 = a1;
  }
  v5 = *((_BYTE *)v2 + 128);
  if ( !v5 )
  {
    *((_BYTE *)v2 + 128) = 3;
    *((_WORD *)v4 + 65) = 16394;
    v4[17] = 0LL;
LABEL_6:
    if ( (v2[7] & 0x800) != 0 )
    {
LABEL_8:
      v6 = 1;
      goto LABEL_10;
    }
    goto LABEL_7;
  }
  if ( v5 == 4 )
    goto LABEL_9;
  if ( v5 != 1 )
    goto LABEL_6;
LABEL_7:
  if ( (*(_DWORD *)(v2[1] + 4LL) & 0x1000) != 0 )
    goto LABEL_8;
LABEL_9:
  v6 = 0;
LABEL_10:
  v7 = v6;
  v8 = v6 | 2;
  if ( (*(_DWORD *)(v2[1] + 4LL) & 0x200) != 0 )
    LOBYTE(v7) = 1;
  else
    v8 = v7;
  v9 = v8 | 4;
  if ( !(_BYTE)v7 )
    v9 = v8;
  tip::details::test_common_data<0>::data((int *)v2, v31, v9);
  memset_0(&v16, 0, 0x78uLL);
  v10 = *((_DWORD *)v2 + 37);
  if ( v10 )
    v16 = *((_DWORD *)v2 + 37);
  else
    v16 = *(_DWORD *)v2[1];
  v11 = (int *)v2[1];
  v17 = *((_QWORD *)v11 + 1);
  v18 = v11[1];
  v19 = *((_OWORD *)v2 + 7);
  v20 = *((_DWORD *)v2 + 14) | 0x200000;
  v21 = *((_BYTE *)v2 + 128);
  v22 = *((_WORD *)v2 + 65);
  v23 = v2[17];
  v24 = v3;
  if ( v31[2] )
  {
    v12 = v31;
    if ( v31[3] >= 0x10uLL )
      v12 = (_QWORD *)v31[0];
  }
  else
  {
    v12 = 0LL;
  }
  v25 = v12;
  v29 = *((_DWORD *)v2 + 36);
  if ( v10 )
    v30 = *v11;
  else
    v30 = 0;
  error = tip::details::last_error(v2 + 8);
  if ( error )
  {
    v26 = *(_DWORD *)(error + 8);
    v27 = *(_QWORD *)(error + 56);
    v28 = *(_WORD *)(error + 64);
  }
  TestReport(&v16);
  (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v2 + 24LL))(*v2, &v16);
  std::string::~string((__int64)v31);
}
