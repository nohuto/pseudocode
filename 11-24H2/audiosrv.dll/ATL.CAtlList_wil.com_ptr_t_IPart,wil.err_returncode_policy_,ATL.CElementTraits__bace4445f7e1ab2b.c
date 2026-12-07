/*
 * XREFs of ?AddTail@?$CAtlList@V?$com_ptr_t@UIPart@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@V?$com_ptr_t@UIPart@@Uerr_returncode_policy@wil@@@wil@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBV?$com_ptr_t@UIPart@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callers:
 *     ?GetDeviceId@CKsNotificationsMonitor@@QEAAJPEAPEAG@Z
 * Callees:
 *     ?NewNode@?$CAtlList@V?$com_ptr_t@UIPart@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@V?$com_ptr_t@UIPart@@Uerr_returncode_policy@wil@@@wil@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBV?$com_ptr_t@UIPart@@Uerr_returncode_policy@wil@@@wil@@PEAV312@1@Z
 */

_QWORD *__fastcall ATL::CAtlList<wil::com_ptr_t<IPart,wil::err_returncode_policy>,ATL::CElementTraits<wil::com_ptr_t<IPart,wil::err_returncode_policy>>>::AddTail(
        _QWORD *a1,
        __int64 *a2)
{
  _QWORD *result; // rax
  _QWORD *v4; // rcx

  result = ATL::CAtlList<wil::com_ptr_t<IPart,wil::err_returncode_policy>,ATL::CElementTraits<wil::com_ptr_t<IPart,wil::err_returncode_policy>>>::NewNode(
             (__int64)a1,
             a2,
             a1[1]);
  v4 = (_QWORD *)a1[1];
  if ( v4 )
  {
    *v4 = result;
  }
  else
  {
    *a1 = result;
  }
  a1[1] = result;
  return result;
}
