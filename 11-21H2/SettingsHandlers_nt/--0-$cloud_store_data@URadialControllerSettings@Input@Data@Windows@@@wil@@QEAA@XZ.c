/*
 * XREFs of ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801C18B0
 * Callers:
 *     ??$?0V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@Z @ 0x1801B649C (--$-0V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@-$task@V-$cloud_store_data@URadialControllerSe.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801C02F0 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801C1B54 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ @ 0x1801C8620 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@V-$cloud_store_data@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = -1;
  *(_DWORD *)(a1 + 28) = -1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  v2 = (_QWORD *)(a1 + 104);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  v3 = operator new(0x58uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *v2 = v3;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_WORD *)(a1 + 136) = 1;
  *(_BYTE *)(a1 + 138) = 1;
  return a1;
}
