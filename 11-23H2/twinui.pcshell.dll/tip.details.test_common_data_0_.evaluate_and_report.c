/*
 * XREFs of ?evaluate_and_report@?$test_common_data@$0A@@details@tip@@AEAAX_J@Z
 * Callers:
 *     ??1?$test_common_data@$0A@@details@tip@@QEAA@XZ
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     TestReport
 */

void __fastcall tip::details::test_common_data<0>::evaluate_and_report(_QWORD *a1, void *a2)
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
  void *v16; // rcx
  int v17; // eax
  unsigned __int64 v18; // [rsp+20h] [rbp-D8h] BYREF
  void *v19; // [rsp+28h] [rbp-D0h] BYREF
  int v20; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B0h]
  int v22; // [rsp+50h] [rbp-A8h]
  __int128 v23; // [rsp+54h] [rbp-A4h]
  int v24; // [rsp+64h] [rbp-94h]
  char v25; // [rsp+68h] [rbp-90h]
  __int16 v26; // [rsp+6Ah] [rbp-8Eh]
  __int64 v27; // [rsp+70h] [rbp-88h]
  void *v28; // [rsp+78h] [rbp-80h]
  void **v29; // [rsp+88h] [rbp-70h]
  int v30; // [rsp+90h] [rbp-68h]
  __int64 v31; // [rsp+98h] [rbp-60h]
  __int16 v32; // [rsp+A0h] [rbp-58h]
  int v33; // [rsp+ACh] [rbp-4Ch]
  int v34; // [rsp+B0h] [rbp-48h]
  void *v35[3]; // [rsp+C0h] [rbp-38h] BYREF
  unsigned __int64 v36; // [rsp+D8h] [rbp-20h]

  v18 = (unsigned __int64)a1;
  v19 = a2;
  (**(void (__fastcall ***)(_QWORD))*a1)(*a1);
  v5 = *((_BYTE *)a1 + 128);
  if ( !v5 )
  {
    *((_BYTE *)a1 + 128) = 3;
    *((_WORD *)a1 + 65) = 16394;
    a1[17] = 0LL;
    goto LABEL_30;
  }
  if ( v5 == 4 )
  {
LABEL_5:
    v6 = 0;
    goto LABEL_6;
  }
  if ( v5 != 1 )
  {
LABEL_30:
    if ( (a1[7] & 0x800) != 0 )
    {
      goto LABEL_23;
    }
  }
  if ( (*(_DWORD *)(a1[1] + 4LL) & 0x1000) == 0 )
  {
    goto LABEL_5;
  }
LABEL_23:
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
  tip::details::test_common_data<0>::data((int **)a1, v35, v9);
  memset_0(&v20, 0, 0x78uLL);
  v10 = *((_DWORD *)a1 + 37);
  if ( v10 )
  {
    v20 = *((_DWORD *)a1 + 37);
  }
  else
  {
    v20 = *(_DWORD *)a1[1];
  }
  v11 = (int *)a1[1];
  v21 = *((_QWORD *)v11 + 1);
  v22 = v11[1];
  v23 = *((_OWORD *)a1 + 7);
  v24 = *((_DWORD *)a1 + 14) | 0x200000;
  v25 = *((_BYTE *)a1 + 128);
  v26 = *((_WORD *)a1 + 65);
  v27 = a1[17];
  v28 = a2;
  if ( v35[2] )
  {
    v12 = v35;
    if ( v36 >= 0x10 )
    {
      v12 = (void **)v35[0];
    }
  }
  else
  {
    v12 = 0LL;
  }
  v29 = v12;
  v33 = *((_DWORD *)a1 + 36);
  if ( v10 )
  {
    v34 = *v11;
  }
  else
  {
    v34 = 0;
  }
  v13 = 0;
  v14 = 0LL;
  v15 = a1[8];
  if ( v15 != a1[9] )
  {
    do
    {
      v17 = *(_DWORD *)(v15 + 8);
      if ( v17 != v13 )
      {
        v14 = v15;
      }
      v15 += 168LL;
      if ( v17 == v13 )
      {
        v17 = v13;
      }
      v13 = v17;
    }
    while ( v15 != a1[9] );
    if ( v14 )
    {
      v30 = *(_DWORD *)(v14 + 8);
      v31 = *(_QWORD *)(v14 + 56);
      v32 = *(_WORD *)(v14 + 64);
    }
  }
  TestReport((__int64)&v20);
  (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a1 + 24LL))(*a1, &v20);
  if ( v36 >= 0x10 )
  {
    v18 = v36 + 1;
    v16 = v35[0];
    v19 = v35[0];
    if ( v36 + 1 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v19, &v18);
      v16 = v19;
    }
    operator delete(v16);
  }
}
