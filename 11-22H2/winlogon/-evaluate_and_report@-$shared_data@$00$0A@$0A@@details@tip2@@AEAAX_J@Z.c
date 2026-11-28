/*
 * XREFs of ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x140050C54
 * Callers:
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x140050378 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x140054C28 (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14004C59C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?evaluate@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1400508D4 (-evaluate@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z @ 0x140050ED0 (-evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z.c)
 *     ?last_error@test_state@tip2@@QEBAPEBUFailureInfo@wil@@XZ @ 0x1400512A0 (-last_error@test_state@tip2@@QEBAPEBUFailureInfo@wil@@XZ.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x140052780 (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 *     TestReport @ 0x140052FC4 (TestReport.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall tip2::details::shared_data<1,0,0>::evaluate_and_report(__int64 a1, __int64 a2)
{
  char v4; // cl
  unsigned __int8 v5; // al
  char v6; // dl
  unsigned int v7; // ecx
  bool v8; // zf
  __int64 v9; // r8
  __int64 v10; // rsi
  int v11; // ecx
  __int128 v12; // xmm0
  int v13; // eax
  const struct wil::FailureInfo *error; // rax
  __int64 v15; // rcx
  const struct tip2::test_requirement *v16; // [rsp+20h] [rbp-E0h]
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
         *(const struct tip2::test_requirement **)(a1 + 48),
         v16) )
  {
    tip2::details::shared_data<0,0,0>::evaluate(a1);
  }
  v4 = *(_BYTE *)(a1 + 160);
  if ( v4 )
  {
    if ( (unsigned __int8)(v4 - 2) > 1u && ((*(_DWORD *)(a1 + 20) & 0x1000) == 0 || v4 == 4) )
      goto LABEL_11;
  }
  else
  {
    *(_QWORD *)(a1 + 168) = 0LL;
    *(_WORD *)(a1 + 162) = 16394;
    *(_BYTE *)(a1 + 160) = 3;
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
  v38 = &v34;
  v7 = v5 | 2;
  v33 = 0;
  v8 = (*(_DWORD *)(a1 + 20) & 0x200) == 0;
  v40 = &v37;
  if ( v8 )
    v7 = v5;
  v39 = &v36;
  v32 = 0LL;
  v8 = (*(_DWORD *)(a1 + 20) & 0x200) == 0;
  v34 = -2143256512;
  if ( !v8 )
    v6 = 1;
  v35 = 0;
  v9 = v7 | 4;
  if ( !v6 )
    v9 = v7;
  v10 = tip2::details::shared_data<0,0,0>::serialize_data(a1, &v32, v9);
  memset_0(&v17, 0, 0x78uLL);
  v11 = *(_DWORD *)(a1 + 180);
  if ( v11 )
    v17 = *(_DWORD *)(a1 + 180);
  else
    v17 = *(_DWORD *)(a1 + 16);
  v12 = *(_OWORD *)(a1 + 144);
  v18 = *(_QWORD *)(a1 + 24);
  v19 = *(_DWORD *)(a1 + 20);
  v13 = *(_DWORD *)(a1 + 64) | 0x200000;
  v25 = a2;
  v21 = v13;
  v22 = *(_BYTE *)(a1 + 160);
  v23 = *(_WORD *)(a1 + 162);
  v24 = *(_QWORD *)(a1 + 168);
  v30 = *(_DWORD *)(a1 + 176);
  v26 = v10;
  v20 = v12;
  if ( v11 )
    v31 = *(_DWORD *)(a1 + 16);
  else
    v31 = 0;
  error = tip2::test_state::last_error((tip2::test_state *)(a1 + 8));
  if ( error )
  {
    v27 = *((_DWORD *)error + 2);
    v28 = *((_QWORD *)error + 7);
    v29 = *((_WORD *)error + 32);
  }
  TestReport(&v17);
  v15 = *(_QWORD *)a1;
  if ( tip2::details::g_test_interface_exception_guard )
  {
    if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v15, 0LL, 0LL, 0LL, &v17) )
    {
      v22 = 3;
      v23 = 16398;
      TestReport(&v17);
    }
  }
  else
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 24LL))(v15, &v17);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v32);
}
