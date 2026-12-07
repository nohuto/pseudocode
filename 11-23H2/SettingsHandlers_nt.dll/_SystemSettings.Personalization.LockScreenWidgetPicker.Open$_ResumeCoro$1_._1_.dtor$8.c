/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1_::_1_::dtor_8(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 528) = *(_QWORD *)(a2 + 96) + 456LL;
  return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(*(__int64 **)(a2 + 528));
}
