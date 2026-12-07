/*
 * XREFs of ??1SecondaryViewInfo@JointResize@@QEAA@XZ
 * Callers:
 *     _JointResize::CalculateSecondaryViews_::_1_::dtor$16
 *     _JointResize::CalculateSecondaryViews_::_1_::dtor$9
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

void __fastcall JointResize::SecondaryViewInfo::~SecondaryViewInfo(JointResize::SecondaryViewInfo *this)
{
  winrt::Windows::Foundation::IUnknown *v2; // rcx

  v2 = (JointResize::SecondaryViewInfo *)((char *)this + 48);
  if ( *(_QWORD *)v2 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(v2);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this);
}
