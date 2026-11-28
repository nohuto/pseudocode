/*
 * XREFs of ??0?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@QEAA@XZ @ 0x140054328
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x140055C84 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@AEB.c)
 * Callees:
 *     ??0test_state@tip2@@QEAA@XZ @ 0x14004F760 (--0test_state@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>(
        __int64 a1)
{
  __int64 result; // rax
  __int128 v3; // [rsp+20h] [rbp-38h]
  __int128 v4; // [rsp+30h] [rbp-28h]

  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  *(_QWORD *)(a1 + 8) = a1;
  *((_QWORD *)&v3 + 1) = "ActivityIdReceivedTip";
  *(_QWORD *)&v3 = 0xC1000337AA3DLL;
  LOWORD(v4) = 1;
  *((_QWORD *)&v4 + 1) = 0LL;
  tip2::test_state::test_state((tip2::test_state *)(a1 + 16));
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_DWORD *)(a1 + 192) = 0;
  *(_OWORD *)(a1 + 24) = v3;
  *(_OWORD *)(a1 + 40) = v4;
  *(_OWORD *)(a1 + 56) = 0uLL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 200));
  *(_DWORD *)(a1 + 264) = 0;
  *(_DWORD *)(a1 + 268) = 0;
  *(_DWORD *)(a1 + 272) = 0;
  *(_DWORD *)(a1 + 276) = 0;
  *(_DWORD *)(a1 + 280) = 0;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>::`vftable';
  *(_QWORD *)(a1 + 256) = a1 + 16;
  result = a1;
  *(_DWORD *)(a1 + 288) = 1;
  return result;
}
