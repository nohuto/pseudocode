/*
 * XREFs of ?Release@?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@AEAAKXZ @ 0x180023D8C
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001C7BC (--1-$com_ptr_t@V-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@Uerr_returnc.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18002EB68 (-reset@-$com_ptr_t@V-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@Uerr_ret.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1800300B4 (-start@-$tip_test@V-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QE.c)
 * Callees:
 *     ??1?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@QEAA@XZ @ 0x18001C8C0 (--1-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 74);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>::~merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
