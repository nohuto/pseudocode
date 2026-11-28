/*
 * XREFs of ?Release@?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800B5C14
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800B0BB0 (--1-$com_ptr_t@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_poli.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B0ED8 (--4-$com_ptr_t@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_poli.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800BA634 (-reset@-$com_ptr_t@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_.c)
 * Callees:
 *     ??1?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@QEAA@XZ @ 0x1800B0C20 (--1-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 68);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>::~merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
