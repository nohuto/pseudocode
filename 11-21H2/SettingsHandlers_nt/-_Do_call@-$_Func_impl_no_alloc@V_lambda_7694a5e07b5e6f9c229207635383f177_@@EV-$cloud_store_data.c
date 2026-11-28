/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_7694a5e07b5e6f9c229207635383f177_@@EV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@std@@EEAAE$$QEAV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x180062CE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall std::_Func_impl_no_alloc<_lambda_7694a5e07b5e6f9c229207635383f177_,unsigned char,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rcx
  char v4; // r9
  char v5; // r10
  char v6; // r11
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-50h]
  int v10; // [rsp+28h] [rbp-48h]
  __int16 v11; // [rsp+2Ch] [rbp-44h]
  __int64 v12; // [rsp+30h] [rbp-40h]
  __int64 v13; // [rsp+38h] [rbp-38h]
  char v14; // [rsp+40h] [rbp-30h]
  char v15; // [rsp+41h] [rbp-2Fh]
  char v16; // [rsp+42h] [rbp-2Eh]
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  int v18; // [rsp+50h] [rbp-20h]
  __int16 v19; // [rsp+54h] [rbp-1Ch]
  __int64 v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h]
  char v22; // [rsp+68h] [rbp-8h]
  char v23; // [rsp+69h] [rbp-7h]
  char v24; // [rsp+6Ah] [rbp-6h]

  v9 = *a2;
  v10 = *((_DWORD *)a2 + 2);
  v11 = *((_WORD *)a2 + 6);
  v12 = a2[2];
  v3 = a2[3];
  a2[3] = 0LL;
  v13 = v3;
  v4 = *((_BYTE *)a2 + 32);
  v14 = v4;
  v5 = *((_BYTE *)a2 + 33);
  v15 = v5;
  v6 = *((_BYTE *)a2 + 34);
  v16 = v6;
  v17 = v9;
  v18 = v10;
  v19 = v11;
  v20 = v12;
  v21 = v3;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    v6 = v16;
    v5 = v15;
    v4 = v14;
  }
  v22 = v4;
  v23 = v5;
  v24 = v6;
  v7 = *(_QWORD *)(a1 + 64);
  if ( !v7 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 16LL))(v7, &v17);
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  return 0;
}
