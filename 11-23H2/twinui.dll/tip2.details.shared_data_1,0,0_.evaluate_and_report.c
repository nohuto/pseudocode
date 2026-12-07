/*
 * XREFs of ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z
 * Callers:
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?evaluate@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     TestReport
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip2::details::shared_data<1,0,0>::evaluate_and_report(__int64 a1, __int64 a2)
{
  char v4; // cl
  unsigned __int8 v5; // al
  char v6; // dl
  int v7; // ecx
  unsigned int v8; // r8d
  __int64 v9; // rsi
  int v10; // ecx
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rcx
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h]
  int v19; // [rsp+40h] [rbp-C0h]
  __int128 v20; // [rsp+44h] [rbp-BCh]
  int v21; // [rsp+54h] [rbp-ACh]
  char v22; // [rsp+58h] [rbp-A8h]
  __int16 v23; // [rsp+5Ah] [rbp-A6h]
  __int64 v24; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+68h] [rbp-98h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  int v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  __int16 v29; // [rsp+90h] [rbp-70h]
  int v30; // [rsp+9Ch] [rbp-64h]
  int v31; // [rsp+A0h] [rbp-60h]
  void *v32; // [rsp+B0h] [rbp-50h] BYREF
  char v33; // [rsp+B8h] [rbp-48h]
  int v34; // [rsp+B9h] [rbp-47h] BYREF
  char v35; // [rsp+BDh] [rbp-43h]
  char v36; // [rsp+BEh] [rbp-42h] BYREF
  char v37; // [rsp+8B9h] [rbp+7B9h] BYREF
  int *v38; // [rsp+8C0h] [rbp+7C0h]
  char *v39; // [rsp+8C8h] [rbp+7C8h]
  char *v40; // [rsp+8D0h] [rbp+7D0h]

  if ( !*(_BYTE *)(a1 + 160)
    && tip2::details::evaluate_flags(
         (tip2::details *)(a1 + 8),
         *(const struct tip2::test_state **)(a1 + 40),
         *(const struct tip2::test_requirement **)(a1 + 56),
         *(const struct tip2::test_requirement **)(a1 + 48)) )
  {
    tip2::details::shared_data<1,0,0>::evaluate(a1);
  }
  v4 = *(_BYTE *)(a1 + 160);
  if ( v4 )
  {
    if ( (unsigned __int8)(v4 - 2) > 1u && ((*(_DWORD *)(a1 + 20) & 0x1000) == 0 || v4 == 4) )
    {
      goto LABEL_11;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 160) = 3;
    *(_WORD *)(a1 + 162) = 16394;
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 64) & 0x800) != 0 )
  {
    v5 = 1;
    goto LABEL_12;
  }
LABEL_11:
  v5 = 0;
LABEL_12:
  v6 = v5;
  v7 = v5 | 2;
  if ( (*(_DWORD *)(a1 + 20) & 0x200) == 0 )
  {
    v7 = v5;
  }
  v32 = 0LL;
  v33 = 0;
  v38 = &v34;
  v40 = &v37;
  v34 = -2143256512;
  v35 = 0;
  v39 = &v36;
  if ( (*(_DWORD *)(a1 + 20) & 0x200) != 0 )
  {
    v6 = 1;
  }
  v8 = v7 | 4;
  if ( !v6 )
  {
    v8 = v7;
  }
  v9 = tip2::details::shared_data<1,0,0>::serialize_data(a1, (struct tson::write_buffer *)&v32, v8);
  memset_0(&v17, 0, 0x78uLL);
  v10 = *(_DWORD *)(a1 + 180);
  if ( v10 )
  {
    v17 = *(_DWORD *)(a1 + 180);
  }
  else
  {
    v17 = *(_DWORD *)(a1 + 16);
  }
  v18 = *(_QWORD *)(a1 + 24);
  v19 = *(_DWORD *)(a1 + 20);
  v20 = *(_OWORD *)(a1 + 144);
  v21 = *(_DWORD *)(a1 + 64) | 0x200000;
  v22 = *(_BYTE *)(a1 + 160);
  v23 = *(_WORD *)(a1 + 162);
  v24 = *(_QWORD *)(a1 + 168);
  v25 = a2;
  v26 = v9;
  v30 = *(_DWORD *)(a1 + 176);
  if ( v10 )
  {
    v31 = *(_DWORD *)(a1 + 16);
  }
  else
  {
    v31 = 0;
  }
  v11 = 0;
  v12 = 0LL;
  v13 = *(_QWORD *)(a1 + 72);
  v14 = v13 + 168LL * *(_QWORD *)(a1 + 88);
  if ( v13 != v14 )
  {
    do
    {
      v15 = *(_DWORD *)(v13 + 8);
      if ( v11 != v15 )
      {
        v12 = v13;
      }
      v13 += 168LL;
      if ( v11 == v15 )
      {
        v15 = v11;
      }
      v11 = v15;
    }
    while ( v13 != v14 );
    if ( v12 )
    {
      v27 = *(_DWORD *)(v12 + 8);
      v28 = *(_QWORD *)(v12 + 56);
      v29 = *(_WORD *)(v12 + 64);
    }
  }
  TestReport((__int64)&v17);
  v16 = *(_QWORD *)a1;
  if ( tip2::details::g_test_interface_exception_guard )
  {
    if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v16, 0LL, 0LL, 0LL, &v17) )
    {
      v23 = 16398;
      v22 = 3;
      TestReport((__int64)&v17);
    }
  }
  else
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 24LL))(v16, &v17);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v32);
}
