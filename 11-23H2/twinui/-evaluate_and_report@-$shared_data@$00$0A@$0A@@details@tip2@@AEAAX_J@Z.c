/*
 * XREFs of ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x1800B91C0
 * Callers:
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x1800B85E0 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180098BA8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     ?evaluate@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800B8CD4 (-evaluate@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z @ 0x1800B9470 (-evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z.c)
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1800BAFB8 (-serialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4seriali.c)
 *     TestReport @ 0x1800BB8BC (TestReport.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip2::details::shared_data<1,0,0>::evaluate_and_report(__int64 a1, __int64 a2)
{
  char v4; // cl
  unsigned __int8 v5; // al
  char v6; // dl
  unsigned int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rsi
  int v10; // ecx
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  const struct tip2::test_requirement *v20; // [rsp+20h] [rbp-E0h]
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h]
  int v23; // [rsp+40h] [rbp-C0h]
  __int128 v24; // [rsp+44h] [rbp-BCh]
  int v25; // [rsp+54h] [rbp-ACh]
  char v26; // [rsp+58h] [rbp-A8h]
  __int16 v27; // [rsp+5Ah] [rbp-A6h]
  __int64 v28; // [rsp+60h] [rbp-A0h]
  __int64 v29; // [rsp+68h] [rbp-98h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  int v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  __int16 v33; // [rsp+90h] [rbp-70h]
  int v34; // [rsp+9Ch] [rbp-64h]
  int v35; // [rsp+A0h] [rbp-60h]
  void *v36; // [rsp+B0h] [rbp-50h] BYREF
  char v37; // [rsp+B8h] [rbp-48h]
  int v38; // [rsp+B9h] [rbp-47h] BYREF
  char v39; // [rsp+BDh] [rbp-43h]
  char v40; // [rsp+BEh] [rbp-42h] BYREF
  char v41; // [rsp+8B9h] [rbp+7B9h] BYREF
  int *v42; // [rsp+8C0h] [rbp+7C0h]
  char *v43; // [rsp+8C8h] [rbp+7C8h]
  char *v44; // [rsp+8D0h] [rbp+7D0h]

  if ( !*(_BYTE *)(a1 + 160)
    && tip2::details::evaluate_flags(
         (tip2::details *)(a1 + 8),
         *(const struct tip2::test_state **)(a1 + 40),
         *(const struct tip2::test_requirement **)(a1 + 56),
         *(const struct tip2::test_requirement **)(a1 + 48),
         v20) )
  {
    tip2::details::shared_data<1,0,0>::evaluate(a1);
  }
  v4 = *(_BYTE *)(a1 + 160);
  if ( v4 )
  {
    if ( (unsigned __int8)(v4 - 2) > 1u && ((*(_DWORD *)(a1 + 20) & 0x1000) == 0 || v4 == 4) )
      goto LABEL_11;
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
    v7 = v5;
  v36 = 0LL;
  v37 = 0;
  v42 = &v38;
  v44 = &v41;
  v38 = -2143256512;
  v39 = 0;
  v43 = &v40;
  if ( (*(_DWORD *)(a1 + 20) & 0x200) != 0 )
    v6 = 1;
  v8 = v7 | 4;
  if ( !v6 )
    v8 = v7;
  v9 = tip2::details::shared_data<1,0,0>::serialize_data(a1, &v36, v8);
  memset_0(&v21, 0, 0x78uLL);
  v10 = *(_DWORD *)(a1 + 180);
  if ( v10 )
    v21 = *(_DWORD *)(a1 + 180);
  else
    v21 = *(_DWORD *)(a1 + 16);
  v22 = *(_QWORD *)(a1 + 24);
  v23 = *(_DWORD *)(a1 + 20);
  v24 = *(_OWORD *)(a1 + 144);
  v25 = *(_DWORD *)(a1 + 64) | 0x200000;
  v26 = *(_BYTE *)(a1 + 160);
  v27 = *(_WORD *)(a1 + 162);
  v28 = *(_QWORD *)(a1 + 168);
  v29 = a2;
  v30 = v9;
  v34 = *(_DWORD *)(a1 + 176);
  if ( v10 )
    v35 = *(_DWORD *)(a1 + 16);
  else
    v35 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = *(_QWORD *)(a1 + 72);
  v14 = v13 + 168LL * *(_QWORD *)(a1 + 88);
  if ( v13 != v14 )
  {
    do
    {
      v15 = *(_DWORD *)(v13 + 8);
      if ( (_DWORD)v11 != v15 )
        v12 = v13;
      v13 += 168LL;
      if ( (_DWORD)v11 == v15 )
        v15 = v11;
      v11 = v15;
    }
    while ( v13 != v14 );
    if ( v12 )
    {
      v31 = *(_DWORD *)(v12 + 8);
      v32 = *(_QWORD *)(v12 + 56);
      v33 = *(_WORD *)(v12 + 64);
    }
  }
  TestReport(&v21, v13, v14, v11);
  v16 = *(_QWORD *)a1;
  if ( tip2::details::g_test_interface_exception_guard )
  {
    if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v16, 0LL, 0LL, 0LL, &v21) )
    {
      v27 = 16398;
      v26 = 3;
      TestReport(&v21, v17, v18, v19);
    }
  }
  else
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 24LL))(v16, &v21);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v36);
}
