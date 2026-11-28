/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_520558a11fd68ec2ef31fcf073107cff_@@EV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@std@@EEAAE$$QEAV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x180062AA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall std::_Func_impl_no_alloc<_lambda_520558a11fd68ec2ef31fcf073107cff_,unsigned char,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_Do_call(
        __int64 a1,
        __int128 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  char v5; // r8
  char v6; // r9
  char v7; // r10
  __int64 v8; // rcx
  __int128 v10; // [rsp+20h] [rbp-60h]
  __int64 v11; // [rsp+30h] [rbp-50h]
  __int64 v12; // [rsp+40h] [rbp-40h]
  char v13; // [rsp+48h] [rbp-38h]
  char v14; // [rsp+49h] [rbp-37h]
  char v15; // [rsp+4Ah] [rbp-36h]
  __int128 v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+68h] [rbp-18h]
  __int64 v19; // [rsp+70h] [rbp-10h]
  char v20; // [rsp+78h] [rbp-8h]
  char v21; // [rsp+79h] [rbp-7h]
  char v22; // [rsp+7Ah] [rbp-6h]

  v10 = *a2;
  LOBYTE(v11) = *((_BYTE *)a2 + 16);
  v3 = *((_QWORD *)a2 + 3);
  v4 = *((_QWORD *)a2 + 4);
  *((_QWORD *)a2 + 4) = 0LL;
  v12 = v4;
  v5 = *((_BYTE *)a2 + 40);
  v13 = v5;
  v6 = *((_BYTE *)a2 + 41);
  v14 = v6;
  v7 = *((_BYTE *)a2 + 42);
  v15 = v7;
  v16 = v10;
  v17 = v11;
  v18 = v3;
  v19 = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v7 = v15;
    v6 = v14;
    v5 = v13;
  }
  v20 = v5;
  v21 = v6;
  v22 = v7;
  v8 = *(_QWORD *)(a1 + 64);
  if ( !v8 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 16LL))(v8, &v16);
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return 0;
}
