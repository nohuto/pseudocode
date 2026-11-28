/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@0@@Z @ 0x1801000F4
 * Callers:
 *     _std::vector_wil::com_ptr_t_ICondition_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_ICondition_wil::err_returncode_policy_____::_Emplace_reallocate_wil::com_ptr_t_ICondition_wil::err_returncode_policy__const_&__::_1_::catch$0 @ 0x180100232 (_std--vector_wil--com_ptr_t_ICondition_wil--err_returncode_policy__std--allocator_wil--com_ptr_t.c)
 *     ??$_Uninitialized_move@PEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV12@0PEAV12@AEAV?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@0@@Z @ 0x18010026C (--$_Uninitialized_move@PEAV-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V-$allocat.c)
 *     ??1?$vector@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ @ 0x180100518 (--1-$vector@V-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V-$allocator@V-$com_ptr_.c)
 *     ?CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z @ 0x1801008D4 (-CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z.c)
 *     ?_Change_array@?$vector@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXQEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@_K1@Z @ 0x18010A164 (-_Change_array@-$vector@V-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V-$allocator.c)
 * Callees:
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
      result = ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(v3++);
    while ( v3 != a2 );
  }
  return result;
}
